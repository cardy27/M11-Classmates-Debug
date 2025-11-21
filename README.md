* Kristoffer Carlino
* C++ 310
* Dr. Robert Flowers
* M11 Classmate's Debugging
  You did a great job constructing a class template with an overloaded operator and exception handling. I was able to identify the two intentional errors you included and correct them in my updated version of your code. The first issue appears in the main() function on the line where b1 + b2 is used. The variable b2 is never declared, so the compiler cannot evaluate the addition. I fixed this by declaring a second Box<int> object before using it in the operator overload.

The second error is inside the catch block of riskyFunction(). The method whattt() does not exist in the std::runtime_error class. The correct method is what(), which returns the exception message as a C-string. Replacing whattt() with what() resolves the issue and allows the exception message to be displayed properly.

I pushed the corrected version to my repository, linked below. My changes allow the program to compile and function as intended while still demonstrating templates, operator overloading, and exception handling.
