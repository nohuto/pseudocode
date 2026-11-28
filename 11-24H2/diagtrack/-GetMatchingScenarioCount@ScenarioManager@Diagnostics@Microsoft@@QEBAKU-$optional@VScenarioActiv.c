/*
 * XREFs of ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x180107794
 * Callers:
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB388 (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180107828 (--1-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x18010787C (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@UScen.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181F88 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetMatchingScenarioCount(
        __int64 a1,
        __int16 a2,
        __int64 a3)
{
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // r10
  __int64 *v8; // r9
  unsigned int v9; // edi
  char v10; // r11
  __int64 v11; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-40h]
  char v15; // [rsp+79h] [rbp+11h]

  v15 = HIBYTE(a2);
  v4 = a2;
  Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(a1, v13);
  v7 = v14;
  v8 = (__int64 *)*v14;
  v9 = 0;
  v10 = v15;
  while ( v8 != v7 )
  {
    if ( !v4 || v10 == *((_BYTE *)v8 + 32) )
    {
      if ( !*(_BYTE *)a3 )
        goto LABEL_8;
      v11 = *(_QWORD *)(a3 + 8);
      if ( v11 )
      {
        std::bitset<11>::_Xran(v5, v11, v6);
        JUMPOUT(0x18010781FLL);
      }
      if ( (unsigned __int8)std::bitset<11>::test((char *)v8 + 36, 0LL) )
LABEL_8:
        ++v9;
    }
    v8 = (__int64 *)*v8;
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>(v13);
  return v9;
}
