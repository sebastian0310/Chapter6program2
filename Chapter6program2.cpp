/*Program File Name: Chapter6program2
Programmer: Sebastian Rollings
Date: November 2025
Requirements: Write a modular, procedural program that determines which geographic regions
within a major city (north, south, east, west, and central) had the fewest reported
automobile accidents last year.
*/

#include <iostream>
#include <string>
using namespace std;

int getAccidentNumber(std::string regionName) {
    int accidents;
    while (true) {
        std::cout << "Enter the number of automobile accidents in the " << regionName << ": ";
        std::cin >> accidents;
        break;
    }
    return accidents;
}
void showLowest(int north, int south, int east, int west, int central) {
    int lowestAccidents = north;
    std::string getRegionInfo = "North";

    if (south < lowestAccidents) {
        lowestAccidents = south;
        getRegionInfo = "South";
    }
    if (east < lowestAccidents) {
        lowestAccidents = east;
        getRegionInfo = "East";
    }
    if (west < lowestAccidents) {
        lowestAccidents = west;
        getRegionInfo = "West";
    }
    if (central < lowestAccidents) {
        lowestAccidents = central;
        getRegionInfo = "Central";
    }

    std::cout << "\nThe region with the fewest reported automobile accidents is the "
        << getRegionInfo << " with " << lowestAccidents << " accidents." << std::endl;
}

int main() {
    int northAccidents, southAccidents, eastAccidents, westAccidents, centralAccidents;

    northAccidents = getAccidentNumber("North");
    southAccidents = getAccidentNumber("South");
    eastAccidents = getAccidentNumber("East");
    westAccidents = getAccidentNumber("West");
    centralAccidents = getAccidentNumber("Central");

    showLowest(northAccidents, southAccidents, eastAccidents, westAccidents, centralAccidents);

    return 0;
}