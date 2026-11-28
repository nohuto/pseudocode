/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator() @ 0x180183F68
 * Callers:
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180183E54 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1___ @ 0x18018FFA0 (wil--details--lambda_call__Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_3_--.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z @ 0x1802FA3AC (-ReportZeroTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  const struct Microsoft::Diagnostics::IScenarioDef ***v6; // rcx
  const struct Microsoft::Diagnostics::IScenarioDef **v7; // rdi
  const struct Microsoft::Diagnostics::IScenarioDef **v8; // rbx
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  v6 = *(const struct Microsoft::Diagnostics::IScenarioDef ****)(a1 + 8);
  v7 = v6[1];
  v8 = *v6;
  v9 = (char *)v7 - (char *)*v6;
  v10 = 1LL;
  v11 = v9 >> 4;
  if ( v11 > 1 )
    v10 = v11;
  v12 = v3 % v10;
  v13 = v3 / v10;
  while ( v8 != v7 )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v12,
                      v4,
                      v5);
    Microsoft::Diagnostics::UsageAnalyzer::ReportZeroTrigger(UsageAnalyzer, *v8, v13);
    v8 += 2;
  }
}
