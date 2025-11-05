#include <iostream>
#include <fstream>
#include <string>
#include <vector>


//
std::string getInput(const std::string &path = "../input.txt") {
    auto file = std::ifstream(path);
    std::string input;
    std::string line;
    while (std::getline(file, line))
        input += line;
    return input;
}

std::vector<std::string> getInputLines(const std::string &path = "../input.txt") {
    auto file = std::ifstream(path);
    std::vector<std::string> lines;
    std::string line;
    while (std::getline(file, line))
        lines.push_back(line);
    return lines;
}

bool isNumeric(const char& c){
    if( c <= '9' && c >= '0'){
        return true;
    }
    return false;

}

int main() {

   std::vector<std::string> input_values = getInputLines("./input.txt");
   int x = input_values.size();
    int sum = 0;
   
   //iterating through all the strings in the input
   for(int i = 0; i < x; i++){
    std::string line = input_values[i];
    char dig1;
    char dig2;
    bool digfound = false;


    //iterating through each char in the string
    for(int j = 0; j < line.length(); j++){

        if(isNumeric(line[j])){
            if(!digfound){
                dig1 = line[j];
                dig2 = line[j];
                digfound = true;
            }
            else{
                dig2 = line[j];
            }

        }
    }

   std::string num = {dig1, dig2};
   sum += std::stoi(num);
    
   }

   std::cout << sum;

}
