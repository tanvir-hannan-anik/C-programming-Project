#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_TICKETS 10
#define MAX_ROUTES 4

struct Ticket {
    int ticketID;
    char name[50];
    char phone[15];
    char seats[5][5];
    int routeChoice;
    int numTickets;
    float totalPrice;
};

char *routes[MAX_ROUTES] = {"Dhaka to Chittagong", "Dhaka to Khulna", "Dhaka to Sylhet", "Dhaka to Kushtia"};
float prices[MAX_ROUTES] = {800.0, 600.0, 700.0, 650.0};

struct Ticket tickets[MAX_TICKETS];
int ticketCount = 0;

void showRoutes() {
    printf("\nAvailable Routes:\n");
    for (int i = 0; i < MAX_ROUTES; i++) {
        printf("%d. %s - Price: %.2f BDT\n", i + 1, routes[i], prices[i]);
    }
}

int generateTicketID() {
    return rand() % 9000 + 1000;
}

void bookTicket() {
    if (ticketCount >= MAX_TICKETS) {
        printf("\nSorry, ticket booking is full.\n");
        return;
    }

    struct Ticket newTicket;
    newTicket.ticketID = generateTicketID();

    printf("\nEnter passenger name: ");
    scanf(" %[^\n]", newTicket.name);

    printf("Enter phone number: ");
    scanf(" %s", newTicket.phone);

    showRoutes();
    printf("\nSelect route (1-%d): ", MAX_ROUTES);
    scanf("%d", &newTicket.routeChoice);

    if (newTicket.routeChoice < 1 || newTicket.routeChoice > MAX_ROUTES) {
        printf("\nInvalid route selection!\n");
        return;
    }

    printf("Enter number of tickets: ");
    scanf("%d", &newTicket.numTickets);

    printf("Enter seat numbers (e.g., A1 B2 C3): ");
    for (int i = 0; i < newTicket.numTickets; i++) {
        scanf(" %s", newTicket.seats[i]);
    }

    newTicket.totalPrice = prices[newTicket.routeChoice - 1] * newTicket.numTickets;
    tickets[ticketCount++] = newTicket;

    printf("\nTicket booked successfully!\n");
    printf("Your Ticket ID: TICKET%d\n", newTicket.ticketID);
}

void trackTicket() {
    int searchID;
    printf("\nEnter Ticket ID to track: TICKET");
    scanf("%d", &searchID);

    for (int i = 0; i < ticketCount; i++) {
        if (tickets[i].ticketID == searchID) {
            printf("\nTicket Found!\n");
            printf("Passenger Name: %s\n", tickets[i].name);
            printf("Phone Number: %s\n", tickets[i].phone);
            printf("Route: %s\n", routes[tickets[i].routeChoice - 1]);
            printf("Number of Tickets: %d\n", tickets[i].numTickets);
            printf("Total Price: %.2f BDT\n", tickets[i].totalPrice);
            printf("Seats: ");
            for (int j = 0; j < tickets[i].numTickets; j++) {
                printf("%s ", tickets[i].seats[j]);
            }
            printf("\n");
            return;
        }
    }

    printf("\nTicket ID not found.\n");
}

int main() {
    srand(time(NULL));
    int choice;

    while (1) {
        printf("\n=== Bus Ticket Booking System ===\n");
        printf("1. View Available Routes\n");
        printf("2. Book a Ticket\n");
        printf("3. Track a Ticket\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                showRoutes();
                break;
            case 2:
                bookTicket();
                break;
            case 3:
                trackTicket();
                break;
            case 4:
                printf("\nThank you for using the bus ticket booking system!\n");
                return 0;
            default:
                printf("\nInvalid choice. Please try again.\n");
        }
    }

    return 0;
}
