/*
 * XREFs of CrmStateMonitorResourceUsageIsolatedPollCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 *     CrmStateRoutineConnectedStandby
 */

void __fastcall CrmStateMonitorResourceUsageIsolatedPollCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  LOGICAL IsTimerSet; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1 - 64;
  DueTime.QuadPart = 0LL;
  if ( (unsigned int)CrmStateRoutineConnectedStandby(a3) )
  {
    CempLockAcquireExclusive((__int64)&Context);
    *(&Timer + 1) = 0LL;
    dword_1800E4A50 = 0;
    RtlReleaseSRWLockExclusive(&Context);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
  }
  else
  {
    CempLockAcquireExclusive((__int64)&Context);
    IsTimerSet = TpIsTimerSet(Timer);
    *(&Timer + 1) = (PTP_TIMER)v3;
    if ( !IsTimerSet )
    {
      RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(v3 + 96));
      TpSetTimer(Timer, &DueTime, 0, 0x7D0u);
    }
    dword_1800E4A50 = 0;
    RtlReleaseSRWLockExclusive(&Context);
  }
}
