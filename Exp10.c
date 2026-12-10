#include <stdio.h>

int main()
{
    int choice;
    float balance = 5000, amount;

    do
    {
        printf("\n--- ATM MENU ---");
        printf("\n1. Balance Enquiry");
        printf("\n2. Deposit");
        printf("\n3. Withdrawal");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Balance = %.2f", balance);
                break;

            case 2:
                printf("Enter amount: ");
                scanf("%f", &amount);
                if(amount > 0)
                {
                    balance += amount;
                    printf("Amount Deposited Successfully");
                }
                else
                    printf("Invalid Amount");
                break;

            case 3:
                printf("Enter amount: ");
                scanf("%f", &amount);
                if(amount > 0 && amount <= balance)
                {
                    balance -= amount;
                    printf("Withdrawal Successful");
                }
                else
                    printf("Insufficient Balance or Invalid Amount");
                break;

            case 4:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice");
        }
    } while(choice != 4);

    return 0;
}
