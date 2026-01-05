#include <stdio.h>

int main() {
    int balance = 5000;      // Initial account balance
    int withdraw;

    printf("Current Balance: Rs %d\n", balance);
    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);

    if (withdraw > 0) {
        if (withdraw <= balance) {
            balance = balance - withdraw;
            printf("Withdrawal successful!\n");
            printf("Updated Balance: Rs %d\n", balance);
        } else {
            printf("Insufficient balance!\n");
        }
    } else {
        printf("Invalid amount! Please enter a positive value.\n");
    }

    return 0;
}
