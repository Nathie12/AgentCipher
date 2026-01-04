#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char message[101];
    int choice;
    int shift = 3; // SECRET AGENT KEY

    do {
        printf("\n=== SECRET AGENT TERMINAL ===\n");
        printf("1. Send encrypted message\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        if (choice == 1) {
            printf("Enter secret message: ");
            fgets(message, sizeof(message), stdin);

            for (int i = 0; message[i] != '\0'; i++) {
                if (islower(message[i])) {
                    message[i] = ((message[i] - 'a' + shift) % 26) + 'a';
                } else if (isupper(message[i])) {
                    message[i] = ((message[i] - 'A' + shift) % 26) + 'A';
                }
            }

            printf("Encrypted message: %s", message);
        }

    } while (choice != 0);

    printf("\nAgent disconnected.\n");
    return 0;
}