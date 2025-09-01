#include <iostream>
#include <string>
#include <iomanip> 
#include <vector>
#include <fstream>

using namespace std;

int FindLow(vector <int> numbers){
    int numL = numbers.at(0);

    for ( int i = 0 ; i < numbers.size() ; ++i ){
        if (numL > numbers.at(i)) {
            numL = numbers.at(i);
        } 
    }

    return numL;
}

int FindHigh( vector <int> numbers){
    int numH = numbers.at(0);

    for (int i = 0 ; i < numbers.size() ; ++i){
        if ( numH < numbers.at(i)){
            numH = numbers.at(i);
        } 
    }

    return numH;
}

void FindNum( vector <int> numbers , ofstream& outputFile ){
    vector <int> cpyNumbers = numbers;
    vector <int> sameCount;
    vector <int> sameNumber;
    int counter = 0;
    int temp;
    string sep = "========================================";

    for(int i = 0 ; i < cpyNumbers.size(); ++i){
        if(cpyNumbers.at(i) != 0){
            temp = cpyNumbers.at(i);
            sameNumber.push_back(temp);
            for( int j = 0 ; j < cpyNumbers.size() ; ++j){
                if( temp == cpyNumbers.at(j)){
                    counter = counter + 1; 
                    cpyNumbers.at(j) = 0;
                }
        }
        sameCount.push_back(counter);
        counter = 0;
        }
    }
    
    outputFile << sep << endl;
    outputFile << '\n';

    outputFile << "Duplicated Values: "<< endl;
    outputFile << '\n';

    for(int y = 0 ; y < sameNumber.size() ; ++y){
        if( sameCount.at(y) > 1){
               outputFile << left;
                   outputFile << setw(10 )<< sameNumber.at(y);
                outputFile << setw(15) <<  "occurred";
                outputFile << setw(20) << sameCount.at(y) << endl;
        }
    }

    outputFile << '\n';

    outputFile << sep << endl;

    outputFile << '\n';

    outputFile << "Non-Repeated Values:"<< endl;

    outputFile << '\n';

    for( int a = 0 ; a < sameNumber.size(); ++a){
         if( sameCount.at(a) < 2 ){
            outputFile << sameNumber.at(a) << endl;
         }
    } 
}


int main(){
    ifstream inputFile("Integers.txt");
    vector <int> integers;
    ofstream outputFile("output.txt");

    if(!outputFile.is_open()){
        cout << "Error , file is not opening!" << endl;
        return 1;        
    }

    if(!inputFile.is_open()){
        cout << "Error , file is not opening!" << endl;
        return 1;
    }

    int temp;

    while (inputFile >> temp){
         integers.push_back(temp);
    }
    inputFile.close();

    cout << '\n';
    cout << "Duplicates and Stats Software" << endl;
    cout << '\n';
    cout << "Name of the file to read: integers.txt" << endl;
    cout << '\n';
    cout << "Now reading integers.txt" << endl;
    cout << '\n';




    outputFile << "Duplicates and Stats – File: Output.txt" << endl;

    outputFile << "Total values in data file: " << integers.size() << endl; 

    outputFile << "Low value: " << FindLow(integers)<< endl;

    outputFile << "High value: " << FindHigh(integers)<< endl; 

    outputFile << '\n';

    
    FindNum(integers , outputFile);    

    cout << "Finished analyzing the file, results are found in output.txt" << endl;
    cout << '\n';
    cout << "Goodbye." << endl;
    cout << '\n';    
    


    outputFile.close();

    return 0;
    
}