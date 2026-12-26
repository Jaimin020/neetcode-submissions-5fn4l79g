/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
       int n = lists.size();
       ListNode* ans = new ListNode();
       ListNode* head = ans;
       priority_queue<pair<int,ListNode*>, std::vector<pair<int,ListNode*>>, std::greater<pair<int,ListNode*>>> h;

       for(int i=0;i<n;i++) {
        if(lists[i]!=nullptr)
            h.push({lists[i]->val,lists[i]});
       }

       while(!h.empty()) {
        pair<int,ListNode*> t = h.top();
        h.pop();

        ans->next = new ListNode(t.first);
        ans = ans->next;

        if(t.second->next!=nullptr)
            h.push({t.second->next->val,t.second->next});
       }

       return head->next;
    }
};
