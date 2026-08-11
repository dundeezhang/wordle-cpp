#include "wordle.hpp"

void Wordle::gameHarness() {
  cout << "Welcome to WORDLE \n";

  int validTries = 0;
  while (validTries < 6) {
    cout << "Enter a 5 letter word: ";

    string guess;
    cin >> guess;
    guessedWords.push_back(guess);

    if (guess == getSecret())
      break;
    // add used letters
    for (int i = 0; i < guess.size(); i++) {
      if (used.find(guess[i]) != used.end()) {
        used.insert(guess[i]);
      }
      if (getSecret().find(guess[i])) {
        if (getSecret().at(i) == guess[i]) {
          // correct place
          correctLetters[guess[i] - 'a'] = true;
        } else {
          inWordLetters[guess[i] - 'a'] = true;
        }
      }
    }
    validTries++;
  }
}

void Wordle::renderer() {
  // words rendering list
  for (int i = 0; i < guessedWords.size(); i++) {
    for (int l = 0; l < 5; l++) {
      if (getSecret().find(guessedWords.at(i).at(l))) {
        if (getSecret().at(l) == guessedWords.at(i).at(l)) {
          // output green
        } else {
          // output yellow
        }
      } else {
        // output red
      }
    }
  }
  // alphabet rendering list
  for (int a = 97; a < 123; a++) {
    if (used.find(a) != used.end()) {
      // not guessed yet
      cout << (char)a << " ";
    } else if (getSecret().find(a))
  }
}

void Wordle::pickSecret(int seed) {
  random_device rand;
  mt19937 gen(rand());
  uniform_int_distribution<int> distrib(1, listSize);
  setSecret(wordList[distrib(gen)]);
}

void Wordle::setSecret(string newSecret) { secret = newSecret; }

string Wordle::getSecret() { return secret; }
