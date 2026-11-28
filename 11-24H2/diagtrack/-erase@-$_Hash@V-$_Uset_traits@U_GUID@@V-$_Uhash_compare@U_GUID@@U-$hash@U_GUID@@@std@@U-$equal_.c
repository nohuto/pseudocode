/*
 * XREFs of ?erase@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@2@V32@@Z @ 0x1802921C4
 * Callers:
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@5@@Z @ 0x180291E50 (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  _QWORD *result; // rax

  v6 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>((__int64)a1, a3 + 16);
  v7 = a1[3];
  v8 = 2 * (a1[6] & v6);
  if ( *(char **)(v7 + 16 * (a1[6] & v6) + 8) == a3 )
  {
    if ( *(char **)(v7 + 16 * (a1[6] & v6)) == a3 )
    {
      v9 = a1[1];
      *(_QWORD *)(v7 + 8 * v8) = v9;
    }
    else
    {
      v9 = *((_QWORD *)a3 + 1);
    }
    *(_QWORD *)(v7 + 8 * v8 + 8) = v9;
  }
  else if ( *(char **)(v7 + 16 * (a1[6] & v6)) == a3 )
  {
    *(_QWORD *)(v7 + 16 * (a1[6] & v6)) = *(_QWORD *)a3;
  }
  v10 = *(_QWORD *)a3;
  --a1[2];
  **((_QWORD **)a3 + 1) = v10;
  *(_QWORD *)(v10 + 8) = *((_QWORD *)a3 + 1);
  std::_Deallocate<16,0>(a3, (const struct std::nothrow_t *)0x20);
  result = a2;
  *a2 = v10;
  return result;
}
