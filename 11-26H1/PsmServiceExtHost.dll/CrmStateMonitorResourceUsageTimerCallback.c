/*
 * XREFs of CrmStateMonitorResourceUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorResourceUsagePoll
 */

void __fastcall CrmStateMonitorResourceUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  _TP_TIMER *v4; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  DueTime.QuadPart = 0LL;
  CrmStateMonitorResourceUsagePoll((_RTL_SRWLOCK *)Context, 0LL, 0LL);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 1);
  *((_DWORD *)Context + 4) = GetCurrentThreadId();
  if ( TpIsTimerSet(*((PTP_TIMER *)Context + 11)) )
  {
    v4 = (_TP_TIMER *)*((_QWORD *)Context + 11);
    DueTime.QuadPart = -100000000LL;
    TpSetTimer(v4, &DueTime, 0, 0x7D0u);
  }
  *((_DWORD *)Context + 4) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 1);
}
