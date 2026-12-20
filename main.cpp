#include <iostream>
using namespace std;

int main() {
    int choice;
    double voltage, current, resistance;

    cout << "Electrical Engineering Calculator\n";
    cout << "1. Calculate Voltage\n";
    cout << "2. Calculate Current\n";
    cout << "3. Calculate Resistance\n";
    cout << "Choose an option: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter current and resistance: ";
            cin >> current >> resistance;
            voltage = current * resistance;
            cout << "Voltage = " << voltage << " V\n";
            break;

        case 2:
            cout << "Enter voltage and resistance: ";
            cin >> voltage >> resistance;
            if (resistance != 0) {
                current = voltage / resistance;
                cout << "Current = " << current << " A\n";
            } else {
                cout << "Resistance cannot be zero.\n";
            }
            break;

        case 3:
            cout << "Enter voltage and current: ";
            cin >> voltage >> current;
            if (current != 0) {
                resistance = voltage / current;
                cout << "Resistance = " << resistance << " Ohms\n";
            } else {
                cout << "Current cannot be zero.\n";
            }
            break;

        default:
            cout << "Invalid choice.\n";
    }

    return 0;
}
