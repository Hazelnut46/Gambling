#include<iostream>
#include<vector>
#include<map>
#include<ctime>
#include<cstdlib>
#include<string>
#include<algorithm>

using namespace std;

const int ROWS = 3;
const int COLS = 3;


map<char, int> SYMBOLS_COUNT = {
    {'A', 2},
    {'B', 4},
    {'C', 6},
    {'D', 8}
};


map<char, int> SYMBOL_VALUES = {
    {'A', 5},
    {'B', 4},
    {'C', 3},
    {'D', 2}
};


double deposit(){
    while(true) {
        cout<<"Enter a deposit amount: ";
        string depositAmount;
        getline(cin, depositAmount);


        try {
            double numberDepositAmount = stod(depositAmount);
            if (numberDepositAmount <= 0) {
                cout<<"Invaild deposit amount, try again!!!"<<endl;
            } else {
                return numberDepositAmount;
            }
        } catch (...) {
            cout << "Invalid deposit amount, try again." << endl;
        }
    }
}



int getNumberOfLines() {
    while(true){
        cout << "Enter the number of lines to bet on (1-3): ";
        string lines;
        getline (cin, lines);

        try {
            int numberOflines = stoi(lines);
            if (numberOflines <= 0 || numberOflines > 3) {
                cout<< "Invalid number of lines, try again!!!" << endl;
            } else {
                return numberOflines;
            }
        } catch (...) {
            cout << "Invalid number of lines, try again." << endl;
        }

    }
}


vector<vector<char>> spin() {
    vector<char> symbols;


    for(const auto& [symbols, count] : SYMBOLS_COUNT) {
        for(int i = 0; i < count; i++) {
            symbols.push_back(symbols);
        }
    }


    vector<vector<char>> reels(COLS, vector<char>(ROWS));

    for (int i = 0; i < COLS; i++) {
        vector<char> reelSymbols = symbols;
        for (int j = 0; j < ROWS; j++) {
            int randomIndex = rand() % reelSymbols.size();
            reels[i][j] = reelSymbols[randomIndex];
            reelSymbols.erase(reelSymbols.begin() + randomIndex);
        }
    }

    return reels;
}