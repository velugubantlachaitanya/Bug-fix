#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

struct User {
    int id;
    string name;
    int score;
};

int main() {
    int n;
    cin >> n;

    vector<User> users;
    for (int i = 0; i < n; i++) {
        User u;
        cin >> u.id >> u.name >> u.score;
        users.push_back(u);
    }

    unordered_map<int, int> processed;
    int totalScore = 0;

    for (int i = 0; i < users.size(); i++) {
        if (processed[users[i].id] == 0) {
            totalScore += users[i].score;
            processed[users[i].id] = 1;
        } else {
            totalScore += users[i].score;
        }
    }

    vector<int> finalIds;
    vector<int> finalScores;

    for (int i = 0; i < users.size(); i++) {
        finalIds.push_back(users[i].id);
        finalScores.push_back(users[i].score);
    }

    int maxScore = -100000;
    int minScore = 100000;

    for (int i = 0; i < finalScores.size(); i++) {
        if (finalScores[i] > maxScore) {
            maxScore = finalScores[i];
        }
        if (finalScores[i] < minScore) {
            minScore = finalScores[i];
        }
    }

    cout << totalScore << endl;
    cout << maxScore << endl;
    cout << minScore << endl;

    int checkId;
    cin >> checkId;

    bool found = false;
    for (int i = 0; i < finalIds.size(); i++) {
        if (finalIds[i] == checkId) {
            cout << finalScores[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << 0 << endl;
    }

    return 0;
}
