/*
 * XREFs of CrmStateMonitorCPUUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CrmStateMonitorStateSet
 *     memset_0
 */

void __fastcall CrmStateMonitorCPUUsageTimerCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_TIMER Timer)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  _TP_TIMER *v8; // rcx
  int v9; // [rsp+20h] [rbp-1B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+28h] [rbp-1B0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD SystemInformation[48]; // [rsp+40h] [rbp-198h] BYREF

  memset_0(SystemInformation, 0, 0x178uLL);
  InterruptTime.QuadPart = 0LL;
  DueTime.QuadPart = 0LL;
  NtQuerySystemInformation(SystemPerformanceInformation, SystemInformation, 0x178u, 0LL);
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v4 = InterruptTime.QuadPart - *((_QWORD *)Context + 13);
  if ( InterruptTime.QuadPart == *((_QWORD *)Context + 13) )
  {
    LODWORD(v7) = 100;
  }
  else
  {
    v5 = (SystemInformation[0] - *((_QWORD *)Context + 14)) / (unsigned __int64)Context[100];
    v6 = v4 - v5;
    if ( v4 < v5 )
    {
      v6 = 0LL;
    }
    v7 = 100 * v6 / v4;
  }
  v9 = v7;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)Context, &v9, 4uLL, 0);
  *((_QWORD *)Context + 14) = SystemInformation[0];
  *((LARGE_INTEGER *)Context + 13) = InterruptTime;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 1);
  *((_DWORD *)Context + 4) = GetCurrentThreadId();
  if ( TpIsTimerSet(*((PTP_TIMER *)Context + 11)) )
  {
    v8 = (_TP_TIMER *)*((_QWORD *)Context + 11);
    DueTime.QuadPart = -10000LL * *((unsigned int *)Context + 24);
    TpSetTimer(v8, &DueTime, 0, 0x7D0u);
  }
  *((_DWORD *)Context + 4) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 1);
}
