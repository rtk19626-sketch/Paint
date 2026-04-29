#include <iostream>
#include <cmath>
using namespace std;

// Calculate gallons needed
double calcGallons(double sqFt)
{
    return ceil(sqFt / 110.0);
}

// Calculate labor hours
double calcHours(double sqFt)
{
    return (sqFt / 110.0) * 8;
}

int main()
{
    int rooms;
    double pricePerGallon, sqFt, totalSqFt = 0;

    cout << "Enter number of rooms: ";
    cin >> rooms;

    cout << "Enter price per gallon: ";
    cin >> pricePerGallon;

    // Get wall space for each room
    for (int i = 1; i <= rooms; i++)
    {
        cout << "Enter square feet for room " << i << ": ";
        cin >> sqFt;
        totalSqFt += sqFt;
    }

    double gallons = calcGallons(totalSqFt);
    double hours = calcHours(totalSqFt);
    double paintCost = gallons * pricePerGallon;
    double laborCost = hours * 25;
    double totalCost = paintCost + laborCost;

    cout << "\nGallons needed: " << gallons << endl;
    cout << "Labor hours: " << hours << endl;
    cout << "Paint cost: $" << paintCost << endl;
    cout << "Labor cost: $" << laborCost << endl;
    cout << "Total cost: $" << totalCost << endl;

    return 0;
}