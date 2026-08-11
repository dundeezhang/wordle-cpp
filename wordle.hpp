// wordle header
#include <cstdlib>
#include <iostream>
#include <queue>
#include <random>
#include <string>
#include <unordered_set>
#include <vector>

#define RESET "\033[0m"
#define WHITE_RED "\033[37;41m"
#define WHITE_GREEN "\033[37;42m"
#define WHITE_ORANGE "\033[37;43m"

using namespace std;

class Wordle {
public:
  void gameHarness();
  string getSecret();

private:
  // functions
  void renderer();
  void pickSecret(int seed);
  void setSecret(string newSecret);

  // renderer shit
  unordered_set<char> used;
  vector<string> guessedWords;
  bool correctLetters[26]{};
  bool inWordLetters[26]{};

  // values
  static const int listSize = 10;
  string secret = "";
  string wordList[listSize] = {"happy", "world", "chubs", "slaps", "mouse",
                               "aiden", "jacob", "tabby", "claws", "poops"};
};
