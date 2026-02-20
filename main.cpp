#include <algorithm>
#include <iostream>

#include "src/raining.hpp"
#include <string>
#include <vector>
using namespace std;
int main() {
  // Your driver program goes here
  string running = "q";
  string entry;
  vector<string> businesses;
  cout << "Welcome to the Business Sorting Program!" << endl;

  do {
    cout << "Your business is:";
    getline(cin, entry);

    businesses.insert(businesses.end(), entry);

    sort(businesses.begin(), businesses.end());

    if (running != "q") {
      for (string s : businesses) {
         cout << s << endl;
      }
      cout << endl;
    }

    cout << "Would you like to enter another business:";
    getline(cin, running);
  } while (running == "y" || running == "Y" || running == "yes" || running == "Yes");
  cout << "Thank you for using the Business Sorting Program!" << endl;
}
