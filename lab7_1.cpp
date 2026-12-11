#include <iostream>
#include <string>
using namespace std;

int main() {
  string pass;
  cout << "Create a password: ";
  cin >> pass;

  bool ok = false;
  for (size_t i = pass.find("777"); i != string::npos; i = pass.find("777", i + 1)) {
    if ((i == 0 || pass[i - 1] != '7') && (i + 3 == pass.size() || pass[i + 3] != '7')) {
      ok = true;
      break;
    }
  }

  cout << (ok ? "Good password." : "Bad password.");
  return 0;
}