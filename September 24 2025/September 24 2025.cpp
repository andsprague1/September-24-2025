// September 24 2025.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;
const int EXEMPTION = 5000;
int main()
{
	double value,assessment, annualTax,quarterlyTax;
	
	//Request data from user
	cout << "Please enter a property value:";
	//	Calculate tax
	cin >> value;	
	

	//	1.	Estimate Value
	assessment = value * .6;
	assessment -= EXEMPTION;

		
	//	2.	Calculate Value tax
	// Annual Payment = AssessmentValue / 100 * taxRate
	
	annualTax = (assessment / 100) * 1.18; //property tax is 1.18 per 100 dollars
	//QuartylPayment = AnnualPayment / 4
	quarterlyTax = annualTax / 4;
	cout<<left<< setw(30)<< "Your property tax is: $" << setprecision(2) << fixed<<right<<setw(10) << annualTax<<endl;
	cout<<left << setw(30) << "Your quaterly payment is: $"<<right<<setw(10) << quarterlyTax;
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
