/*
 * XREFs of ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB388
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU?$optional@VScenarioActivityState@Diagnostics@Microsoft@@@better_enums@@U?$optional@VScenarioDefFlags@Diagnostics@Microsoft@@@5@@Z @ 0x180107794 (-GetMatchingScenarioCount@ScenarioManager@Diagnostics@Microsoft@@QEBAKU-$optional@VScenarioActiv.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::NotifyScenarioManagerRulesUpdated(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int16 MatchingScenarioCount; // di
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  MatchingScenarioCount = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475000, 0LL, 0LL) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    v7 = 1;
    v8 = 0LL;
    MatchingScenarioCount = Microsoft::Diagnostics::ScenarioManager::GetMatchingScenarioCount(
                              (__int64)ScenarioManager,
                              1,
                              (__int64)&v7);
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  if ( *((_WORD *)this + 240) >= MatchingScenarioCount )
    MatchingScenarioCount = *((_WORD *)this + 240);
  *((_WORD *)this + 240) = MatchingScenarioCount;
  _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
}
