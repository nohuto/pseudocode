/*
 * XREFs of ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801260E4
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___ @ 0x180124B54 (wil--details--lambda_call__Microsoft--Diagnostics--TraceManager--OnTimerExpire_--_2_--_lambda_1_.c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180125BC8 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1801465A4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801261C8 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::RearmTimer(Microsoft::Diagnostics::TraceManager *this)
{
  __int64 i; // rdx
  Microsoft::Diagnostics::TraceManager *v3; // rcx
  __int64 v4; // rax
  _Mtx_t v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v5, (__int64)this + 272);
  if ( *((_QWORD *)this + 57) )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v3 = (Microsoft::Diagnostics::TraceManager *)*((_QWORD *)this + i + 2);
      v4 = *((_QWORD *)v3 + 1) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v4 )
        v4 = *((_QWORD *)v3 + 2) - *(_QWORD *)GUID_NULL.Data4;
      if ( v4 )
      {
        pftDueTime = (_FILETIME)(-10000LL
                               * Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(v3));
        SetThreadpoolTimer(*((PTP_TIMER *)this + 57), &pftDueTime, 0, 0);
        if ( v6 )
          _Mtx_unlock(v5);
        return;
      }
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v5);
}
