#include <iostream>
#include <queue>
#include <string>
using namespace std;

struct Request {
    int userID;
    string name;
};

class TicketSystem {
private:
    queue<Request> Q;
    int totalTickets;

public:
    TicketSystem(int tickets) {
        totalTickets = tickets;
    }

    void requestTicket(int id, string name) {
        Request r = {id, name};
        Q.push(r);
        cout << "Request added for " << name << endl;
    }

    void processBooking() {
        if (Q.empty()) {
            cout << "No requests in queue.\n";
            return;
        }

        while (!Q.empty() && totalTickets > 0) {
            Request current = Q.front();
            Q.pop();
            totalTickets--;

            cout << "Ticket booked for User ID: " << current.userID
                 << ", Name: " << current.name << endl;

            cout << "Remaining tickets: " << totalTickets << endl;
        }

        if (totalTickets == 0) {
            cout << "All tickets are sold out.\n";
        }
    }

    void showPending() {
        if (Q.empty()) {
            cout << "No pending requests.\n";
            return;
        }

        queue<Request> temp = Q;
        cout << "Pending Requests:\n";
        while (!temp.empty()) {
            cout << "User ID: " << temp.front().userID
                 << ", Name: " << temp.front().name << endl;
            temp.pop();
        }
    }
};

int main() {
    int tickets;
    cout << "Enter total number of tickets: ";
    cin >> tickets;

    TicketSystem system(tickets);

    int choice;
    while (true) {
        cout << "\n===== MENU =====\n";
        cout << "1. Request Ticket\n";
        cout << "2. Process Booking\n";
        cout << "3. Show Pending Requests\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            cout << "Enter User ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin >> name;

            system.requestTicket(id, name);
        }
        else if (choice == 2) {
            system.processBooking();
        }
        else if (choice == 3) {
            system.showPending();
        }
        else if (choice == 4) {
            cout << "Exiting system...\n";
            break;
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}