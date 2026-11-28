/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___ @ 0x180049044
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_1_::dtor$3 @ 0x180358CA0 (_Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioById_--_1_--dtor$3.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800491E0 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_pt.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(UsageAnalyzer, *(_QWORD *)a1, *(_QWORD *)(a1 + 8));
  }
}
