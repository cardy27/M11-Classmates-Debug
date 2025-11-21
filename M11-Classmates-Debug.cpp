// Kristoffer Carlino
// C++ 310
// Dr. Robert Flowers
// Module 11 Classmate's Debugging 
#include <iostream>
#include <stdexcept>
using namespace std;

// Class template
template <class T>
class Box {
private:
    T value;
public:
    Box(T v) : value(v) {}

    // Overloaded operator+
    Box operator+(const Box& other) {
        return Box(value + other.value);
    }

    // Member function with exception handling
    void riskyFunction() {
        try {
            if (value == 0) {
                throw runtime_error("Value cannot be zero!");
            }
            cout << "Value is safe: " << value << endl;
        }
        catch (runtime_error& e) {
            // FIXED: corrected incorrect method name 'whattt()' → 'what()'
            cout << "Caught exception: " << e.what() << endl;
        }
    }
};

int main() {
    Box<int> b1(10);
    Box<int> b2(5); // FIXED: added valid declaration of b2

    Box<int> result = b1 + b2;  // Now works correctly

    result.riskyFunction();

    return 0;
}
