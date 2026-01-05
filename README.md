





<img width="1573" height="1015" alt="Screenshot 2026-01-05 185022" src="https://github.com/user-attachments/assets/d8c851b8-e9ba-4ac1-8f74-778b71f933d7" />











# 🏧 ATM Withdrawal Simulation (C)

## 📌 Project Description
This project simulates a simple ATM withdrawal system using the C programming language.  
It allows the user to withdraw money, checks for sufficient balance, and displays the updated account balance after a successful transaction.

---

## 🎯 Aim
To simulate an ATM withdrawal process that:
- Accepts a withdrawal amount from the user
- Validates the entered amount
- Checks for sufficient account balance
- Displays the updated balance

---

## 🛠 Tools & Technologies
- **Programming Language:** C  
- **Editor:** Visual Studio Code (VS Code)  
- **Version Control:** GitHub  

---

## ⚙️ Process / Working

1. Initialize the account balance with a fixed amount.
2. Ask the user to enter the withdrawal amount.
3. Read the withdrawal amount using `scanf()`.
4. Check whether the entered amount is greater than zero.
5. If valid, compare the amount with the available balance.
6. If the withdrawal amount is less than or equal to the balance:
   - Deduct the amount from the balance.
   - Display a success message.
   - Show the updated balance.
7. If the withdrawal amount is greater than the balance:
   - Display an insufficient balance message.
8. If the entered amount is zero or negative:
   - Display an invalid amount message.
9. End the program execution.

---

## 💻 Source Code

```c
#include <stdio.h>

int main() {
    int balance = 5000;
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
