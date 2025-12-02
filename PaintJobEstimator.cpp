// PaintJobEstimator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath> // For rounding up gallons
using namespace std;
float getRooms()
{
	int numRooms;
	cout << "Enter number of rooms to be painted (1 or more): " << endl;
	cin >> numRooms;
	while (numRooms < 1)
	{
		cout << "Number of rooms must be 1 or more. Enter a valid number:" << endl;
		cin >> numRooms;
	}
	return numRooms;
}//Requires user input for number of rooms to be painted. Validates input to ensure it is 1 or more.
float getSquareFeet()
{
	int squareFootage;
	cout << "Enter the square footage of the rooms wall space:" << endl;
	cin >> squareFootage;
	while (squareFootage < 0)
	{
		cout << "Square footage must be greater than 0. Enter a valid number" << endl;
		cin >> squareFootage;
	}
	return squareFootage;
}// Requires user input for square footage of wall space. Validates input to ensure it is greater than 0.
float getPricePerGallon()
{
	float pricePerGallon;
	cout << "Enter the price per gallon of desired paint (Must be $10.00 or more): " << endl;
	cin >> pricePerGallon;
	while (pricePerGallon < 10.00)
	{
		cout << "Price of paint per gallon must be $10.00 or more. Enter a valid price: " << endl;
		cin >> pricePerGallon;
	}
	return pricePerGallon;
}// Requires user input for price per gallon of desired paint. Validates input to ensure it is greater than 10.
float calcGallons(float squareFootage)
{
	return ceil(squareFootage / 110);
}//Calculates gallons needed of paint. Requires pricePerGallon to execute before being called.
float calcHours(float squareFootage)
{
	return (squareFootage * 8) / 110;
}// Calculates hours of labor required. Requires getSquareFeet to execute before being called.
void displayEstimate(float numRooms, float paintCharge, float gallonsNeeded, float laborCharge, float laborHours)
{
	cout << "Estimate for painting " << numRooms << " rooms:" << endl;
	cout << "Gallons of paint needed: " << gallonsNeeded << endl;
	cout << "Number of hours to paint rooms: " << laborHours << endl;
	cout << "Cost of paint: $" << paintCharge << endl;
	cout << "Cost of labor: $" << laborCharge << endl;
	cout << "Total cost of job: $" << paintCharge + laborCharge << endl;
}//Displays the estimate to the user. Requires getRooms, getSquareFeet, getPricePerGallon, calcGallons, and calcHours to execute before being called.
int main()
{
	float paintCharge = 0, laborCharge = 0, totalCharge = 0, gallonsNeeded = 0, hoursNeeded = 0, paintPrice = 0, labor, laborHours= 0, numRooms, squareFootage, gallons;;
	float perHourLabor = 25;
	numRooms = getRooms();
	for (int i = 0; i < numRooms; i++)
	{
		squareFootage = getSquareFeet();
		paintPrice = getPricePerGallon();
		gallons = calcGallons(squareFootage);
		gallonsNeeded += gallons;
		paintCharge += gallons * paintPrice;
		labor = calcHours(squareFootage);
		laborHours += labor;
		laborCharge += labor * perHourLabor;
	}
	displayEstimate(numRooms, paintCharge, gallonsNeeded, laborCharge, laborHours);
}

