/*
 * XREFs of ?GetScenarioStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioStorage@23@_N@Z @ 0x180173894
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2118 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F303C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::IScenarioStorage *__fastcall Microsoft::Diagnostics::LifetimeManager::GetScenarioStorage(
        Microsoft::Diagnostics::LifetimeManager *this,
        char a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 256, 0LL, 0LL) && !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::IScenarioStorage *)*((_QWORD *)this + 256);
}
