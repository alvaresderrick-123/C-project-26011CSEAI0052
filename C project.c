#include <stdio.h>
#define SEATS 10
struct Reservation {
    int seat;
    char name[50];
    int age;
    int booked;     
};
void book(struct Reservation *r) {
    int n;
    printf("Seat number (1-%d): ", SEATS);
    if (scanf("%d", &n) != 1 || n < 1 || n > SEATS) {
        printf("Invalid seat\n");
        return;
    }
    if (r[n-1].booked) {
        printf("Already booked\n");
        return;
    }
    printf("Name: ");
    scanf(" %49[^\n]", r[n-1].name);
    printf("Age: ");
    if (scanf("%d", &r[n-1].age) != 1) {
        printf("Invalid age\n");
        return;
    }
    r[n-1].booked = 1;
    printf("Seat booked\n");
}
void cancel(struct Reservation *r) {
    int n;
    printf("Seat number (1-%d): ", SEATS);
    if (scanf("%d", &n) != 1 || n < 1 || n > SEATS || !r[n-1].booked) {
        printf("No booking found\n");
        return;
    }
    r[n-1].booked = 0;
    printf("Booking cancelled\n");
}
void display(struct Reservation *r) {
    for (int i = 0; i < SEATS; i++) {
        if (r[i].booked)
            printf("Seat %d: Booked - %s, %d\n", r[i].seat, r[i].name, r[i].age);
        else
            printf("Seat %d: Available\n", r[i].seat);
    }
}
void save(struct Reservation *r) {
    FILE *fp = fopen("seats.dat", "wb");
    if (fp == NULL) {
        printf("File error\n");
        return;
    }
    fwrite(r, sizeof(struct Reservation), SEATS, fp);
    fclose(fp);
    printf("Saved\n");
}
void load(struct Reservation *r) {
    FILE *fp = fopen("seats.dat", "rb");
    if (fp == NULL) {
        printf("No saved file\n");
        return;
    }
    fread(r, sizeof(struct Reservation), SEATS, fp);
    fclose(fp);
    printf("Loaded\n");
}
int main() {
    struct Reservation r[SEATS] = {0};
    int choice;
    for (int i = 0; i < SEATS; i++)
        r[i].seat = i + 1;
    while (1) {
        printf("\n1.Book\n2.Cancel\n3.Display\n4.Save\n5.Load\n0.Exit\nChoice:");
        if (scanf("%d", &choice) != 1 || choice == 0)
            break;
        if (choice == 1) book(r);
        else if (choice == 2) cancel(r);
        else if (choice == 3) display(r);
        else if (choice == 4) save(r);
        else if (choice == 5) load(r);
        else printf("Invalid choice\n");
    }
    return 0;
}