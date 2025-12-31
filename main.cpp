// my first program in C++
#include <iostream>
#include<string>
using namespace std;

int main() {
  
  printf("-----Guess The Number Game-----\n");
  int num = 11;
  bool game = true;
  printf("Enter your guess : ");
  
  
  while (game)
  {
    int guess;
    cin >> guess;
   
    if(num == guess) {
      cout <<"That's teh correct number!!!" << endl;
      game = false;
    } else {
      printf("try again : ");
    }
  }
  return 0;
  
}


