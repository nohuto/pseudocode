/*
 * XREFs of ??$_Find@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@_K@Z @ 0x18010642C
 * Callers:
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010634C (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x18018C0D0 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhas.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Find<_GUID>(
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
LABEL_8:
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
        goto LABEL_8;
      v8 = (_QWORD *)v8[1];
    }
  }
  if ( v8 )
    return v8;
  return v6;
}
