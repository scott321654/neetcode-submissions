class MinStack {
    stack<int> stk;
    stack<int> min_stk;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        stk.push(val);
        if (min_stk.empty() || val <= min_stk.top()) {
            min_stk.push(stk.top());
        }
    }
    
    void pop() {
        if (min_stk.top() == stk.top()) {
            min_stk.pop();
        }
                    stk.pop();

    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return min_stk.top();
    }
};
