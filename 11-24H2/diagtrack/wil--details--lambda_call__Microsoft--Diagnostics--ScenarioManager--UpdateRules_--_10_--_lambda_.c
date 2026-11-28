/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___ @ 0x18018CA18
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$5 @ 0x18035FB37 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$5.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_10_::_lambda_2___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rbx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            a2,
                            a3,
                            a4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v5, ScenarioObjectCache);
    *((_BYTE *)ScenarioObjectCache + 112) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  }
}
