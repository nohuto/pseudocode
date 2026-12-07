/*
 * XREFs of CrmStateMonitorResourceUsageLocalPollCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorResourceUsageQuery
 *     CrmStateMonitorStateSet
 *     CrmStateRoutineConnectedStandby
 */

void __fastcall CrmStateMonitorResourceUsageLocalPollCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  _TP_TIMER *v6; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+58h] [rbp+20h] BYREF

  v3 = a1 - 64;
  v7[0] = 0LL;
  v8 = 0;
  DueTime.QuadPart = 0LL;
  v4 = CrmStateRoutineConnectedStandby(a3);
  v5 = v3 + 8;
  if ( v4 )
  {
    CempLockAcquireExclusive(v5);
    TpSetTimer(*(PTP_TIMER *)(v3 + 88), 0LL, 0, 0);
    *(_DWORD *)(v3 + 16) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
    TpWaitForTimer(*(PTP_TIMER *)(v3 + 88), 1u);
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v8, 4uLL, 0, v7[0]);
  }
  else
  {
    CempLockAcquireExclusive(v5);
    if ( !TpIsTimerSet(*(PTP_TIMER *)(v3 + 88)) )
    {
      CrmStateMonitorResourceUsageQuery(v3 + 104, *(_DWORD *)v3, v7);
      RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(v3 + 96));
      v8 = 100;
      CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v8, 4uLL, 1, v7[0]);
      v6 = *(_TP_TIMER **)(v3 + 88);
      DueTime.QuadPart = -100000000LL;
      TpSetTimer(v6, &DueTime, 0, 0x7D0u);
    }
    *(_DWORD *)(v3 + 16) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  }
}
