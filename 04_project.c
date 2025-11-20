#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int movie, tickets, price = 250, i;
    char (*name)[50];        // Audience names
    char (*phone)[15];       // Phone numbers (max 14 digits + null)
    int otp;

    printf("Movies:\n1. The matrix\n2. The batman begins\n3. Inception\n");
    printf("Select movie: ");
    scanf("%d", &movie);

    printf("Number of tickets: ");
    scanf("%d", &tickets);

    // Memory allocate for names and phone numbers
    name = malloc(tickets * sizeof(*name));
    phone = malloc(tickets * sizeof(*phone));
    if (name == NULL || phone == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Initialize random number generator for OTP
    srand(time(NULL));

    for (i = 0; i < tickets; i++) {
        printf("Enter audience name %d: ", i + 1);
        scanf("%s", name[i]);

        printf("Enter phone number %d: ", i + 1);
        scanf("%s", phone[i]);

        otp = rand() % 9000 + 1000; // 4 digit random OTP
        printf("OTP for %s on phone %s is: %d\n", name[i], phone[i], otp);
    }

    printf("Total amount: %d Rs\n", price * tickets);
    printf("Booking Successful!\n");

    free(name);
    free(phone);

    return 0;
}
