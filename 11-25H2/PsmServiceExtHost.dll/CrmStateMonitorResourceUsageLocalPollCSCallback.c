/*
 * XREFs of CrmStateMonitorResourceUsageLocalPollCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorResourceUsageQuery
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorResourceUsageLocalPollCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _TP_TIMER *v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v3 = a1 - 64;
  v6 = 0;
  v4 = a1 - 64 + 8;
  DueTime.QuadPart = 0LL;
  if ( (unsigned int)(*a3 - 1) > 0xFFFFFFFD )
  {
    CempLockAcquireExclusive(v4);
    if ( !TpIsTimerSet(*(PTP_TIMER *)(v3 + 88)) )
    {
      CrmStateMonitorResourceUsageQuery((_QWORD *)(v3 + 104), *(_DWORD *)v3, &v8);
      RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(v3 + 96));
      v6 = 100;
      CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v6, 4uLL, 1);
      v5 = *(_TP_TIMER **)(v3 + 88);
      DueTime.QuadPart = -100000000LL;
      TpSetTimer(v5, &DueTime, 0, 0x7D0u);
    }
    *(_DWORD *)(v4 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
  }
  else
  {
    CempLockAcquireExclusive(v4);
    TpSetTimer(*(PTP_TIMER *)(v3 + 88), 0LL, 0, 0);
    *(_DWORD *)(v4 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4);
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v6, 4uLL, 0);
  }
}
