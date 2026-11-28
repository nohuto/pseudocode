/*
 * XREFs of ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x1801819B8
 * Callers:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x180181A44 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<ProcessKey>::_Emplace<ProcessKey const &>(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax
  _QWORD *v9; // rcx

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list too long");
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  result = (_QWORD *)std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
                       v7,
                       v6 + 2,
                       a3);
  ++*(_QWORD *)(a1 + 8);
  v9 = *(_QWORD **)(a2 + 8);
  *result = a2;
  result[1] = v9;
  *(_QWORD *)(a2 + 8) = result;
  *v9 = result;
  return result;
}
