/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@@Z @ 0x18006398C
 * Callers:
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x180063784 (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180272050 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Unchecked_erase(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  SpookyHash::Hash128(a2 + 2, 0x10uLL, &v9, &v10);
  v4 = a1[3];
  v5 = 2 * (v9 & a1[6]);
  if ( *(_QWORD **)(v4 + 16 * (v9 & a1[6]) + 8) == a2 )
  {
    if ( *(_QWORD **)(v4 + 16 * (v9 & a1[6])) == a2 )
    {
      v6 = a1[1];
      *(_QWORD *)(v4 + 16 * (v9 & a1[6])) = v6;
    }
    else
    {
      v6 = a2[1];
    }
    *(_QWORD *)(v4 + 8 * v5 + 8) = v6;
  }
  else if ( *(_QWORD **)(v4 + 16 * (v9 & a1[6])) == a2 )
  {
    *(_QWORD *)(v4 + 16 * (v9 & a1[6])) = *a2;
  }
  v7 = *a2;
  --a1[2];
  *(_QWORD *)a2[1] = v7;
  *(_QWORD *)(v7 + 8) = a2[1];
  operator delete(a2, (const struct std::nothrow_t *)0x28);
  return v7;
}
