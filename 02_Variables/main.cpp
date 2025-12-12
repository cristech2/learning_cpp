/**
 * @file main.cpp
 * @author Cristian Rosales (cristianedrosales0207@gmail.com)
 * @brief A little example of variables in C++, including declaration,
 * initialization, usage an unespected behavior.
 * @version 0.1
 * @date 2025-12-11
 *
 * @copyright Copyright (c) 2025
 *
 */
// <iostream> is a header that defines input/output stream objects
// such as std::cin, std::cout, std::cerr, etc.
// <string> is a header that defines the std::string class and related
#include <iostream>
#include <string>

int main() {

  // * Declaration of variables
  // ! Variable declared but not initialized
  int uninitializedVar;
  // ? Variable declared and initialized
  int initializedCopyVar = 10;
  int initializedDirectVar(20);
  int initializedListVar{30};
  int initializedZeroVar{};
  int initializedCopyListVar = {12};

  // * Other types of variables
  double doubleVar{3.14159};
  std::string stringVar{"Hello, C++ Variables!"};
  bool boolVar{true};
  char charVar{'C'};

  // * Usage of variables

  std::cout << "Uninitialized Variable (may contain garbage value): "
            << uninitializedVar << "\n";
  std::cout << "Initialized Variable (Copy): " << initializedCopyVar << "\n";
  std::cout << "Initialized Variable (Direct): " << initializedDirectVar
            << "\n";
  std::cout << "Initialized Variable (List): " << initializedListVar << "\n";
  std::cout << "Initialized Variable (Zero): " << initializedZeroVar << "\n";
  std::cout << "Initialized Variable (Copy List): " << initializedCopyListVar
            << "\n";
  std::cout << "Double Variable: " << doubleVar << "\n";
  std::cout << "String Variable: " << stringVar << "\n";
  std::cout << "Boolean Variable: " << std::boolalpha << boolVar << "\n";
  std::cout << "Character Variable: " << charVar << "\n";

  /*
   * note: Examples of unexpected behavior
   * - Using uninitialized variables can lead to undefined behavior.
   * - Narrowing conversions are prevented with list initialization.
   * Example:
   *
   * int narrowingVar{3.14}; // This will cause a compilation error due to
   * narrowing conversion int validNarrowingVar = 3.14; // This will compile,
   * but the value will be truncated to 3 int uninitializedVar; // May contain
   * garbage value int uninitializedUsage = uninitializedVar + 5; // maybe
   * returns garbage value + 5
   */
}
