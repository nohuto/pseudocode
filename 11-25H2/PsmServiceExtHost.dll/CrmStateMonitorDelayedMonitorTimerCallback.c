/*
 * XREFs of CrmStateMonitorDelayedMonitorTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedMonitorTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        unsigned int *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rcx
  int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v4 = Context[16];
  v7 = *((_QWORD *)Context + 7);
  v5 = *(_DWORD *)(*((_QWORD *)Context + 9) + 4 * v4);
  HIDWORD(v7) = v5;
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)Context, &v7, 8uLL, 0);
  v6 = Context[16] + 1;
  Context[16] = v6;
  if ( v6 < Context[17] )
  {
    DueTime.QuadPart = -10000000LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)Context + 9) + 4LL * v6) - v5);
    CempLockAcquireExclusive((__int64)(Context + 2));
    if ( TpIsTimerSet(*((PTP_TIMER *)Context + 13)) )
    {
      TpSetTimer(*((PTP_TIMER *)Context + 13), &DueTime, 0, Context[28]);
    }
    Context[4] = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 1);
  }
}
