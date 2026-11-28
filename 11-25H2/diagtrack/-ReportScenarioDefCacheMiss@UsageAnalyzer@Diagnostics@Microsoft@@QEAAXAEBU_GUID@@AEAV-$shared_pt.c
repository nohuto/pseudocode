/*
 * XREFs of ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800491E0
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById_::_5_::_lambda_1___ @ 0x180049044 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioCacheLRU--GetScenarioById_--_5_--_lam.c)
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18003D3C0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18004927C (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 */

int __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(_DWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  if ( !*(_BYTE *)(ThreadLocalStoragePointer[tls_index] + 48LL) )
  {
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      48LL,
      (std::_Mutex_base *)(a1 + 58),
      a1 + 70);
    Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
      v7,
      (std::_Mutex_base *)(a1 + 172),
      a1 + 184);
    LODWORD(ThreadLocalStoragePointer) = Microsoft::Diagnostics::UsageAnalyzer::ProducesDerivedEventStats(a2, a3);
    if ( (_BYTE)ThreadLocalStoragePointer )
      LODWORD(ThreadLocalStoragePointer) = Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
                                             v8,
                                             (std::_Mutex_base *)(a1 + 78),
                                             a1 + 122);
  }
  return (int)ThreadLocalStoragePointer;
}
