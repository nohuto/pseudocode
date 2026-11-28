/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@recursive_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180184E84
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::RegisterTelemetryTenant_::_2_::_lambda_1_::operator() @ 0x1800C73D8 (_Microsoft--Diagnostics--UtcApiManager--RegisterTelemetryTenant_--_2_--_lambda_1_--operator().c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x180184E40 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 * Callees:
 *     ??$_Wait_until1@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@AEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@AEAU_UInt_is_zero@1@@Z @ 0x180038D68 (--$_Wait_until1@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::recursive_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        __int64 a1,
        _QWORD *a2)
{
  _Thrd_id_t v4; // ebx
  int *v5; // rdi
  char v6; // bp
  int v7; // eax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v10; // [rsp+50h] [rbp+8h] BYREF

  v4 = _Thrd_id();
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, (std::_Mutex_base *)a1);
  v5 = (int *)(a1 + 104);
  v6 = 0;
  if ( v4 == *(_DWORD *)(a1 + 108) )
  {
    if ( *v5 == -1 )
      goto LABEL_8;
    v7 = *v5 + 1;
  }
  else
  {
    v10 = (_DWORD *)(a1 + 104);
    if ( !std::condition_variable::_Wait_until1<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>(
            (_Cnd_t)(a1 + 32),
            (__int64)v9,
            a2,
            &v10) )
      goto LABEL_8;
    *(_DWORD *)(a1 + 108) = v4;
    v7 = 1;
  }
  *v5 = v7;
  v6 = 1;
LABEL_8:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
  return v6;
}
