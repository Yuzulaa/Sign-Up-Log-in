#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main () {
  string username, password;
  string userName, userPassword;
  
  cout << "<<<<Sign Up>>>>\n";
  
  cout << "Username: ";
  cin >> username;
  
  cout << "Password: ";
  cin >> password;
  
  cout << "Account created successfully!\n\n";
  
  cout << "<<<<Log in>>>>\n";
  
  cout << "Enter Username: ";
  cin >> userName;
  
  cout << "Enter Password: ";
  cin >> userPassword;
  
  if (userName == username && userPassword == password) {
      cout << "Login Successfully!\n";
  } else {
      cout << "Login failed! Incorrect username or password.\n";
  }
  
 return 0;
  
}
