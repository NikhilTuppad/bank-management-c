#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure to store account information
struct BankAccount {
    int acc_no;
    char name[50];
    float balance;
};

// Global array of structures
struct BankAccount accounts[MAX];
int count = 0;

// Function to create a new account
void createAccount() {
    printf("\nEnter Account Number: ");
    scanf("%d", &accounts[count].acc_no);
    printf("Enter Name: ");
    scanf(" %[^\n]", accounts[count].name);
    printf("Enter Initial Deposit: ");
    scanf("%f", &accounts[count].balance);
    
    printf("\nAccount created successfully!\n");
    count++;
}

// Function to display all accounts
void displayAccounts() {
    if (count == 0) {
        printf("\nNo accounts available.\n");
        return;
    }
    printf("\n---- All Bank Accounts ----\n");
    for (int i = 0; i < count; i++) {
        printf("Account No: %d\nName: %s\nBalance: %.2f\n\n",
               accounts[i].acc_no, accounts[i].name, accounts[i].balance);
    }
}

// Function to deposit money
void depositMoney() {
    int acc;
    float amount;
    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    
    for (int i = 0; i < count; i++) {
        if (accounts[i].acc_no == acc) {
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            accounts[i].balance += amount;
            printf("Deposit successful! New Balance: %.2f\n", accounts[i].balance);
            return;
        }
    }
    printf("Account not found!\n");
}

// Function to withdraw money
void withdrawMoney() {
    int acc;
    float amount;
    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    
    for (int i = 0; i < count; i++) {
        if (accounts[i].acc_no == acc) {
            printf("Enter amount to withdraw: ");
            scanf("%f", &amount);
            if (amount > accounts[i].balance) {
                printf("Insufficient balance!\n");
            } else {
                accounts[i].balance -= amount;
                printf("Withdrawal successful! New Balance: %.2f\n", accounts[i].balance);
            }
            return;
        }
    }
    printf("Account not found!\n");
}

// Function to check balance
void checkBalance() {
    int acc;
    printf("\nEnter Account Number: ");
    scanf("%d", &acc);
    
    for (int i = 0; i < count; i++) {
        if (accounts[i].acc_no == acc) {
            printf("Account No: %d\nName: %s\nBalance: %.2f\n",
                   accounts[i].acc_no, accounts[i].name, accounts[i].balance);
            return;
        }
    }
    printf("Account not found!\n");
}

// Function to delete account
void deleteAccount() {
    int acc, found = 0;
    printf("\nEnter Account Number to delete: ");
    scanf("%d", &acc);
    
    for (int i = 0; i < count; i++) {
        if (accounts[i].acc_no == acc) {
            for (int j = i; j < count - 1; j++) {
                accounts[j] = accounts[j + 1];
            }
            count--;
            printf("Account deleted successfully!\n");
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Account not found!\n");
}

// Function to update account name
void updateAccount() {
    int acc;
    printf("\nEnter Account Number to update: ");
    scanf("%d", &acc);
    
    for (int i = 0; i < count; i++) {
        if (accounts[i].acc_no == acc) {
            printf("Enter new name: ");
            scanf(" %[^\n]", accounts[i].name);
            printf("Account updated successfully!\n");
            return;
        }
    }
    printf("Account not found!\n");
}

// Main function with menu
int main() {
    int choice;
    do {
        printf("\n======= BANK MANAGEMENT SYSTEM =======\n");
        printf("1. Create Account\n");
        printf("2. Display All Accounts\n");
        printf("3. Deposit Money\n");
        printf("4. Withdraw Money\n");
        printf("5. Check Balance\n");
        printf("6. Update Account\n");
        printf("7. Delete Account\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: createAccount(); break;
            case 2: displayAccounts(); break;
            case 3: depositMoney(); break;
            case 4: withdrawMoney(); break;
            case 5: checkBalance(); break;
            case 6: updateAccount(); break;
            case 7: deleteAccount(); break;
            case 0: printf("\nThank you for using our system!\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
    } while (choice != 0);
    
    return 0;
}