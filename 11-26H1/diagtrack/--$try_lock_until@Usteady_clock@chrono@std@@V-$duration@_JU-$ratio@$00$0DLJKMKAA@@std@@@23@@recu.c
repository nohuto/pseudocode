/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@recursive_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180119924
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x180119034 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z @ 0x18019BCE0 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1801A3670 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

char __fastcall std::recursive_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        __int64 a1,
        __int64 a2)
{
  _Thrd_id_t v4; // ebx
  int *v5; // rdi
  int v6; // eax
  _Mtx_t v8; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]

  v4 = _Thrd_id();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, a1);
  v5 = (int *)(a1 + 152);
  if ( v4 == *(_DWORD *)(a1 + 156) )
  {
    if ( *v5 != -1 )
    {
      v6 = *v5 + 1;
      goto LABEL_4;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v8);
    return 0;
  }
  if ( !std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
          a1 + 80,
          (__int64)&v8,
          a2,
          (_DWORD *)(a1 + 152)) )
  {
    if ( v9 )
      _Mtx_unlock(v8);
    return 0;
  }
  *(_DWORD *)(a1 + 156) = v4;
  v6 = 1;
LABEL_4:
  *v5 = v6;
  if ( v9 )
    _Mtx_unlock(v8);
  return 1;
}
