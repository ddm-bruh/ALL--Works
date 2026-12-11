#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void addTask() {
    FILE *file = fopen("tasks.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return;
    }
    char task[256];
    printf("Enter new task: ");
    getchar(); // Clear remaining newline from buffer
    if (fgets(task, sizeof(task), stdin) != NULL) {
        fprintf(file, "%s", task);
        printf("Task saved to tasks.txt!\n");
    }
    fclose(file);
}

void viewTasks() {
    FILE *file = fopen("tasks.txt", "r");
    if (file == NULL) {
        printf("\nNo tasks saved yet.\n");
        return;
    }
    char buffer[256];
    int count = 1;
    printf("\n--- YOUR TO-DO LIST ---\n");
    while (fgets(buffer, sizeof(buffer), file)) {
        printf("%d. %s", count++, buffer);
    }
    fclose(file);
}

int main() {
    int choice;
    while (1) {
        printf("\n=== C TO-DO LIST ===\n");
        printf("1. View Tasks\n");
        printf("2. Add Task\n");
        printf("3. Exit\n");
        printf("Enter choice (1-3): ");

        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            viewTasks();
        } else if (choice == 2) {
            addTask();
        } else if (choice == 3) {
            printf("Exiting program.\n");
            break;
        } else {
            printf("Invalid option, try again.\n");
        }
    }
    return 0;
}
