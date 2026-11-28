/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_1___ @ 0x18014D680
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_1_::dtor$0 @ 0x180360FCD (_Microsoft--Diagnostics--SettingsManager--DownloadSettingsWorkCallback_--_1_--dtor$0.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback_::_2_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rsi
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v7; // rdi

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v7 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
      std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872));
      *((_QWORD *)UsageAnalyzer + 132) += v7;
      _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872));
    }
  }
}
