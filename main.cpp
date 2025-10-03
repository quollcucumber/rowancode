#include <bits/stdc++.h>
// #define int long long
using namespace std;
int stringtoint(string s) {
    int val = 0;
    for(char i : s) {
        val *= 10;
        val += i - '0';
    }
    return val;
}
map<string, int> intvars;
map<string, char> charvars;
map<string, vector<int>> vecs;
bool evaluate(vector<string> v, bool ischar) {
    if(ischar) {
        if(v.size() == 1) {
            return (charvars[v[0]]);
        }
        // for(int i = 1; i < v.size(); i++) {
            int i = 1;
            if(v[i] == "==") {
                string left = v[i-1];
                string right = v[i+ 1];
                char leftval;
                char rightval;
                if(charvars.contains(left)) {
                    leftval = charvars[left];
                }else {
                    leftval = left[0];
                }
                if(charvars.contains(right)) {
                    rightval = charvars[right];
                }else {
                    rightval = right[0];
                }
                return leftval == rightval;
            }else if(v[i] == "!=") {
                string left = v[i-1];
                string right = v[i+ 1];
                int leftval;
                int rightval;
                if(intvars.contains(left)) {
                    leftval = intvars[left];
                }else {#include <bits/stdc++.h>
// #define int long long
using namespace std;
int stringtoint(string s) {
    int val = 0;
    for(char i : s) {
        val *= 10;
        val += i - '0';
    }
    return val;
}
map<string, int> intvars;
map<string, char> charvars;
map<string, vector<int>> vecs;
bool evaluate(vector<string> v, bool ischar) {
    if(ischar) {
        if(v.size() == 1) {
            return (charvars[v[0]]);
        }
        // for(int i = 1; i < v.size(); i++) {
            int i = 1;
            if(v[i] == "==") {
                string left = v[i-1];
                string right = v[i+ 1];
                char leftval;
                char rightval;
                if(charvars.contains(left)) {
                    leftval = charvars[left];
                }else {
                    leftval = left[0];
                }
                if(charvars.contains(right)) {
                    rightval = charvars[right];
                }else {
                    rightval = right[0];
                }
                return leftval == rightval;
            }else if(v[i] == "!=") {
                string left = v[i-1];
                string right = v[i+ 1];
                int leftval;
                int rightval;
                if(intvars.contains(left)) {
                    leftval = intvars[left];
                }else {
                    leftval = stringtoint(left);
                }
                if(intvars.contains(right)) {
                    rightval = intvars[right];
                }else {
                    rightval = stringtoint(right);
                }
                return leftval != rightval;
            }
        // }
    }else {
        if(v.size() == 1) {
            return (intvars[v[0]]);
        }
            int i = 1;
            string left = v[i-1];
            string right = v[i+ 1];
            int leftval;
            int rightval;
            if(intvars.contains(left)) {
                leftval = intvars[left];
            }else {
                leftval = stringtoint(left);
            }
            if(intvars.contains(right)) {
                rightval = intvars[right];
            }else {
                rightval = stringtoint(right);
            }
            if(v[i] == "==")return leftval == rightval;
            if(v[i] == "!=") return leftval != rightval;
            if(v[i] == ">") return leftval > rightval;
            if(v[i] == "<") return leftval < rightval;
        
    }
    return false;
}
int evaluateint(vector<string> v) {
    if(v.size() == 1) {
        if(intvars.contains(v[0])) {
            return intvars[v[0]];
        }else {
            return stringtoint(v[0]);
        }
    }
    if(v.size() == 2) {
        if(intvars.contains(v[1])) {
            return vecs[v[0]][intvars[v[1]]];
        }
        return vecs[v[0]][stringtoint(v[1])];
    }
    int val1;
    if(intvars.contains(v[0])) {
        val1 = intvars[v[0]];
    }else {
        val1 = stringtoint(v[0]);
    }
 
    int val2;
    if(intvars.contains(v[2])) {
        val2 = intvars[v[2]];
    }else {
        val2 = stringtoint(v[2]);
}

    if(v[1] == "+") return val1 + val2;
    if(v[1] == "*") return val1 * val2;
    if(v[1] == "-") return val1 - val2;
    if(v[1] == "/") return val1 / val2;
    if(v[1] == "%") return val1 % val2;
}
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    //Writing own programming language frfr
     ifstream program;
    program.open("program.txt");

 
    //Program.txt is an example of some code
     while(program.good()) {
         string s;
         program >> s;
         instructions.push_back(s);
     }
    int total = 0;
    map<string, int> pos;
 
    // for(int i = 0; i < instructions.size(); i++) {
        // cout<<'"'<<instructions[i]<<'"'<<",";
    // }
    for(int i = 0; i < instructions.size(); i++) {
        if(instructions[i] == "int") {
            intvars[instructions[++i]] = 0;
        }else if(instructions[i] == "char") {
            charvars[instructions[++i]] = 0;
        }else if(instructions[i] == "vec") {
            vecs[instructions[++i]] = {};
        }else if(instructions[i] == "read") {
            string readtoo = instructions[++i];
            if(intvars.contains(readtoo)) {
                int val;
                cin >> val;
                intvars[readtoo] = val;
            }else if(charvars.contains(readtoo)) {
                char val;
                cin >> val;
                charvars[readtoo] = val;
            }
        }else if(instructions[i] == "add") {
            string one = instructions[++i];
            string val = (instructions[++i]);
            int val2;
            if(intvars.contains(val)) {
                 val2 = intvars[val];
            }else {
                val2 = stringtoint(val);
            }
            vecs[one].push_back(val2);
        } else if(instructions[i] == "set") {
            string vect = instructions[++i];
            string position = (instructions[++i]);
            int intpos;
            if(intvars.contains(position)) {
                intpos = intvars[position];
            }else {
                intpos = stringtoint(position);
            }
            string update = (instructions[++i]);
            int updateint;
            if(intvars.contains(update)) {
                updateint = intvars[update];
            }else {
                updateint = stringtoint(update);
            }
            vecs[vect][intpos] = updateint;
        }else if(instructions[i] == "prints") {
            cout<< instructions[++i];
        }else if(instructions[i] == "print") {
            total ++ ;
            cout<<intvars[instructions[++i]];
        }else if(instructions[i] == "newline") {
            cout<<'\n';
        }else if(instructions[i] == "space") {
            cout<<' ';
        }else if(instructions[i] == "ifint") {
            vector<string> vec;
            while(instructions[++i] != "{") {
                vec.push_back(instructions[i]);
            }
            bool works = evaluate(vec, false);
            if(works) {
 
            }else {
                int brackets = 1;
                while(true) {
                    i++;
                    if(instructions[i] == "}") brackets--;
                    if(instructions[i] == "{") brackets++;
                    if(brackets == 0) {
                        break;
                    }
                }
            }
        }else if(instructions[i] == "ifchar") {
            vector<string> vec;
            while(instructions[++i] != "{") {
                vec.push_back(instructions[i]);
            }
            bool works = evaluate(vec, true);
            if(works) {
 
            }else {
                int brackets = 1;
                while(true) {
                    i++;
                    if(instructions[i] == "}") brackets--;
                    if(instructions[i] == "{") brackets++;
                    if(brackets == 0) {
                        break;
                    }
                }
            }
        }else if(intvars.contains(instructions[i])) {
            string s = instructions[i];
            i++;
            vector<string> v;
            if(instructions[i++] == "=") {
                if(instructions[i] == "(") {
                    while(instructions[++i] != ")") {
                        v.push_back(instructions[i]);
                    }
                }
            }
            intvars[s] = evaluateint(v);
        }else if(instructions[i] == "goto") {
            i = pos[instructions[++i]];
        }else if(instructions[i][instructions[i].size()-1] == ':') {
            instructions[i].pop_back();
            pos[instructions[i]] = i;
        }
    }
    return 0;
}
                  
