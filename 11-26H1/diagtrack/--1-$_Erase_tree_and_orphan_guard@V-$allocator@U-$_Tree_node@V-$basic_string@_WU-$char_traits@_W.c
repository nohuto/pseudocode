/*
 * XREFs of ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAA@XZ @ 0x1802565FC
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@PEAU21@0@Z @ 0x1800D911C (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     _std::_Tree_std::_Tset_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______0___::_Copy_nodes_0__::_1_::dtor$0 @ 0x18036D0F4 (_std--_Tree_std--_Tset_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_18036D0F4.c)
 * Callees:
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1802553EC (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::wstring,void *>>>(
             *a1,
             a1[1],
             a1[2]);
  return result;
}
