/*
 * Name, age, weight program
 * Sam
 * March 01, 2023
 */
#include <iostream> // input and output
#include <string>   // string data type
using namespace std;


int main() {
  int age;       // years
  double weight; // in pounds
  string name; 
  
  cout << "Enter your name: "; // prompt
  getline (cin, name);

  cout << "Enter your age: ";
  cin >> age;

  cout << "Enter your weight: ";
  cin >> weight;

  cout << "Hi, " << name << "!" << endl;
  if (age < 30) {
    cout << "Enjoy your youth\n";
  }    
  else {
    cout << "It's all downhill from here, baby.\n";
  }
  
  if (weight > 250) {
    cout << "May I suggest weightwatches\n";
  }
  else if (weight > 190) {
    cout << "You might be a little stout\n";
  }
  else {
    cout << "Step on those scales again\n";
  }
  
  return 0;
}