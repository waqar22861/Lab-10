#include <iostream>
#include <iomanip> // Used for cleaner output (optional)

using namespace std;

// ================== CLASSES DEFINITION (Tasks 1, 2, 5, 6) ==========================

// Class for Task 1, 2, 5, 7
class Rectangle {
public:
    // Task 1: Add variables
    double length;
    double width;

    // Task 1: Add constructor
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    // Task 1: Add area() method
    double area() {
        return length * width;
    }

    // Task 2: Add perimeter() method
    double perimeter() {
        return 2 * (length + width);
    }
    
    // Task 5: Create a function inside class
    void display() {
        cout << "Length = " << length << ", Width = " << width;
    }
};

// Class for Task 6
class Square {
public:
    // Task 6: One variable: side
    double side;
    
    // Task 6: A constructor
    Square(double s) {
        side = s;
    }
    
    // Task 6: An area() method
    double area() {
        return side * side;
    }
};



// ================ MAIN FUNCTION ===================================

int main() {

    cout << "========================================" << endl;
    cout << "       C++ LAB PROCEDURE OUTPUT         " << endl;
    cout << "========================================" << endl;


    // --- Task 3: Create three rectangle objects and display ---
    cout << "\n--- Task 3: Multiple Rectangles ---" << endl;
    
    // Create three rectangle objects with different values
    Rectangle rectA(10.0, 5.0); // Used for Task 1/2 example
    Rectangle rectB(12.5, 8.2);
    Rectangle rectC(3.0, 3.0); // A square

    // Display their area and perimeter.
    cout << "Rectangle A (";
    rectA.display(); // Task 5 used here
    cout << ")" << endl;
    cout << "  Area: " << rectA.area() << endl;
    cout << "  Perimeter: " << rectA.perimeter() << endl;

    cout << "Rectangle B (";
    rectB.display();
    cout << ")" << endl;
    cout << "  Area: " << rectB.area() << endl;
    cout << "  Perimeter: " << rectB.perimeter() << endl;

    cout << "Rectangle C (";
    rectC.display();
    cout << ")" << endl;
    cout << "  Area: " << rectC.area() << endl;
    cout << "  Perimeter: " << rectC.perimeter() << endl;


    // --- Task 4 & 5: User Input ---
    cout << "\n--- Task 4 & 5: User Input Rectangle ---" << endl;
    
    double l_user, w_user;

    cout << "Enter length for new rectangle: ";
    cin >> l_user; // Task 4: cin >> length;
    
    cout << "Enter width for new rectangle: ";
    cin >> w_user; // Task 4: cin >> width;

    // Create the object with user-provided values
    Rectangle userRect(l_user, w_user);
    
    cout << "User Rectangle Details:" << endl;
    userRect.display(); // Task 5: Use display() function
    cout << endl;
    
    cout << "  Area: " << userRect.area() << endl;
    cout << "  Perimeter: " << userRect.perimeter() << endl;


    // --- Task 6: Square Class ---
    cout << "\n--- Task 6: Square Object ---" << endl;

    // Make an object
    Square sq1(7.0);
    
    // Print the area.
    cout << "Square with side " << sq1.side << endl;
    cout << "  Area = " << sq1.area() << endl;


    // --- Task 7: Compare Areas ---
    cout << "\n--- Task 7: Comparing Two Rectangles ---" << endl;

    // Create two rectangle objects
    Rectangle rect_P(15.0, 4.0); // Area = 60.00
    Rectangle rect_Q(8.0, 7.0);  // Area = 56.00

    double areaP = rect_P.area();
    double areaQ = rect_Q.area();

    cout << "Rectangle P (";
    rect_P.display();
    cout << ") Area: " << areaP << endl;

    cout << "Rectangle Q (";
    rect_Q.display();
    cout << ") Area: " << areaQ << endl;
    
    cout << "Comparison Result:" << endl;
    
    // Print which one has a bigger area.
    if (areaP > areaQ) {
        cout << "**Rectangle P has a bigger area.**" << endl;
    } else if (areaQ > areaP) {
        cout << "**Rectangle Q has a bigger area.**" << endl;
    } else {
        cout << "**Both rectangles have the same area.**" << endl;
    }

    cout << "========================================" << endl;
    
    return 0;
}
