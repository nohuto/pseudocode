/*
 * XREFs of ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_winrt::hstring_const__winrt::hstring__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_winrt::hstring_const__winrt::hstring__void________std::pair_winrt::hstring_const__winrt::hstring__const_&__::_1_::dtor$0
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
        __int64 a1)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(a1);
}
