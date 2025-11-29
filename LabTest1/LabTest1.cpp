#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int roomType, numberNight;
    double price = 0.0, discount, promoValue, total = 0.0, finalTotal = 0.0;
    char promoCode;

    cout << "\n============================================\n";
    cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM\n";
    cout << "============================================\n";
    cout << "\n1. Standard Room - RM150.00 per night";
    cout << "\n2. Deluxe Room   - RM200.00 per night";
    cout << "\n3. Suite Room    - RM300.00 per night";
    cout << "\n--------------------------------------------";

    cout << "\nEnter room type (1-3) >> ";
    cin >> roomType;

    if (roomType == 1) {
        cout << "You selected Standard Room.\n";
    }
    else if (roomType == 2) {
        cout << "You selected Deluxe Room.\n";
    }
    else if (roomType == 3) {
        cout << "You selected Suite Room.\n";
    }
    else {
        cout << "Invalid room type!\n";
        return 0;
    }

    cout << "Enter number of nights >> ";
    cin >> numberNight;

    // Determine price
    if (roomType == 1) price = 150;
    else if (roomType == 2) price = 200;
    else if (roomType == 3) price = 300;

    // Determine subtotal
    total = numberNight * price;

    // Hotel applies a discount
    if (numberNight <= 2) {
        discount = 0;
    }
    else if (numberNight >= 3 && numberNight <= 5) {
        discount = total * 0.05;
    }
    else { // > 5 nights
        discount = total * 0.10;
    }

    // Receptionist asks for promo code
    cout << "\nDo you have a promo code? (Y/N) >> ";
    cin >> promoCode;

    if (promoCode == 'Y' || promoCode == 'y') {
        promoValue = total * 0.10;
    }
    else {
        promoValue = 0;
    }

    // Calculate final total
    finalTotal = total - discount - promoValue;

    cout << "\n---------------- BOOKING SUMMARY ----------------\n";
    cout << fixed << setprecision(2);
    cout << "Price per Night : RM " << price << endl;
    cout << "Nights Stayed   : " << numberNight << endl;
    cout << "Subtotal        : RM " << total << endl;
    cout << "Discount        : RM " << discount << endl;
    cout << "Promo Deduction : RM " << promoValue << endl;
    cout << "\n--------------------------------------------------\n";
    cout << "Final Total     : RM " << finalTotal << endl;
    cout << "\n--------------------------------------------------\n";

    //personalized message
    if (finalTotal > 1200) {
        cout << "You are eligible for free airport transfer.";
    }
    else if (finalTotal < 300) {
        cout << "Enjoy your vacation.";

    }
    else {
        cout << "Thank you for booking with FTMK Grand Hotel.";
    }
    cout << endl;

    cout << "==================================================" << endl;

    return 0;
}