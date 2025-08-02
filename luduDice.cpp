#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {
  srand(time(nullptr));
  int dice = rand() % 6 + 1;

  cout << "You rolled a " + to_string(dice) + "\n";

  if (dice == 6) {
    cout << "Yayyyy🥳 chhokkaa\n";
  } else if(dice == 1){
    cout << "kana😑\n";
  }
   else if(dice == 2){
    cout << "Dukka🙄\n";
  }
   else if(dice == 3){
    cout << "Tikka😴\n";
  }
   else if(dice == 4){
    cout << "Chakka😉\n";
  }
   else if(dice == 5){
    cout << "Pakka😚\n";
  }

  return 0;
}

//Press Run to execute the code

//C++