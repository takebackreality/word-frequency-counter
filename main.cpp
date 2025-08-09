#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

   int numWords;
cin >> numWords;

vector<string> words(numWords);
for (int i = 0; i < numWords; ++i) {
    cin >> words[i];
}

vector<int> freqs(numWords, 0);

// Count frequencies
for (int i = 0; i < numWords; ++i) {
    int count = 0;
    for (int j = 0; j < numWords; ++j) {
        if (words[i] == words[j]) {
            ++count;
        }
    }
    freqs[i] = count;
}

// Output word and its frequency (per word in original order)
for (int i = 0; i < numWords; ++i) {
    cout << words[i] << " - " << freqs[i] << endl;
}


   return 0;
}
