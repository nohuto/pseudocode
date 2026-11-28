/*
 * XREFs of ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801BA070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_one_at_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800D04BC (--$_Emplace_one_at_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B5650 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbp
  __int128 *v7; // rdi
  __int128 *v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(__int128 **)(a1 + 608);
  v8 = *(__int128 **)(a1 + 616);
  while ( v7 != v8 )
  {
    v12 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
      (__int64)ScenarioObjectCache,
      &v10,
      (std::_Ref_count_base **)&v12);
    if ( v10 )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_one_at_back<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
        (__int64)a2,
        &v10);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    ++v7;
  }
  return a2;
}
