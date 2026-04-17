#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure for inventory item
struct Item {
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Item inventory[MAX];
int count = 0;

// Function to add item
void addItem() {
    if (count >= MAX) {
        printf("Inventory is full!\n");
        return;
    }

    printf("Enter Item ID: ");
    scanf("%d", &inventory[count].id);

    printf("Enter Item Name: ");
    scanf("%s", inventory[count].name);

    printf("Enter Quantity: ");
    scanf("%d", &inventory[count].quantity);

    printf("Enter Price: ");
    scanf("%f", &inventory[count].price);

    count++;
    printf("Item added successfully!\n");
}

// Function to display items
void displayItems() {
    if (count == 0) {
        printf("Inventory is empty!\n");
        return;
    }

    printf("\nID\tName\tQuantity\tPrice\n");
    printf("-------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%d\t%s\t%d\t\t%.2f\n",
               inventory[i].id,
               inventory[i].name,
               inventory[i].quantity,
               inventory[i].price);
    }
}

// Function to search item
void searchItem() {
    int id, found = 0;
    printf("Enter Item ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id) {
            printf("Item Found!\n");
            printf("Name: %s\n", inventory[i].name);
            printf("Quantity: %d\n", inventory[i].quantity);
            printf("Price: %.2f\n", inventory[i].price);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Item not found!\n");
    }
}

// Function to update quantity
void updateQuantity() {
    int id, found = 0;
    printf("Enter Item ID to update: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (inventory[i].id == id) {
            printf("Enter new quantity: ");
            scanf("%d", &inventory[i].quantity);
            printf("Quantity updated!\n");
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Item not found!\n");
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n--- Inventory Management System ---\n");
        printf("1. Add Item\n");
        printf("2. Display Items\n");
        printf("3. Search Item\n");
        printf("4. Update Quantity\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addItem(); break;
            case 2: displayItems(); break;
            case 3: searchItem(); break;
            case 4: updateQuantity(); break;
            case 5: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}