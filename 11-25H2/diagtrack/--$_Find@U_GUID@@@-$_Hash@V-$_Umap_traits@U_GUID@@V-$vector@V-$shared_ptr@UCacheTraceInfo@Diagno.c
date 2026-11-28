/*
 * XREFs of ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x1800D7228
 * Callers:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800D64AC (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x1800D6980 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x1800D71C0 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@D_ea_1800D71C0.c)
 *     ?RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017E290 (-RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Find<_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx

  v4 = a1[3];
  v5 = a3 & a1[6];
  v6 = (_QWORD *)a1[1];
  v7 = 2 * v5;
  v8 = *(_QWORD **)(v4 + 8 * v7 + 8);
  if ( v8 == v6 )
  {
LABEL_7:
    v8 = 0LL;
  }
  else
  {
    v9 = *(_QWORD **)(v4 + 8 * v7);
    while ( 1 )
    {
      v10 = *a2 - v8[2];
      if ( *a2 == v8[2] )
        v10 = a2[1] - v8[3];
      if ( !v10 )
        break;
      if ( v8 == v9 )
        goto LABEL_7;
      v8 = (_QWORD *)v8[1];
    }
  }
  if ( v8 )
    return v8;
  return v6;
}
