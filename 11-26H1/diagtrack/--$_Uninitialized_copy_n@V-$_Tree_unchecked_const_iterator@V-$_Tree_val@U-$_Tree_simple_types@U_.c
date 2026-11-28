/*
 * XREFs of ??$_Uninitialized_copy_n@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@_KPEAU1@AEAV?$allocator@U_GUID@@@0@@Z @ 0x1801133D8
 * Callers:
 *     ??$_Insert_counted_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@_K@Z @ 0x18003B114 (--$_Insert_counted_range@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x18003416C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 */

_OWORD *__fastcall std::_Uninitialized_copy_n<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  char v3; // r10
  __int64 i; // r9
  __int64 v6; // rcx
  __int64 j; // rcx

  v3 = 0;
  for ( i = a2; i; --i )
  {
    *a3 = *(_OWORD *)((char *)a1 + 28);
    v6 = a1[2];
    ++a3;
    if ( *(_BYTE *)(v6 + 25) == v3 )
    {
      a1 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v6);
    }
    else
    {
      for ( j = a1[1]; *(_BYTE *)(j + 25) == v3 && a1 == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
        a1 = (_QWORD *)j;
      a1 = (_QWORD *)j;
    }
  }
  return a3;
}
