/* File Name:EnergyDrink Project.
 Programmer: Esmatullah Bek 
 Date: 02/2026
 Requirment: Write a programe that display the approximate number of customers who purchase one or more energy per week
 and customers who preefer citrus flavored energy drink.
 
 a) The company surveyed 16500 of its customers
 b) 15 percent purchase one or more
 c) 58 percent prefer citrus flavored energy drink.
*/


#include <iostream>
using namespace std;

int main()
{
	double custSurveyed = 16500;
	double eneDrink = 0.15;
	double flaveneDrink = 0.58;

	double energyDrinkCustomers = eneDrink * custSurveyed;
	double flavoredEnergyCustomer = flaveneDrink * energyDrinkCustomers;

	cout << "Customer who purchase energy Drink " << energyDrinkCustomers << endl;
	cout << "Customer who prefer flavor " << flavoredEnergyCustomer << endl;

	return 0;

}
