#include <stdio.h>
#include <stdlib.h>
int main()
{
    int pin=123456;
    int enterpin;
    int balance=7000;
    int deposit;
    int withdraw;
    int choice;

    printf("<=======Welcome To ATM========>\n");
    printf("Enter an ATM Pin: ");
    scanf("%d",&enterpin);

    if (enterpin==pin)
    {
        while(1)
        {
            printf("<==========ATM MENU========>\n");
            printf("1. Check Balance\n");
            printf("2. Deposit Amount\n");
            printf("3. Withdraw Amount\n");
            printf("4. Exit\n");

            printf("Enter your choice: ");
            scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                printf("Your Balance is %d\n",balance);
                break;
            
            case 2:
                printf("Enter Deposit Amount: ");
                scanf("%d",&deposit);
                balance=balance+deposit;
                printf("Amount is Successfully deposited.\n");
                printf("Updated Balance is %d\n",balance);
                break;

            case 3:
                printf("Enter Withdraw Amount: ");
                scanf("%d",&withdraw);
                if (withdraw <= balance)
                {
                balance=balance-withdraw;
                printf("Please Collect your money\n");
                printf("Remaing Amount is: %d\n",balance);
                }
                else
                {
                    printf("Insufficient Balance\n");
                }
                break;

            case 4: 
                printf("Thankyou for using ATM\n");
                exit(0);
            default:
                printf("Invalid Choice\n");

        }

        }
    }else{
        printf("Incorrect Pin");
    }
    return 0;
}