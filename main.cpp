/*
   Code File Name: Chapter5Exercise11.cpp
   Programmer: Anthony Tortorice
   Due Date: 05/11/26
   Requirements: Predict the size of a population of organisms over a period of days.
   The program validates that starting size >= 2, daily increase >= 0, and days >= 1.
   It uses a modular design with function prototypes.
*/

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Function Prototypes
void getValidInputs(double &start, double &pct, int &days);
void displayGrowth(double start, double pct, int days);

int main() {
    double startingOrganisms;
    double dailyIncreasePct;
    int numDays;

    getValidInputs(startingOrganisms, dailyIncreasePct, numDays);
    displayGrowth(startingOrganisms, dailyIncreasePct, numDays);

    return 0;
}

// Validates and retrieves user inputs
void getValidInputs(double &start, double &pct, int &days) {
    // Validate starting size >= 2
    do {
        cout << "Enter the starting number of organisms (must be >= 2): ";
        cin >> start;
        if (start < 2)
            cout << "Invalid input. Starting size must be at least 2.\n";
    } while (start < 2);

    // Validate daily increase >= 0
    do {
        cout << "Enter the daily increase percentage (must be >= 0): ";
        cin >> pct;
        if (pct < 0)
            cout << "Invalid input. Daily increase cannot be negative.\n";
    } while (pct < 0);

    // Validate number of days >= 1
    do {
        cout << "Enter the number of days to simulate (must be >= 1): ";
        cin >> days;
        if (days < 1)
            cout << "Invalid input. Number of days must be at least 1.\n";
    } while (days < 1);
}

// Displays the population growth over each day
void displayGrowth(double start, double pct, int days) {
    double population = start;
    double dailyMultiplier = 1.0 + (pct / 100.0);

    cout << fixed << setprecision(2);
    cout << "\n-----------------------------------\n";
    cout << setw(6) << "Day" << setw(20) << "Population Size\n";
    cout << "-----------------------------------\n";

    for (int day = 1; day <= days; ++day) {
        cout << setw(6) << day << setw(20) << population << "\n";
        population *= dailyMultiplier;
    }

    cout << "-----------------------------------\n";
}