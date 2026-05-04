/*

Code File Name: Chapter6Exercise2.cpp

Programmer: James Scott

Due Date:05/03/26

Requirement:
Create a menu driven program that computes the perimeter and area of :
1. Rectangle
2. Circle
3. Triange
4. Exit

Output the shape chosen, the dimensions entered, the perimeter, and the area.

*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	const double PI = 3.14159;

	int choice;
	double length, width;
	double radius;
	double side_1, side_2, side_3, base, height;
	double perimeter, area;

	cout << fixed << setprecision(2);

	cout << "Geometry Menu" << endl;
	cout << "1. Perimeter and Area of Rectangle" << endl;
	cout << "2. Perimeter and Area of Circle" << endl;
	cout << "3. Perimeter and Area of a Triangle" << endl;
	cout << "4. Exit" << endl;
	cout << "Enter your choice: ";
	cin >> choice;

	while (choice < 1 || choice > 4)
	{

		cout << "Error: Invalid menu choice." << endl;
		cout << "Enter your choice: ";
		cin >> choice;
	}

	while (choice != 4)
	{
		if (choice == 1)
		{
			cout << "Enter length: ";
			cin >> length;
			cout << "Enter width: ";
			cin >> width;

			while (length < 0 || width < 0)
			{
				cout << "Error: Invalid rectangle dimensions." << endl;
				cout << "Enter length: ";
				cin >> length;
				cout << "Enter width: ";
				cin >> width;
		}

			perimeter = 2 * (length + width);
			area = length * width;

			cout << "Shape chosen: Rectangle" << endl;
			cout << "Dimensions entered: length = " << length
				<< ", width = " << width << endl;
			cout << "Perimeter: " << perimeter << endl;
			cout << "Area: " << area << endl;
		}
		else if (choice == 2)
		{
			cout << "Enter radius: ";
			cin >> radius;

			while (radius < 0)
			{
				cout << "Error: Invalid radius." << endl;
				cout << "Enter radius: ";
				cin >> radius;
			}

			perimeter = 2 * PI * radius;
			area = PI * radius * radius;

			cout << "Shape chosen: Circle" << endl;
			cout << "Dimensions entered: radius = " << radius << endl;
			cout << "Perimeter: " << perimeter << endl;
			cout << "Area: " << area << endl;
		}
		else if (choice == 3)
		{
			cout << "Enter side 1: ";
			cin >> side_1;
			cout << "Enter side 2: ";
			cin >> side_2;
			cout << "Enter side 3: ";
			cin >> side_3;
			cout << "Enter base: ";
			cin >> base;
			cout << "Enter height: ";
			cin >> height;

			while (side_1 < 0 || side_2 < 0 || side_3 < 0 || base < 0 || height < 0)
			{
				cout << "Error: Invalid triangle dimensions." << endl;
				cout << "Enter side 1: ";
				cin >> side_1;
				cout << "Enter side 2: ";
				cin >> side_2;
				cout << "Enter side 3: ";
				cin >> side_3;
				cout << "Enter base: ";
				cin >> base;
				cout << "Enter height: ";
				cin >> height;
			}

			perimeter = side_1 + side_2 + side_3;
			area = base * height * 0.5;

			cout << "Shape chosen: triangle" << endl;
			cout << "Dimensions entered: side 1 = " << side_1
				<< ", side 2 = " << side_2 
				<< ", side 3 = " << side_3
				<< ", base = " << base
				<< ", height = " << height << endl;
			cout << "Perimeter: " << perimeter << endl;
			cout << "Area: " << area << endl;
		}

		cout << endl;
		cout << "1. Perimeter and Area of Rectangle" << endl;
		cout << "2. Perimeter and Area of Circle" << endl;
		cout << "3. Perimeter and Area of a Triangle" << endl;
		cout << "Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;

		while (choice < 1 || choice > 4)
		{

			cout << "Error: Invalid menu choice." << endl;
			cout << "Enter your choice: ";
			cin >> choice;
		}
	}

	cout << "Goodbye." << endl;
	return 0;
}