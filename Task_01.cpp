#include <iostream>

using namespace std;

// Task 1: Create a Rectangle class
class Rectangle {
public:
    // Add variables: length, width
    double length;
    double width;

    // Add constructor
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    // Add area() method
    double area() {
        return length * width;
    }
};

int main() {
    cout << "--- Task 1 Output (Area) ---" << endl;
    
    // Task 1: Create an object
    Rectangle myRectangle(10.0, 5.0); 

    // Use it to call the area() method
    double rectArea = myRectangle.area();
    
    cout << "Rectangle (10.0 x 5.0) Area: " << rectArea << endl;
    
    
    return 0;
}
