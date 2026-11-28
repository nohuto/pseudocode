/*
 * XREFs of ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031A7E0
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV?$bitset@$00@std@@VScenarioDefFlags@23@@Z @ 0x1801538F0 (--$IsBitSet@VScenarioDefFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA_NAEBV.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x18015D95C (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@UScen.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18015D988 (--1-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::NotifyScenarioManagerRulesUpdated(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // r14
  bool v9; // cl
  __int64 v10; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-38h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap((__int64)ScenarioManager, (__int64)&v11);
    v6 = v12;
    v7 = (__int64 *)*v12;
    v8 = 0LL;
    while ( v7 != v6 )
    {
      if ( *((_BYTE *)v7 + 32) )
        v9 = 0;
      else
        v9 = Microsoft::Diagnostics::Utils::Enum::IsBitSet<Microsoft::Diagnostics::ScenarioDefFlags>(
               (_DWORD *)v7 + 9,
               0LL);
      v7 = (__int64 *)*v7;
      v10 = v8 + 1;
      if ( !v9 )
        v10 = v8;
      v8 = v10;
    }
    std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(&v11);
  }
  else
  {
    LOWORD(v8) = 0;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  if ( *((_WORD *)this + 272) >= (unsigned __int16)v8 )
    LOWORD(v8) = *((_WORD *)this + 272);
  *((_WORD *)this + 272) = v8;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
}
