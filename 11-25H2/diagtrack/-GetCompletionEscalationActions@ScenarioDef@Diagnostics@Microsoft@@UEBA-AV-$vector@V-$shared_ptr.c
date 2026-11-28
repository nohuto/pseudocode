/*
 * XREFs of ?GetCompletionEscalationActions@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18028CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AA3B0 (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802626E4 (--$_Emplace_reallocate@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wchar_t *ScenarioObjectCache; // rbp
  _OWORD *v7; // rsi
  _OWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-28h]
  unsigned __int16 v14[12]; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = (wchar_t *)Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     (__int64)a2,
                                     a3,
                                     a4);
  v7 = *(_OWORD **)(a1 + 608);
  v8 = *(_OWORD **)(a1 + 616);
  while ( v7 != v8 )
  {
    *(_OWORD *)v14 = *v7;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IActionDef>(
      ScenarioObjectCache,
      &v12,
      v14);
    v10 = a2[1];
    if ( v10 == a2[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
        a2,
        v10,
        &v12);
    else
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Emplace_back_with_unused_capacity<std::shared_ptr<Microsoft::Diagnostics::IActionDef>>(
        (__int64)a2,
        (__int64)&v12,
        v9);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    ++v7;
  }
  return a2;
}
