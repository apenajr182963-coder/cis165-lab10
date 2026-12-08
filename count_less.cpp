#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 10;
    int values[SIZE];
    int target;
    int count = 0;

    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random numbers from 1 to 100.
    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % 100 + 1;
    }

    // Ask the user for a target number.
    cout << "Enter a target number: ";
    cin >> target;

    // Count values strictly less than the target.
    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    // Display the array.
    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }

    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}
