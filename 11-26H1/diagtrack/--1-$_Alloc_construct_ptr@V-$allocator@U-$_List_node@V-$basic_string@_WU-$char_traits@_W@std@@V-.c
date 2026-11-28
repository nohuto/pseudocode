/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180177878
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18019BCA8 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@V-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     _Microsoft::Diagnostics::EventRateInfo::Insert_::_1_::dtor$2 @ 0x1803663FB (_Microsoft--Diagnostics--EventRateInfo--Insert_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddProviderToSlidingWindow_::_1_::dtor$5 @ 0x18036641F (_Microsoft--Diagnostics--EventRateMonitor--AddProviderToSlidingWindow_--_1_--dtor$5.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair__GUID_const__unsigned_long__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair__GUID_const__unsigned_long__void________::_1_::dtor$0 @ 0x180366431 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair__GUID_const__unsigned_long_.c)
 *     _std::_Hash_std::_Uset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::_Uhash_compare_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::hash_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::equal_to_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::emplace_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::dtor$1 @ 0x180374549 (_std--_Hash_std--_Uset_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_180374549.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16>(v1, 48LL);
  return result;
}
