/*
 * XREFs of CrmStateMonitorDelayedAcTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedAcTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        unsigned int *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  v5 = CrmStateMonitorDelayedAcNotificationSequenceSeconds[Context[15]];
  CrmStateMonitorStateSet((_RTL_SRWLOCK *)Context, &v5, 4uLL, 0);
  v4 = Context[15] + 1;
  Context[15] = v4;
  if ( (unsigned int)v4 < 5 )
  {
    DueTime.QuadPart = -10000000LL * (unsigned int)(CrmStateMonitorDelayedAcNotificationSequenceSeconds[v4] - v5);
    TpSetTimer(*((PTP_TIMER *)Context + 11), &DueTime, 0, 0xEA60u);
  }
}
