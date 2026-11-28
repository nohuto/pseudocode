/*
 * XREFs of ??$_To_absolute_time@_JU?$ratio@$00$0DOI@@std@@@std@@YA?A_PAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@@Z @ 0x1800371AC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x180119034 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z @ 0x18019BCE0 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800374E4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

__int64 *__fastcall std::_To_absolute_time<__int64,std::ratio<1,1000>>(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  std::chrono::steady_clock::now(&v7);
  v4 = v7;
  *a1 = v7;
  if ( *a2 > 0 )
  {
    v5 = 1000000 * *a2;
    if ( v4 >= 0x7FFFFFFFFFFFFFFFLL - v5 )
      *a1 = 0x7FFFFFFFFFFFFFFFLL;
    else
      *a1 = v4 + v5;
  }
  return a1;
}
