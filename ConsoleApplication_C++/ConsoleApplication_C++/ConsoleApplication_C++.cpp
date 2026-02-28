#pragma region Vector
//        /*
//        Vector
//        - What Is Vector ?
//        --- Vector Is A Container For Similar Data Like Array
//        --- Vectors Are Dynamic Arrays => Array That Can Change In Size
//        --- Vector Is A Class Template
//        - Vector Syntax => vector <Type> VariableName
//        - Vector Create With All Methods
//        - Loop On Elements
//        

//        */
//        
//        #include <iostream>
//        #include <vector> // Include The Vector Library To Use It
//        
//        using namespace std;
//        
//        int main()
//        {
//            vector<int> numsOne = { 10, 20, 30, 40 };
//            vector<int> numsTwo{ 100, 200, 300, 400 };
//            vector<int> numsThree(4, 50); // Create A Vector With 4 Elements And Each Element Is 50
//        
//            for (int i = 0; i < numsOne.size(); i++)
//            {
//                cout << numsOne.at(0)  << " ";
//            }
//        
//            cout << "\n===========\n";
//        
//            for (int i = 0; i < numsTwo.size(); i++)
//            {
//                cout << numsTwo.at(i) << " ";
//            }
//        
//            cout << "\n===========\n";
//        
//            for (int i = 0; i < numsThree.size(); i++)
//            {
//                cout << numsThree.at(i) << " ";
//            }
//        
//            cout << "\n===========\n";
//        
//            // Get The Number Of Elements In The Vector
//            cout << "Number Of Elements Is: " << numsThree.size() << "\n";
//        
//            // Add An Element To The End Of The Vector
//            numsThree.push_back(1000);
//        
//            // Get The Number Of Elements In The Vector after Adding An Element
//            cout << "Number Of Elements Is: " << numsThree.size() << "\n";
//        
//            cout << "\n===========\n";
//            // Access An Element And Change It
//            numsThree.at(0) = 1000;
//        
//        
//            // Loop On The Vector After Changing An Element to See The Change
//            for (int i = 0; i < numsThree.size(); i++)
//            {
//                cout << numsThree.at(i) << " ";
//            }
//        
//            cout << "\n===========\n";
//        
//            return 0;
//        }
#pragma endregion

#pragma region Vector VS Array

//    /*
//      Vector
//      --- Vector vs Array
//    
//      - Vector
//      --- It Need A Standard Header To Work
//      --- Can Be Resized After Insertion Or Deletion Of Elements
//      --- Not Index Based And Elements Accessed By Iterators
//      --- Vectors Are Slower Than Arrays
//      --- Vectors Occupy More Memory
//      --- Available In C++ Only
//    
//      - Array
//      --- C-Array Is Language Construct
//      --- Cannot Be Resized After Its Defined
//      --- Elements Accessed By Indexes
//      --- Arrays Are Faster Than Vectors
//      --- Arrays Occupy Less Memory
//      --- Available In C & C++
//    
//      When To Use Vector
//      --- When We Don't Know The Size Of The List
//    
//      When We Use Array
//      --- When It Comes To Performance & Speed
//    
//      [1] After Learning Pointers There Will Be More Things To Compare
//      [2] You Can Still Create Dynamic Array But Vector Is Better
//    */
//    
//    #include <iostream>
//    #include <vector>
//    #include <array>
//    
//    using namespace std;
//    
//    void calc(vector<int> numsVector)
//    {
//        int result = 0;
//        for (int i = 0; i < numsVector.size(); i++)
//        {
//            result += numsVector[i];
//        }
//        cout << "Result Is: " << result << "\n";
//    }
//    
//    int main()
//    {
//        int nums[4] = { 10, 20, 30 };
//        cout << nums[2] << "\n";
//        nums[3] = 100;
//        cout << nums[3] << "\n";
//    
//        cout << "=========\n";
//    
//        array<int, 4> numsArray = { 10, 20, 30 };
//        cout << numsArray[2] << "\n";
//        numsArray[3] = 100;
//        cout << numsArray[3] << "\n";
//    
//        cout << "=========\n";
//    
//    
//        vector<int> arrayOfNumbers = { 10, 20, 30, 40, 100, 300 };
//    
//        calc(arrayOfNumbers);
//    
//        return 0;
//    }

#pragma endregion

#pragma region Vector - Access, Add, Update And Delete
//    /*
//      Vector
//    
//      - Access
//      --- at()
//      --- Square Brackets [] < Do Not Use
//      - Add
//      --- push_back => Add Element To The End
//    
//      - Update
//      --- at()
//    
//      - Delete
//      --- pop_back() => Remove Element From The End
//    */
//    
  //  #include <iostream>
  //  #include <vector>
  //  
  //  using namespace std;
  //  
  //  int main()
  //  {
  //      vector<int> nums = { 10, 20, 30 };
  //      cout << nums.at(2) << "\n";
  //      cout << nums[2] << "\n";
  //      nums.push_back(40);
  //      cout << nums.size() << "\n"; // 4
  //      cout << nums.at(3) << "\n"; // 40
  //      nums.at(3) = 100;
  //      cout << nums.at(3) << "\n"; // 100
  //      nums.push_back(500);
  //      cout << nums.size() << "\n"; // 5
  //      cout << nums.at(4) << "\n"; // 500
  //      nums.pop_back();
  //      cout << nums.size() << "\n"; // 4
		//cout << nums.at(3) << "\n"; // 100
  //      return 0;
  //  }


#pragma endregion

#pragma region Vector - Functions
//        
//                /*
//                  Vector
//                  - size()     => Current Number Of Elements
//                  - max_size() => Maximum Number Of Elements
//                  - front()    => First Element
//                  - back()     => Last Element
//                  - clear()    => Clear All Elements From Vector
//                  - empty()    => Check If Its Empty Or No
//                  - erase(iterator) => Remove An Element From The Vector By Its Iterator
//                */
//        
//        #include <iostream>
//        #include <vector>
//        
//        using namespace std;
//        
//        int main()
//        {
//            vector<int> nums = { 10, 20, 30, 40 };
//            auto it1 = nums.end() - 1;
//            cout << *it1 << endl;
//            
//        
//        
//            cout << nums.size() << "\n";
//            cout << nums.max_size() << "\n";
//            nums.push_back(50);
//            nums.push_back(60);
//            nums.push_back(70);
//            nums.push_back(80);
//            cout << nums.front() << "\n";
//            cout << nums.at(0) << "\n";
//            cout << nums.back() << "\n";
//            cout << nums.at(nums.size() - 1) << "\n";
//            nums.clear();
//            cout << nums.size() << "\n";
//            nums.push_back(100);
//            if (nums.empty())
//            {
//                cout << "Vector Is Empty\n";
//            }
//            else
//            {
//                cout << "Vector Is Not Empty\n";
//            }
//            return 0;
//        }
#pragma endregion

#pragma region Iterator And Why To Use
    /*
      Vector
      - Iterator
    
      --- Containers
      ------ Array
      ------ Vector
      ------ List
    
      --- What Is Iterators
      ------ Iterators Used To Point To Memory Address Of The Container
    
      --- Why We Use Iterators
      [1] Simplify The Code => No Need To See The Full Iteration On Containers
      [2] Support For Many Algorithms Like Sorting And Finding
      [3] Allow The Dealing With One Element Without The Need To Load The Full List
      [4] Work The Same Way With All Containers
      [5] It Reduce The Complexity And Execution Time Of The Application
    
      --- Syntax
      ------ Container<Type>::iterator IteratorName;
    
      --- Initialize
      ------ With Vector Syntax
      ------ With Auto Keyword
    
      --- Print
      ------ [*] Dereference => Dont Print The Iterator, Print What Its Point To
    
      --- Notes
      ------ This Is Not Pointer, We Will Talk About Pointer Later
    
      Search For
      - Iterators Type
      - C++ Containers
    */
    
    //#include <iostream>
    //#include <vector>
    //
    //using namespace std;
    //
    //int main()
    //{
    //    int x = 10;
    //    int* ptr = &x;
    //    vector<int> nums = { 10, 20, 30, 40 };
    //    //first way to initialize an iterator
    //    // locate the first element of the vector and point to it
    //    vector<int>::iterator it = nums.begin();

    //    //second way to initialize an iterator
    //    //locate the second element of the vector and point to it
    //    auto ite = nums.begin() + 1;

    //    //iterators with vector
    //    cout << "First Element Is: " << *it << "\n";

    //    //cant do it
    //    //cout << " First element addresse" << it << "\n";


    //    cout << "Second Element Is: " << *ite << "\n";
    //    cout << "First Element Is: " << *nums.begin() << "\n";

    //    //int and pointer
    //    cout << "The Value of X is : " << x << "\n";
    //    cout << "the Value Of Ptr Is : " << ptr << "\n";
    //    cout << "The Value Pointed By Ptr Is : " << *ptr << "\n";

    //    nums.erase(nums.begin(), nums.begin() + 2);

    //    cout << "First Element After Delete Is: " << *nums.begin() << "\n";

    //    return 0;
    //}

#pragma endregion

#pragma region Traversing With Iterator

//    /*
//      Vector
//    
//      - Iterator
//      --- Traversing
//      ------ begin()
//      ------ end()
//      ------ advance()
//    */
//    
  //  #include <iostream>
  //  #include <vector>
  //  
  //  using namespace std;
  //  
  //  int main()
  //  {
  //      vector<int> nums = { 10, 20, 30, 40 };
  //  
  //      //begin() return an iterator that point to the first element of the vector
  //      vector<int>::iterator first = nums.begin();
  //  
  //  
  //      //end() return an iterator that point to the next element after the last element
  //      //so we need to do -1 to point to the last element
  //      vector<int>::iterator last = nums.end() - 1;
  //  
  //  
  //      cout << "First Element Is: " << *first << "\n"; // 10
  //      cout << "second element is: " << *(first + 1) << "\n"; // 20
  //  
  //      cout << "Second Element Is: " << first[1] << "\n"; // 20 random access
  //      cout << "Third Element Is: " << first[2] << "\n"; // 30  random access
  //      
  //      cout << "Last Element Is: " << *last << "\n"; // 40
  //      cout << "Before Last Element Is: " << last[-1] << "\n"; // 30 random access
  //      cout << "Before Last Element Is: " << *(last - 1) << "\n"; // 30
  //  
  //      advance(first, 3);//it tell to iterator change 3 steps from its point
  //  
  //      cout << "First Element Is: " << *first << "\n"; // 40
  //  
  //      advance(first, -2); //it tell to iterator return 2 steps from its point
  //  
  //      cout << "First Element Is: " << *first << "\n"; // 20

  //      advance(last, -3);
  //      
		//cout << "Last Element Is: " << *last << "\n"; // 10
  //  
  //      return 0;
  //  }

#pragma endregion

#pragma region Loop With Iterator And Ranged Loop

    //    /*
    //      Vector
    //      - Iterator
    //      --- Loop With Iterator
    //      --- Ranged Loop With For
    //    */
    //    
        //#include <iostream>
        //#include <vector>
        //
        //using namespace std;
        //
        //int main()
        //{
        //    vector<int> nums = { 10, 20, 30, 40 };
        //    vector<int>::iterator it;
        //
    
        //    
    
        //    // Loop With Iterator first way to loop
        //    for (it = nums.begin(); it != nums.end(); it++)
        //    {
        //        cout << *it << "\n";
        //    }
        //
        //    cout << "================\n";
        //
        //    // Ranged Loop With For secound way to loop
        //    for (int val : nums)
        //    {
        //        cout << val << "\n";
        //    }
        //
        //    cout << "================\n";
        //
        //    // Ranged Loop with an array
        //    int numbers[5] = { 20, 40, 60, 80, 100 };
        //
        //    for (int myNumber : numbers)
        //    {
        //        cout << myNumber << "\n";
        //    }
        //
        //    return 0;
        //}
#pragma endregion

#pragma region Use Iterator To Count, Sort & Reverse

        
          //Vector
          //- Use Iterator To:
          //--- Sort
          //--- Count
          //--- Reverse
        
        
        //#include <iostream>
        //#include <vector>
        //#include <algorithm> // should call this
        
   //     using namespace std;
   //     
        //int main()
   //     {
   //         vector<int> nums = { 10, 500, 60, -20, 20, 20, 100, 20 };
   //     
   //         int val = 20;
   //         int countTimes = count(nums.begin(), nums.end(), val);
			//cout << "Number " << val << " Found " << countTimes << " Times\n";
   //         cout << "=====================\n";
   //     
   //         for (int& n : nums)
   //         {
   //             cout << n << "\n";
   //         }
   //     
   //         cout << "=====================\n";
   //     
   //         sort(nums.begin(), nums.end()); //it sort the vector in ascending order if called it after reverse give you Asc
   //     
   //         for (int& n : nums)
   //         {
   //             cout << n << "\n";
   //         }
   //     
   //         cout << "=====================\n";
   //     
   //         reverse(nums.begin(), nums.end()); //it reverse the vector if called it after sort give you Desc
   //     
   //     //    for (int& n : nums)
   //     //    {
   //     //        cout << n << "\n";
   //     //    }
   //     //
   //     //    //cout << "=====================\n";
   //     //
   //     //    return 0;
   //     //}

#pragma endregion

#pragma region Find Center of Star Graph

        /*
          Vector
          - Find Center Of Star Graph
          --- A Star Graph Is A Graph With One Center Node And All Other Nodes Are Connected To It And Not Connected To Each Other
          --- Given An Array Edges Where edges[i] = [ui, vi] Is An Undirected Edge Between The Nodes ui And vi Of The Graph, Return The Center Of The Star Graph
        */
        
  //      #include <iostream>
  //      #include <vector>
  //      
  //      using namespace std;
  //      
  //      int findCenter(vector<vector<int>>& edges)
  //      {
		//	int a = edges[0][0];
		//	int b = edges[0][1];
  //          if (a == edges[1][0] || a== edges[1][1]) {
  //              return edges[0][0];
  //          }
  //          if (b == edges[1][0] || b == edges[1][1]) {
  //              return edges[0][1];
  //          }
		//	return -1;
  //      }
  //      
  //      int main()
  //      {
  //          vector<vector<int>> edges = 
  //          { {1, 2}, 
  //            {1, 3}, 
  //            {4, 1} 
  //          };
  //          cout << "Center Of The Star Graph Is: " << findCenter(edges) << "\n";
  //          return 0;
		//}
#pragma endregion

#pragma region Find the Town Judge

//      #include <iostream>
//      #include <vector>
//      using namespace std;
//      
//class Solution {
//public:
//    int findJudge(int n, vector<vector<int>>& trust) {
//		vector<int> degree(n + 1, 0);
//            
//        for (auto& t : trust) {
//			int a = t[0],b = t[1];
//			degree[a]--; // The person who trusts someone else cannot be the judge
//			degree[b]++; // The person who is trusted by someone else cannot be the judge;
//        }
//        for(int i = 1; i <= n; i++) {
//            if (degree[i] == n - 1) {
//                  return i;
//            }
//        }
//		return -1;
//    }
//};
//int main() {
//	int n = 4;
//    vector<vector<int>> trust = { {1, 3}, {2, 3},{4,3} };
//	Solution solution;
//    int judge = solution.findJudge(n, trust);
//    cout << "The Town Judge Is: " << judge << "\n";
//	return 0;
//}
#pragma endregion

#pragma region Find if Path Exists in Graph
//#include <iostream>
//#include <vector>
//#include <queue>
//using namespace std;
//
///*
//* 
//edges{
//    0 -> {1,0},
//    1 -> {2,0},
//    2 -> {3,2};
//}
//
//adj{
//   0 -> {1,2}
//   1 -> {0}
//   2 -> {0,3}
//   3 -> {2}
//}
//visited
//    {false,false,false,false};
//*/
//
//class Solution {
//public:
//    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
//
//        vector<bool> visited (n , false);
//        queue<int> q;
//        vector<vector<int>> adj(n);
//        for (auto& edge : edges) {
//            adj[edge[0]].push_back(edge[1]);
//            adj[edge[1]].push_back(edge[0]);
//        }
//
//        if (source == destination)
//            return true;
//
//        visited[source] = true;
//        q.push(source);
//        while (!q.empty()) {
//
//            int node = q.front();
//            q.pop();
//
//            if (node == destination)
//                return true;
//
//            for (int neighbor : adj[node]) {
//                if (!visited[neighbor]) {
//                    visited[neighbor] = true;
//                    q.push(neighbor);
//                }
//            }
//        }
//        return false;
//    }
//};
//int main() {
//	int n = 4;
//    int source = 1;
//    int destination = 3;
//	vector<vector<int>> edges = { {1, 0}, {2, 0}, {3, 2} };
//    Solution s;
//	bool judge = s.validPath(n, edges , source , destination);
//    cout << judge;
//}

#pragma region BFS
//#pragma region Find if Path Exists in Graph
//#include <iostream>
//#include <string>
//#include <vector>
//#include <algorithm>
//#include <queue>
//
//using namespace std;

/*
edges {
{0,1}
{0,2}
{3,4}
}

adj{
0 -> {1,2}
1 -> {0}
2 -> {0}
3 -> {4}
4 -> {3}
}

q = {}     
            //0    //1   //2   //3    //4
visisted = {true, true, true, false, false,}
*/

//class Solution {
//public:                                                    //1          //3
//    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
//        vector<vector<int>> adj(n);
//        for (auto& edge : edges) {
//            adj[edge[0]].push_back(edge[1]);
//            adj[edge[1]].push_back(edge[0]);
//        }
//        vector<bool> visited(n, false);
//        queue<int> q;
//
//        q.push(source);
//        visited[source] = true;
//
//        while (!q.empty()) {
//            int node = q.front();
//            q.pop();
//
//            if (node == destination) return true;
//                                
//            for (int neighbor : adj[node]) {
//                if (!visited[neighbor]) {
//                    visited[neighbor] = true;
//                    q.push(neighbor);
//                }
//            }
//        }
//        return false;
//    }
//};
#pragma endregion
#pragma region DFS
//#include <iostream>
//#include <vector>
//using namespace std;
/*
    edges = { 

        {0,1}, 
        {0,2}, 
        {2,4}
    };

    adj{

        0 -> {1,2}
        1 -> {0}
        2 -> {0,4}
        4 -> {2}
    };

q = {}
            //0    //1   //2   //4
visisted = {true, true, true, false}
*/


//class Solution {
//public:         //2         //4    
//    bool dfs(int node, int destination, vector<vector<int>>& adj, vector<bool>& visited) {
//        if (node == destination)
//            return true;
//                //2
//        visited[node] = true;
//                   //   //2 -> 0,4
//        for (int neighbor : adj[node]) {
//            if (!visited[neighbor]) {
//                         
//                if(dfs(neighbor, destination, adj, visited))
//                    return true;
//            }
//        }
//
//        return false;
//    }
//	                 //5    { {0,1}, {0,2}, {2,4} }        1              4
//    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
//        vector<vector<int>> adj(n);
//
//        for (auto& edge : edges) {
//            adj[edge[0]].push_back(edge[1]);
//            adj[edge[1]].push_back(edge[0]);
//        }
//
//        vector<bool> visited(n, false);
//		            //1		  //4   
//        return dfs(source, destination, adj, visited);
//    }
//};
//
//int main() {
//    Solution s;
//    int n = 5;
//    vector<vector<int>> edges = { {0,1}, {1,2}, {3,4} };
//    int source = 1;
//    int destination = 4;
//
//    bool find = s.validPath(n, edges, source, destination);
//
//    if (!find)
//        cout << "Not valid Path\n";
//    else
//        cout << "valid Path\n";
//}
#pragma endregion
#pragma endregion

#pragma region test
//#include <iostream>
//#include <vector>
//#include <queue>
//using namespace std;
/*
*
edges{
    0 -> {1,0},
    1 -> {2,0},
    2 -> {3,2};
}

adj{
   0 -> {1,2}
   1 -> {0}
   2 -> {0,3}
   3 -> {2}
}
visited
    {false,false,false,false};
*/
//class Solution {
//public:
//    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
//
//        vector<bool> visited(n, false);
//        queue<int> q;
//        vector<vector<int>> adj(n);
//        for (auto& edge : edges) {
//            adj[edge[0]].push_back(edge[1]);
//            adj[edge[1]].push_back(edge[0]);
//        }
//
//        if (source == destination)
//            return true;
//
//        visited[source] = true;
//        q.push(source);
//        while (!q.empty()) {
//
//            int node = q.front();
//            q.pop();
//
//            if (node == destination)
//                return true;
//
//            for (int neighbor : adj[node]) {
//                if (!visited[neighbor]) {
//                    visited[neighbor] = true;
//                    q.push(neighbor);
//                }
//            }
//        }
//        return false;
//    }
//};
//int main() {
//    int n = 4;
//    int source = 1;
//    int destination = 3;
//    vector<vector<int>> edges = { {1, 0}, {2, 0}, {3, 2} };
//    Solution s;
//    bool judge = s.validPath(n, edges, source, destination);
//    cout << judge;
//}

#pragma endregion

#pragma region Quiz1

#pragma region Find the Town Judge

//#include <iostream>
//#include <vector>
//#include <queue>
//using namespace std;
//
//class Solution {
//public:
//    int findJudge(int n, vector<vector<int>>& trust) {
//        vector<int> degree(n + 1, 0);
//        // بنعمل مصفوفة نعد بيها الثقة لكل شخص
//        for (auto& t : trust) {
//            int a = t[0], b = t[1];
//            degree[a]--;  // a وثق في حد → يبقى مينفعش يبقى judge
//            degree[b]++; // b حد وثق فيه → نزود درجته
//        }
//        for (int i = 1; i <= n; i++) {
//            if(degree[i] == n -1 ) {
//                return i; // ده الشخص اللي الكل وثق فيه m
//			}
//        }
//		return -1;
//    }
//};
//
//int main() {
//	int n = 4;
//	vector<vector<int>> trust = { {1, 3}, {2, 3},{4,3} };
//
//    Solution solution;
//    int judge = solution.findJudge(n, trust);
//
//	if (judge == -1) 
//        cout << "There Is No Town Judge\n";
//    else
//	    cout << "The Town Judge Is: " << judge << "\n";
//
//	return 0;
//}

#pragma endregion

#pragma region find the valid path in graph
/*
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
		vector<bool> visited(n + 1, false);
		queue<int> q;

		vector<vector<int>> adj(n + 1);
        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        if (source == destination)
            return true;

		visited[source] = true;
		q.push(source);

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (node == destination)
				return true;

            for (int nighbor : adj[node]) {
                if (!visited[nighbor]) {
					visited[nighbor] = true;
                    q.push(nighbor);
                }
            }
        }
		return false;
    }
};

int main() {
    int n = 4;
    vector<vector<int>> trust = { {1, 2}, {2, 3},{4,3} };

    Solution s;
	bool judge = s.validPath(n, trust, 1, 4);
    if (judge)
        cout << "True\n";
    else
        cout << "False\n";

    return 0;
}
*/
#pragma endregion

#pragma region the power(Backtracking)

//#include <iostream>
//#include <vector>
//#include <queue>
//using namespace std;
//
//class Solution {
//public:
//    /*
//    result = {
//        {[]},
//        {[1]},
//        {[1,2]},
//        {[1,2,3]},
//        {[1,3]},
//        {},
//        {},
//        {},
//    };
//
//    current = {[1,2]};
//    
//
//    */
//
//    vector<vector<int>> result;
//    vector<int> current;                  //3
//    void backtrack(vector<int>& nums, int index) {
//        result.push_back(current);
//              //2    //2
//        for (int i = index; i < nums.size(); i++) {
//                               //3
//			current.push_back(nums[i]);
//            backtrack(nums, i + 1);
//			current.pop_back();
//        }
//    } 
//        vector<vector<int>> subsets(vector<int>&nums) {
//            backtrack(nums, 0);
//			return result;
//        }
//};
//
//int main() {
//    Solution sol;
//
//    vector<int> nums = { 1, 2, 3 };   // هنا تحط الأرقام اللي عايز تجربها
//
//    vector<vector<int>> answer = sol.subsets(nums);
//
//    // نطبع النتيجة
//    for (auto subset : answer) {
//        cout << "[ ";
//        for (auto num : subset) {
//            cout << num << " ";
//        }
//        cout << "]" << endl;
//    }
//
//}
#pragma endregion

#pragma region The Fibonacci numbers

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> memo(100,-1);
class Solution {
public:
    /*
	fib(0) = 0
	fib(1) = 1
	fib(2) = 1 + 0 = 1
	fib(3) = 1 + 1 = 2
	fib(4) = 2 + 1 = 3
	fib(5) = 3 + 2 = 5
	fib(6) = 5 + 3 = 8
    */
    //fibCompleteSearch     //6
    int fibCompleteSearch(int n) {
          //6
		if (n <= 1) return n;     //5                       //4
		return fibCompleteSearch(n - 1) + fibCompleteSearch(n - 2);
        //fib(5) = fib(4) + fib(3)
        //fib(4) = fib(3) + fib(2)
        //fib(3) = fib(2) + fib(1)
		//fib(2) = fib(1) + fib(0)
    }
    //fibMemoization
    int fibMemoization(int n) {

		if (n <= 1) return n;
        if (memo[n] != -1) return memo[n];

		return memo[n] = fibMemoization(n - 1) + fibMemoization(n - 2);
    }
    //FipTabulation
    int FipTabulation(int n) {
        if (n <= 1)
            return n;

        vector<int> memo2(n + 1);
        memo2[0] = 0;
        memo2[1] = 1;

        for (int i = 2; i <= n; i++) {
			cout << "i: " << i << " => " << memo2[i - 1] << " + " << memo2[i - 2] << " =";
            memo2[i] = memo2[i - 1] + memo2[i - 2];
			cout << memo2[i] << "\n";
        }
        return memo2[n];
    }
};

int main() {
    Solution s;
    int n;

    cout << "Enter n: ";
    cin >> n;

    cout << "Complete Search: " << s.fibCompleteSearch(n) << endl;
    cout << "Memoization: " << s.fibMemoization(n) << endl;
    cout << "Tabulation: " << s.FipTabulation(n) << endl;

    return 0;
}
#pragma endregion

#pragma endregion
