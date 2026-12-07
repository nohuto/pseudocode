/*
 * XREFs of ??1?$list@IV?$allocator@I@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Hash_std::_Umap_traits_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_enum_winrt::WindowsUdk::UI::Shell::ShellView_std::_Uhash_compare_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_std::hash_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation__std::equal_to_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation____std::allocator_std::pair_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_const__enum_winrt::WindowsUdk::UI::Shell::ShellView____0___::_Hash_std::_Umap_traits_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_enum_winrt::WindowsUdk::UI::Shell::ShellView_std::_Uhash_compare_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_std::hash_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation__std::equal_to_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation____std::allocator_std::pair_enum_winrt::Windows::Internal::Shell::Animations::EdgeLocation_const__enum_winrt::WindowsUdk::UI::Shell::ShellView____0____::_1_::dtor$0
 *     _std::_Hash_std::_Uset_traits_unsigned___int64_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_unsigned___int64__0___::_Hash_std::_Uset_traits_unsigned___int64_std::_Uhash_compare_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64____std::allocator_unsigned___int64__0____std::allocator_std::_List_node_unsigned___int64_void________::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<unsigned int>::~list<unsigned int>(void **a1)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x18);
}
