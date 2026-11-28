/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x1801601F8
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18015FA50 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___ @ 0x1801F6038 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_1_.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1801605E4 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rdi
  __int64 v6; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v8; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL) >> 10;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v8 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 96LL),
           CurrentThreadCycleTime);
    Microsoft::Diagnostics::UsageAnalyzer::ReportEscalation(
      UsageAnalyzer,
      *(const struct Microsoft::Diagnostics::IScenarioDef **)(*(_QWORD *)a1 + 8LL),
      **(_BYTE **)(a1 + 8),
      v8,
      v6);
  }
}
