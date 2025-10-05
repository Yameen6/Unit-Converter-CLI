#include <iostream>
#include <iomanip>
using namespace std;

void temperatureConverter() {
    int choice;
    double temp;
    cout << "\n1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\nEnter choice: ";
    cin >> choice;
    cout << "Enter temperature: ";
    cin >> temp;
    if (choice == 1)
        cout << fixed << setprecision(2) << "Result: " << (temp * 9 / 5) + 32 << " F\n";
    else if (choice == 2)
        cout << fixed << setprecision(2) << "Result: " << (temp - 32) * 5 / 9 << " C\n";
}

void lengthConverter() {
    int choice;
    double len;
    cout << "\n1. Meters to Feet\n2. Feet to Meters\nEnter choice: ";
    cin >> choice;
    cout << "Enter length: ";
    cin >> len;
    if (choice == 1)
        cout << fixed << setprecision(2) << "Result: " << len * 3.28084 << " ft\n";
    else if (choice == 2)
        cout << fixed << setprecision(2) << "Result: " << len / 3.28084 << " m\n";
}

void weightConverter() {
    int choice;
    double w;
    cout << "\n1. Kilograms to Pounds\n2. Pounds to Kilograms\nEnter choice: ";
    cin >> choice;
    cout << "Enter weight: ";
    cin >> w;
    if (choice == 1)
        cout << fixed << setprecision(2) << "Result: " << w * 2.20462 << " lbs\n";
    else if (choice == 2)
        cout << fixed << setprecision(2) << "Result: " << w / 2.20462 << " kg\n";
}

void currencyConverter() {
    int choice;
    double amount;
    cout << "\n1. USD to PKR\n2. PKR to USD\nEnter choice: ";
    cin >> choice;
    cout << "Enter amount: ";
    cin >> amount;
    if (choice == 1)
        cout << fixed << setprecision(2) << "Result: " << amount * 278.50 << " PKR\n";
    else if (choice == 2)
        cout << fixed << setprecision(2) << "Result: " << amount / 278.50 << " USD\n";
}

int main() {
    int option;
    do {
        cout << "\n===== UNIT CONVERTER =====\n";
        cout << "1. Temperature\n2. Length\n3. Weight\n4. Currency\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> option;
        switch (option) {
            case 1: temperatureConverter(); break;
            case 2: lengthConverter(); break;
            case 3: weightConverter(); break;
            case 4: currencyConverter(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (option != 5);
    return 0;
}
