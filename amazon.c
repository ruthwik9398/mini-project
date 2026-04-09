#include <stdio.h>

int main() {
    printf("********welcome to amazan shoping*********\n");
    int select;
    do
    {
        printf("the products avaleble are:\n");
        printf("1.make up kit\n");
        printf("2.mobile\n");
        printf("3.waqtche\n");
        printf("please select the above \nplace order\n");
        int opt;
        scanf("%d",&opt);
        switch(opt)
        {
            case 1:
            {
                printf("make up kit is ordered sucessfully\n");
            } break;
            case 2:
            {
                printf("mobile is ordered sucessfully\n");
            } break;
            case 3:
            {
                printf("watche is ordered sucessfully\n");
            } break ;
            default:
            {
                printf("invalid option\n");
            }
        }
        printf("do you continue the shopping 1 continue \n \t 0 exit");
        scanf("%d",&select);
    }
    while(select==1);
    printf("thank you for shopping \nplese visit us again");
}