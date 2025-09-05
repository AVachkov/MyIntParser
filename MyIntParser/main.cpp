//
//  main.cpp
//  MyIntParser
//
//  Created by Anton Vachkov on 15.06.25.
//

#include <iostream>
#include <climits>

// if -2,147,483,647 returned - wrong input
int parseToInt32(std::string numberToParse) {
    if (numberToParse.empty()) {
        return INT32_MIN;
    }
    
    int startIndex = 0;
    bool isNegative = false;
    
    if (numberToParse[0] == '-') {
        isNegative = true;
        startIndex++;
    }
    else if (numberToParse[0] == '+') {
        startIndex++;
    }
    
    if (numberToParse[startIndex] < '0' || numberToParse[startIndex] > '9') {
        return INT32_MIN;
    }
    
    int desiredNumber = 0;

    for (int i = startIndex; i < numberToParse.size(); i++) {
        if (numberToParse[i] < '0' || numberToParse[i] > '9') {
            return INT32_MIN;
        }

        int digit = numberToParse[i] - '0';
        
        if (desiredNumber > (INT32_MAX - digit) / 10) {
            return INT32_MIN;
        }
        
        desiredNumber = desiredNumber * 10 + digit;
    }
    
    return (isNegative) ? -1 * desiredNumber : desiredNumber;
}

int main() {
    std::cout << parseToInt32("avs") << std::endl;

    return 0;
}
