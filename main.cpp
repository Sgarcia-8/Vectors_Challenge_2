// Vectors_Challenge_2
#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>
#include <limits>

// --- PROTOTYPES ---
void addGrade(std::vector<double>& grades);
void displayGrades(const std::vector<double>& grades);
double calculateAverage(const std::vector<double>& grades);
void findMaxMin(const std::vector<double>& grades);
void countAboveThreshold(const std::vector<double>& grades);

int main() {
    std::vector<double> grades;
    int choice;

    do {
        std::cout << "\n--- GRADE ANALYSIS MENU ---\n";
        std::cout << "1. Add a Grade\n";
        std::cout << "2. Display All Grades\n";
        std::cout << "3. Calculate Average Grade\n";
        std::cout << "4. Find Highest and Lowest Grade\n";
        std::cout << "5. Count Grades Above Threshold\n";
        std::cout << "6. Quit\n";
        std::cout << "Enter your choice: ";

        if (!(std::cin >> choice)) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number.\n";
            continue;
        }

        switch (choice) {
        case 1:
            addGrade(grades);
            break;
        case 2:
            displayGrades(grades);
            break;
        case 3:
            if (!grades.empty())
                std::cout << "Average Grade: " << calculateAverage(grades) << std::endl;
            else
                std::cout << "No grades available to calculate average.\n";
            break;
        case 4:
            findMaxMin(grades);
            break;
        case 5:
            countAboveThreshold(grades);
            break;
        case 6:
            std::cout << "Exiting program. Goodbye!\n";
            break;
        default:
            std::cout << "Choice out of range (1-6).\n";
        }
    } while (choice != 6);

    return 0;
}

// --- FUNCTION DEFINITIONS ---

void addGrade(std::vector<double>& grades) {
    double grade;
    std::cout << "Enter the grade: ";
    if (std::cin >> grade) {
        grades.push_back(grade);
        std::cout << "Grade added successfully.\n";
    }
    else {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid grade input.\n";
    }
}

void displayGrades(const std::vector<double>& grades) {
    if (grades.empty()) {
        std::cout << "The list is empty.\n";
        return;
    }
    std::cout << "Current Grades: ";
    for (double g : grades) {
        std::cout << g << " ";
    }
    std::cout << std::endl;
}

double calculateAverage(const std::vector<double>& grades) {
    double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
    return sum / grades.size();
}

void findMaxMin(const std::vector<double>& grades) {
    if (grades.empty()) {
        std::cout << "No grades to analyze.\n";
        return;
    }
    auto result = std::minmax_element(grades.begin(), grades.end());
    std::cout << "Highest Grade: " << *result.second << std::endl;
    std::cout << "Lowest Grade: " << *result.first << std::endl;
}

void countAboveThreshold(const std::vector<double>& grades) {
    if (grades.empty()) {
        std::cout << "No grades to check.\n";
        return;
    }
    double threshold;
    int count = 0;
    std::cout << "Enter the threshold: ";
    std::cin >> threshold;
    for (double g : grades) {
        if (g > threshold) count++;
    }
    std::cout << "There are " << count << " grades above " << threshold << ".\n";
}
