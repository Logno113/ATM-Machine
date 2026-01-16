#include <stdio.h>
int main() {


    int systemPin = 1234;
    int userPin;
    int balance = 5000;
    int choice;
    int amount;
    int attempts = 0;




    printf("\n");
    printf("  WELCOME TO ATM\n");
    printf("\n");



    while(attempts < 3) {
        printf("Enter your 4-digit PIN: ");
        scanf("%d", &userPin);



        if(userPin == systemPin) {
            printf("Login Successful! Welcome User.\n");
            break;
        }

         else {
            attempts++;
            printf("Wrong PIN! Attempts left: %d\n", 3 - attempts);
        }
    }




    if(attempts == 3) {
        printf("Account Locked! Try Again Later.\n");
        return 0;
    }




    do {
        printf(" ATM MENU \n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);




        if(choice == 1) {
            printf("Your current balance is: %d\n", balance);
        }



        else if(choice == 2) {
            printf("Enter amount to deposit: ");
            scanf("%d", &amount);



            if(amount > 0) {
                balance += amount;
                printf("Deposit Successful!\n");
                printf("Updated Balance: %d\n", balance);
            }


             else {
                printf("Invalid Amount!\n");
            }
        }



        else if(choice == 3) {
            printf("Enter amount to withdraw: ");
            scanf("%d", &amount);


            if(amount > balance) {
                printf("Not enough balance!\n");

            }


            else if(amount <= 0) {
                printf("Invalid Amount!\n");

            }


             else {
                balance -= amount;
                printf("Please collect your cash.\n");
                printf("Remaining Balance: %d\n", balance);
            }
        }



        else if(choice == 4) {
            printf("Thank you for using ATM!\n");
            printf("Final Balance: %d\n", balance);
            printf("Have a great day!\n");
        }


        else {
            printf("Invalid Choice! Please choose 1-4.\n");
        }

    }

    while(choice != 4);

    return 0;
}
