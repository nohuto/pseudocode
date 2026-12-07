/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@Uguid@winrt@@PEAX@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Hash_std::_Umap_traits_HWND_____HWINEVENTHOOK_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_std::pair_HWND_____const_HWINEVENTHOOK________0___::emplace_std::pair_HWND_____const_HWINEVENTHOOK________::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::WindowData::SyncWindowTabDataModel_::_1_::dtor$19
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAllAppTabAllotment_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::implementation::WindowTabHost::GetAllAppTabAllotment_::_1_::dtor$15
 * Callees:
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@_N@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<winrt::guid,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<winrt::guid,void *>>>(
        __int64 a1)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<winrt::hstring const,bool>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<winrt::hstring const,bool>,void *>>>(a1);
}
