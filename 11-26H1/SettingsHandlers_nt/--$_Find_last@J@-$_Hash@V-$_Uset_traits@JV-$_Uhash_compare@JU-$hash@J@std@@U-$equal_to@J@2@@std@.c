/*
 * XREFs of ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z @ 0x180029538
 * Callers:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x18002B168 (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ?find@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@2@AEBJ@Z @ 0x180048534 (-find@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(qword_1803A2298 + 16 * (a4 & qword_1803A22B0) + 8);
  if ( v4 == qword_1803A2288 )
  {
    *a2 = qword_1803A2288;
LABEL_3:
    a2[1] = 0LL;
  }
  else
  {
    while ( *a3 != *(_DWORD *)(v4 + 16) )
    {
      if ( v4 == *(_QWORD *)(qword_1803A2298 + 16 * (a4 & qword_1803A22B0)) )
      {
        *a2 = v4;
        goto LABEL_3;
      }
      v4 = *(_QWORD *)(v4 + 8);
    }
    *a2 = *(_QWORD *)v4;
    a2[1] = v4;
  }
  return a2;
}
