/*
 * XREFs of ?RearmTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1794
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::OnTimerExpire_::_2_::_lambda_1___ @ 0x1800D18D4 (wil--details--lambda_call__Microsoft--Diagnostics--TraceManager--OnTimerExpire_--_2_--_lambda_1_.c)
 *     ?OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D21C4 (-OnTimerExpire@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180191BF4 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D1854 (-GetExcessiveEventCheckTimerPeriodMillis@TraceManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::RearmTimer(Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  Microsoft::Diagnostics::TraceManager *i; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  char *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  v6 = (char *)this + 224;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  v7 = 1;
  if ( *((_QWORD *)this + 45) )
  {
    for ( i = 0LL; (unsigned int)i < 4; i = (Microsoft::Diagnostics::TraceManager *)(unsigned int)((_DWORD)i + 1) )
    {
      v4 = *((_QWORD *)this + (_QWORD)i + 2);
      v5 = *(_QWORD *)(v4 + 8) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v5 )
        v5 = *(_QWORD *)(v4 + 16) - *(_QWORD *)GUID_NULL.Data4;
      if ( v5 )
      {
        pftDueTime = (_FILETIME)(-10000LL
                               * Microsoft::Diagnostics::TraceManager::GetExcessiveEventCheckTimerPeriodMillis(i));
        SetThreadpoolTimer(*((PTP_TIMER *)this + 45), &pftDueTime, 0, 0);
        goto LABEL_8;
      }
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v6);
  }
  else
  {
LABEL_8:
    _Mtx_unlock(v2);
  }
}
