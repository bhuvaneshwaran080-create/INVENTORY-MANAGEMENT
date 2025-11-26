#include<stdio.h>
#include<string.h>

char login_user[20];
char login_pass[20];
int require=0;

int total=3;
char del_item[5];
int i,j;

struct supervisor
{
    char supervisor_name[20];
    char password[10];
};

struct employee
{
    char employee_name[20];
    char employee_ID[5];
    char employee_designation[20];
    char employee_username[20];
    char employee_password[5];
};

struct components
{
    char item_name[20];
    char item_num[5];
    float item_cost;
    int item_quantity;
    float item_sellsprice;
};


void display(struct components *item)
{
    printf("\n=============================== Listing all Items ===============================\n\n");

    for(i=0;i<total;i++)
    {
        printf("NAME: %s",item[i].item_name);
        printf("\tNUMBER: %s",item[i].item_num);
        printf("\tCOST: %.2f",item[i].item_cost);
        printf("\tQUANTITY: %d",item[i].item_quantity);
        printf("\tSELLPRICE: %.2f",item[i].item_sellsprice);
        printf("\n");
    }

    printf("\n==================================================================================\n");
}
void item_add(struct components *item)
{
    printf("\n============================ Adding item to Inventory ============================\n\n");

    printf("Enter a Component name: ");
    scanf("%s",&item[total].item_name);
    printf("Enter a Component number: ");
    scanf("%s",&item[total].item_num);
    printf("Enter a Component cost: ");
    scanf("%f",&item[total].item_cost);
    printf("Enter a Component quantity: ");
    scanf("%d",&item[total].item_quantity);
    printf("Enter a Component sellsprice: ");
    scanf("%f",&item[total].item_sellsprice);

    total++;

}
void comp_modify(struct components *item)
{
    printf("\n================================= Modifying Item =================================\n\n");

    char modify[5];
    int mod=0;
    printf("Enter a Item number to modify: ");
    scanf("%s",&modify);

    for(i=0;i<total;i++)
    {
        if(strcmp(item[i].item_num,modify)==0)
        {
            mod=1;

            printf("\n=========================== what do you want to modify ===========================\n\n");
            printf("                                1.Item name\n");
            printf("                                2.Item number\n");
            printf("                                3.Item cost\n");
            printf("                                5.Item selling price\n");

            printf("\nEnter your requirement: ");
            scanf("%d",&require);

            if(require==1)
            {
                printf("\nEnter a new component name: ");
                scanf("%s",&item[i].item_name);
            }
            else if(require==2)
            {
                printf("\nEnter a new component number: ");
                scanf("%s",&item[i].item_num);
            }
            else if(require==3)
            {
                printf("\nEnter a new component cost: ");
                scanf("%f",&item[i].item_cost);
            }
            else if(require==4)
            {
                printf("\nEnter a new component quantity: ");
                scanf("%d",&item[i].item_quantity);
            }
            else if(require==5)
            {
                printf("\nEnter a new component selling price: ");
                scanf("%f",&item[i].item_sellsprice);
            }
            else
            {
                printf("\nInvalid option");
            }
            printf("\nItem Updated Successfully.\n");
            break;
        }
    }
    if(!mod)
    {
        printf("\nItem not found\n");
    }
}
void deleting_item(struct components *item)
{
    printf("\n================================= Deleting Item ==================================\n\n");

    int del=0;

    printf("\nEnter a item number to delete the item: ");
    scanf("%s",&del_item);

    for(i=0;i<total;i++)
    {

        if(strcmp(item[i].item_num,del_item)==0)
        {
            for(j=i;j<total-1;j++)
            {
                item[j]=item[j+1];
            }
            total--;
            del=1;
            break;
        }
    }
    if(del==1)
    {
        printf("\n%s component is successfully removed\n",del_item);
    }
    else
    {
        printf("\n%s Item not Found\n",del_item);
    }
}

int main()
{
    struct supervisor users[10]={{"bhuvi","0786"}};
    int supervisor_count=1;

    struct employee datas[25]={{"vasanth","2541","Service Engineer","deva","3011"}};
    int employee_count=1;

    struct components items[10]={{"resistor","R01",3.0,50,2.0},
                                 {"resistor","R02",3.0,70,2.0},
                                 {"resistor","R03",3.0,50,2.0}};


    start:

    printf("\n================================ ELECTRONICS SHOP ================================\n\n");

    printf("       1.Supervisor Login                                2.Employee Login\n");

    printf("\n================================ ================ ================================\n\n");

    int choose_login=0;

    printf("\nEnter your login statement: ");
    scanf("%d",&choose_login);

    if(choose_login==1)
    {
        printf("\nEnter a Username: ");
        scanf("%s",&login_user);
        printf("Enter a Password: ");
        scanf("%s",&login_pass);

        int found=0;
        int k;

        for(k=0;k<supervisor_count;k++)
        {
            if((strcmp(login_user,users[k].supervisor_name)==0)&&(strcmp(login_pass,users[k].password)==0))
            {

                reqs:
                printf("\n================================ Choose your needed ==============================\n\n");
                printf("                              1.Add item to Inventory\n");
                printf("                              2.Modify Item\n");
                printf("                              3.Delete Item\n");
                printf("                              4.List all Items\n");
                printf("                              5.Setting\n");
                printf("                              6.User Credentials\n");
                printf("                              7.Logout\n");

                printf("\nEnter your requirement: ");
                scanf("%d",&require);
                if(require==1)
                {

                    item_add(&items);

                    display(&items);            //Add item to inventory

                    goto reqs;
                }
                else if(require==2)
                {
                    comp_modify(&items);

                    display(&items);            //Modify item

                    goto reqs;
                }
                else if(require==3)
                {
                    deleting_item(&items);

                    display(&items);           //delete item

                    goto reqs;
                }
                else if(require==4)
                {

                    display(&items);

                    goto reqs;
                }
                else if(require==5)
                {
                    settings:

                    printf("\n==================================== Settings ====================================\n\n");
                    printf("                              1.Change Supervisor UserName and password\n");
                    printf("                              2.Manage User\n");
                    printf("                              3.Exit\n");

                    printf("Choose a option: ");
                    scanf("%d",&require);

                    if(require==1)
                    {
                        char search_user[20];
                        int found_user=0;

                        printf("\nEnter a new Username: ");
                        scanf("%s",&search_user);

                        for(i=0;i<supervisor_count;i++)
                        {
                            if(strcmp(search_user,users[i].supervisor_name)==0)
                            {
                                found_user=1;

                                change:

                                printf("\n=============================== change username or password ===============================\n\n");
                                printf("\n                              1.Username");
                                printf("\n                              2.Password");
                                printf("\n                              3.Exit");

                                printf("\nChoose a option: ");
                                scanf("%d",&require);

                                if(require==1)
                                {
                                    printf("\nEnter a new Username: ");
                                    scanf("%s",&users[i].supervisor_name);
                                    printf("\nThe Supervisor username changed successfully\n ");

                                    goto change;
                                }
                                else if(require==2)
                                {
                                    printf("\nEnter a new Password: ");
                                    scanf("%s",&users[i].password);
                                    printf("\nThe Supervisor password changed successfully\n ");

                                    goto change;
                                }
                                else if(require==3)
                                {
                                    goto settings;
                                }
                                else
                                {
                                    printf("\nInvalid option\n");
                                    goto change;
                                }
                                break;
                            }
                        }
                        if(found_user==0)
                        {
                            printf("\nUser not found\n");
                            goto settings;
                        }

                    }
                    else if(require==2)
                    {
                        manage:

                        printf("\n=================================== Manage User ===================================\n\n");
                        printf("\n                              1.Add new user");
                        printf("\n                              2.Modify user");
                        printf("\n                              3.Delete user");
                        printf("\n                              4.Exit");

                        printf("\nChoose a option: ");
                        scanf("%d",&require);

                        if(require==1)
                        {
                            printf("\nEnter a new supervisor name: ");
                            scanf("%s",users[supervisor_count].supervisor_name);
                            printf("\nEnter a new supervisor password: ");
                            scanf("%s",users[supervisor_count].password);

                            supervisor_count++;

                            printf("\nNew supervisor registered successfully\n");

                            goto manage;
                        }
                        else if(require==2)
                        {
                            char modify_user[20];
                            int found_user=0,i;
                            printf("\nEnter a supervisor name to modify: ");
                            scanf("%s",&modify_user);

                            for(i=0;i<supervisor_count;i++)
                            {
                                if(strcmp(users[i].supervisor_name,modify_user)==0)
                                {
                                    found_user=1;
                                    user_modify:
                                    while(1)
                                    {
                                        printf("\n=========================== what do you want to modify ===========================\n\n");
                                        printf("                                1.Supervisor username\n");
                                        printf("                                2.Supervisor password\n");
                                        printf("                                3.Exit\n");

                                        printf("\nChoose a option: ");
                                        scanf("%d",&require);
                                        if(require==1)
                                        {
                                            printf("\nEnter new username: ");
                                            scanf("%s",&users[i].supervisor_name);
                                            printf("\nSupervisor username changed\n");
                                            goto user_modify;
                                        }
                                        if(require==2)
                                        {
                                            printf("\nEnter new password: ");
                                            scanf("%s",&users[i].password);
                                            printf("\nSupervisor password changed\n");
                                            goto user_modify;
                                        }
                                        if(require==3)
                                        {
                                            break;
                                        }
                                    }
                                    break;

                                }
                            }
                            if(found_user==0)
                            {
                                printf("\nUser not found");
                                goto manage;
                            }

                        }
                        else if(require==3)
                        {
                            char del_user[20];
                            char del_user_pass[5];
                            int user_del=0;

                            printf("\nEnter supervisor name to delete user: ");
                            scanf("%s",&del_user);
                            printf("\nEnter supervisor password to delete user: ");
                            scanf("%s",&del_user_pass);

                            for(i=0;i<supervisor_count;i++)
                            {
                                if((strcmp(users[i].supervisor_name,del_user)==0)&&(strcmp(users[i].password,del_user_pass)==0))
                                {
                                    for(j=i;j<supervisor_count-1;j++)
                                    {
                                        users[j]=users[j+1];
                                    }
                                    supervisor_count--;
                                    user_del=1;
                                    printf("\nThe %s user is removed",del_user);
                                    break;
                                }
                            }
                            if(user_del==0)
                            {
                                printf("\nUser not found");
                                goto manage;
                            }
                            goto manage;
                        }
                        else if(require==4)
                        {
                            goto settings;
                        }
                        else
                        {
                            printf("\nInvalid option\n");
                            goto manage;
                        }
                    }
                    else if(require==3)
                    {
                        goto reqs;
                    }
                    else
                    {
                        printf("Invalid option");
                        goto settings;
                    }


                }
                else if(require==6)
                {
                    printf("\n================================= User Credentials ==============================\n\n");

                    printf("\nEnter Employee name to register: ");
                    scanf("%s",&datas[employee_count].employee_name);
                    printf("\nEnter Employee ID to register: ");
                    scanf("%s",&datas[employee_count].employee_ID);
                    printf("\nEnter Employee designation to register: ");
                    scanf("%s",&datas[employee_count].employee_designation);
                    printf("\nEnter Employee username to register: ");
                    scanf("%s",&datas[employee_count].employee_username);
                    printf("\nEnter Employee password to register: ");
                    scanf("%s",&datas[employee_count].employee_password);

                    employee_count++;

                    printf("\n                         The Employee was registered\n");

                    goto start;
                }
                else if(require==7)
                {
                    printf("\n===================================== LogOut ====================================\n\n");

                    goto start;
                }
                else
                {
                    printf("Invalid option");
                    goto reqs;
                }
                found=1;
                break;
            }
        }
        if(found==0)
        {
            printf("\nInvalid user credentials\n\n");
            goto start;
        }
    }

    else if(choose_login==2)
    {
        char emp_name[20];
        char emp_pass[10];
        int found_emp=0;
        emp_opt:
        printf("\nEnter a Username: ");
        scanf("%s",&emp_name);
        printf("Enter a Password: ");
        scanf("%s",&emp_pass);

        for(i=0;i<employee_count;i++)
        {
            if((strcmp(datas[i].employee_username,emp_name)==0)&&(strcmp(datas[i].employee_password,emp_pass)==0))
            {
                int emp_req=0;
                emp_needs:
                found_emp=1;
                printf("\n==================================================================================\n");
                printf("\n                                1.Display employee details\n");
                printf("                                2.Start a new bill\n");

                printf("\nchoose option: ");
                scanf("%d",&emp_req);

                if(emp_req==1)
                {
                    printf("\n==================================================================================\n");

                    printf("\n                       Employee Name       : %s",datas[i].employee_name);
                    printf("\n                       Employee ID         : %s",datas[i].employee_ID);
                    printf("\n                       Employee Designation: %s",datas[i].employee_designation);
                    printf("\n                       Employee UserName   : %s",datas[i].employee_username);
                    printf("\n                       Employee Password   : %s",datas[i].employee_password);
                    printf("\n");


                    goto emp_needs;
                }
                else if(emp_req==2)
                {
                    int work=0;
                    char comp_num[5];
                    char comp_name[20];
                    int comp_quan;
                    int found_comp=0;
                    float total_cost=0;

                    out:

                    printf("\n==================================================================================\n");
                    printf("\n\t                        1.Add item to bill");
                    printf("\n\t                        2.Logout");
                    printf("\n\n==================================================================================\n");

                    printf("\nChoose option: ");
                    scanf("%d",&work);

                    if(work==1)
                    {
                        char confirm;

                        printf("\n============================= Add component to bill ==============================\n\n");

                        bill:

                        printf("\nEnter a component name: ");
                        scanf("%s",&comp_name);
                        printf("\nEnter a component number: ");
                        scanf("%s",&comp_num);

                        for(i=0;i<total;i++)
                        {
                            if((strcmp(items[i].item_name,comp_name)==0)&&(strcmp(items[i].item_num,comp_num)==0))
                            {
                                found_comp=1;
                                printf("\nEnter a component quantity to buy: ");
                                scanf("%d",&comp_quan);
                                if(comp_quan<=0)
                                {
                                    printf("\nInvalid quantity");
                                }
                                else if(comp_quan>items[i].item_quantity)
                                {
                                    printf("\nNot enough  stock");
                                }
                                else
                                {
                                    items[i].item_quantity-=comp_quan;
                                    printf("\nRemaining quantity in inventory  %d\n",items[i].item_quantity);

                                    printf("\n                      The components are added successfully\n");

                                    printf("\n====================================== BILL ======================================\n\n");

                                    printf("                          Component Name        : %s\n",items[i].item_name);
                                    printf("\n                          Component Number      : %s\n",items[i].item_num);
                                    printf("\n                          Component Quantity    : %d\n",comp_quan);
                                    printf("\n                          Component Sells price : %.2f\n",items[i].item_sellsprice);


                                    total_cost=((items[i].item_sellsprice)*comp_quan);

                                    printf("\n                                          --------------------");
                                    printf("\n                          Total cost :            %.2f",total_cost);

                                    printf("\n                                          --------------------\n");

                                    printf("\n\n==================================================================================\n");

                                    printf("\nIf you want to repeat add ( Y | N ): ");
                                    scanf(" %c",&confirm);

                                    if((confirm=='Y')||(confirm=='y'))
                                    {
                                        goto bill;
                                    }
                                    else if((confirm=='N')||(confirm=='n'))
                                    {
                                        goto out;
                                    }

                                }
                                break;
                            }
                        }

                        if(found_comp==0)
                        {
                            printf("\nComponent not found\n");
                        }
                    }
                    else if(work==2)
                    {
                        goto start;
                    }
                }
                else
                {
                    printf("\nInvalid option");
                    goto emp_opt;
                }
            }
        }
        if(found_emp==0)
        {
            printf("\nEmployee not found");
        }
    }
    else
    {
        printf("\nInvalid option");
    }


    return 0;
}

