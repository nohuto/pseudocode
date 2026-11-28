/*
 * XREFs of ??$_Emplace_back@AEBU_GUID@@@?$_Uninitialized_backout_al@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x18026D080
 * Callers:
 *     ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@_KPEAU1@AEAV?$allocator@U_GUID@@@0@@Z @ 0x18026DE88 (--$_Uninitialized_copy_n@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_.c)
 * Callees:
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x180181A44 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<_GUID>>::_Emplace_back<_GUID const &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // rcx

  std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
    a1,
    *(_OWORD **)(a1 + 8),
    a2);
  *(_QWORD *)(v2 + 8) += 16LL;
}
