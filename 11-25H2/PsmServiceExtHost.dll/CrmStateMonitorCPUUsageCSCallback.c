/*
 * XREFs of CrmStateMonitorCPUUsageCSCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 *     memset_0
 */

void __fastcall CrmStateMonitorCPUUsageCSCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  _TP_TIMER *v7; // rcx
  int v8; // [rsp+20h] [rbp-1A8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+28h] [rbp-1A0h] BYREF
  _QWORD SystemInformation[48]; // [rsp+30h] [rbp-198h] BYREF

  memset_0(SystemInformation, 0, 0x178uLL);
  v8 = 0;
  v5 = a1 - 56;
  DueTime.QuadPart = 0LL;
  v6 = a1 - 56;
  if ( (unsigned int)(*a3 - 1) > 0xFFFFFFFD )
  {
    CempLockAcquireExclusive(v6);
    if ( !TpIsTimerSet(*(PTP_TIMER *)(a1 + 24)) )
    {
      NtQuerySystemInformation(SystemPerformanceInformation, SystemInformation, 0x178u, 0LL);
      *(_QWORD *)(a1 + 48) = SystemInformation[0];
      RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)(a1 + 40));
      v8 = 100;
      CrmStateMonitorStateSet((_RTL_SRWLOCK *)(a1 - 64), &v8, 4uLL, 1);
      v7 = *(_TP_TIMER **)(a1 + 24);
      DueTime.QuadPart = -10000LL * *(unsigned int *)(a1 + 32);
      TpSetTimer(v7, &DueTime, 0, 0x7D0u);
    }
    *(_DWORD *)(v5 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 - 56));
  }
  else
  {
    CempLockAcquireExclusive(v6);
    TpSetTimer(*(PTP_TIMER *)(a1 + 24), 0LL, 0, 0);
    *(_DWORD *)(v5 + 8) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 - 56));
    TpWaitForTimer(*(PTP_TIMER *)(a1 + 24), 1u);
    CrmStateMonitorStateSet((_RTL_SRWLOCK *)(a1 - 64), &v8, 4uLL, 0);
  }
}
