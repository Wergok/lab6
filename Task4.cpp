#include <iostream>
using namespace std;

int bookingFee(int tickets, int price = 20, int service = 3) {
    if (tickets == 0) {
        return 0;
    }

    return tickets * price + service;
}

int main() {
    int tickets;
    cin >> tickets;

    cout << bookingFee(tickets) << endl;
}