#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
	cout << "BMI Calculator" << endl;
	cout << "----------------------------" << endl;
	cout << "Weight:  kg\b\b\b\b";
	double weight;
	cin >> weight;
	cout << "Height:  m\b\b\b";
	double height;
	cin >> height;
	double BMI = weight / pow(height, 2);
	cout << fixed << setprecision(2);
	cout << "Your BMI is \"" << BMI << "\"" << endl;

	if (BMI < 18.5)
	{
		cout << "You are 'underweight'";
	}
	else if (BMI > 18.5 && BMI < 22.99)
	{
		cout << "You are 'normal";
	}
	else if (BMI > 23 && BMI < 24.99)
	{
		cout << "You are 'overweight";
	}
	else
	{
		cout << "You are 'obesity";
	}

	system("pause");
	return 0;
}