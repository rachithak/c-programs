#include <stdio.h>

#define MAX 50

struct Student {
    int roll;
    char name[30];
    int marks[3];
    int total;
    float percentage;
};

struct Student stack[MAX];

int top = -1;

// PUSH operation
void push() {
    if (top == MAX - 1) {
        printf("\nStack Overflow! Stack is full.\n");
        return;
    }

    top++;

    printf("\nEnter Roll Number: ");
    scanf("%d", &stack[top].roll);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", stack[top].name);

    stack[top].total = 0;

    for (int i = 0; i < 3; i++) {
        printf("Enter marks in Subject %d: ", i + 1);
        scanf("%d", &stack[top].marks[i]);

        stack[top].total += stack[top].marks[i];
    }

    stack[top].percentage = stack[top].total / 3.0;

    printf("\nStudent record added successfully!\n");
}

// POP operation
void pop() {
    if (top == -1) {
        printf("\nStack Underflow! No records available.\n");
        return;
    }

    printf("\nRemoved Student: %s\n", stack[top].name);

    top--;

    printf("Student record removed successfully!\n");
}

// PEEK operation
void peek() {
    if (top == -1) {
        printf("\nStack is empty!\n");
        return;
    }

    printf("\nLatest Student Record\n");
    printf("Roll Number: %d\n", stack[top].roll);
    printf("Name: %s\n", stack[top].name);
    printf("Total Marks: %d\n", stack[top].total);
    printf("Percentage: %.2f%%\n", stack[top].percentage);
}

// DISPLAY operation
void display() {
    if (top == -1) {
        printf("\nStack is empty!\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    for (int i = top; i >= 0; i--) {
        printf("\nRoll Number: %d\n", stack[i].roll);
        printf("Name: %s\n", stack[i].name);
        printf("Subject 1: %d\n", stack[i].marks[0]);
        printf("Subject 2: %d\n", stack[i].marks[1]);
        printf("Subject 3: %d\n", stack[i].marks[2]);
        printf("Total Marks: %d\n", stack[i].total);
        printf("Percentage: %.2f%%\n", stack[i].percentage);
    }
}

// MAIN FUNCTION
int main() {
    int choice;

    do {
        printf("\n===== STUDENT MARKS MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student (PUSH)\n");
        printf("2. Remove Student (POP)\n");
        printf("3. View Latest Student (PEEK)\n");
        printf("4. Display All Students\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("\nExiting Program. Thank You!\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 5);

    return 0;
}