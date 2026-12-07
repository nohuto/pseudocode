/*
 * XREFs of CrmStateMonitorResourceUsageIsolatedPollCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorResourceUsageIsolatedPollCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  LARGE_INTEGER *v3; // rbx
  LOGICAL IsTimerSet; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+40h] [rbp+18h] BYREF

  DueTime.QuadPart = 0LL;
  v3 = (LARGE_INTEGER *)(a1 - 64);
  if ( (unsigned int)(*a3 - 1) > 0xFFFFFFFD )
  {
    CempLockAcquireExclusive((__int64)&Context);
    IsTimerSet = TpIsTimerSet(Timer);
    *(&Timer + 1) = (PTP_TIMER)v3;
    if ( !IsTimerSet )
    {
      RtlQueryUnbiasedInterruptTime(v3 + 12);
      TpSetTimer(Timer, &DueTime, 0, 0x7D0u);
    }
    dword_1800EAB38 = 0;
    RtlReleaseSRWLockExclusive(&Context);
  }
  else
  {
    CempLockAcquireExclusive((__int64)&Context);
    *(&Timer + 1) = 0LL;
    dword_1800EAB38 = 0;
    RtlReleaseSRWLockExclusive(&Context);
    v5 = 0;
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)v3, &v5, 4uLL, 0);
  }
}
