#include <iostream>
using namespace std;

int main() {
    int choice;
    double area;
 cout << "Choose a shape to calculate the area:\n";
    cout << "1. Circle\n";
    cout << "2. Rectangle\n";
    cout << "3. Triangle\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;
 if (choice == 1) {
        double radius;
        cout << "Enter radius: ";
        cin >> radius;
        area = 3.14159 * radius * radius;
        cout << "Area of circle: " << area << endl;
  } else if (choice == 2) {
        double length, width;
        cout << "Enter length and width: ";
        cin >> length >> width;
        area = length * width;
        cout << "Area of rectangle: " << area << endl;
} else if (choice == 3) {
        double base, height;
        cout << "Enter base and height: ";
        cin >> base >> height;
        area = 0.5 * base * height;
        cout << "Area of triangle: " << area << endl;
    } else {
        cout << "Invalid choice." << endl;
    }

    return 0;
}

