/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x1800D3EE0
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1___ @ 0x1800D3EC0 (wil--details--lambda_call__Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_3_--_lambda_.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

int __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_1_::operator()(
        unsigned __int64 **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed __int64 v5; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v8; // rbx

  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL);
  if ( v5 )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v8 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**a1, CurrentThreadCycleTime);
    std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1256));
    *((_QWORD *)UsageAnalyzer + 185) += v8;
    LODWORD(v5) = _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1256));
  }
  return v5;
}
