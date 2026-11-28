/*
 * XREFs of ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B1360
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800B04E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___ @ 0x1800B1A24 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioById_--_5_--_lam.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18003B320 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B19A4 (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( !*(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      48LL,
      (__int64)(a1 + 50),
      a1 + 74);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v6,
      (__int64)(a1 + 212),
      a1 + 236);
    if ( (unsigned __int8)Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(a2, a3) )
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v7,
        (__int64)(a1 + 82),
        a1 + 138);
  }
}
