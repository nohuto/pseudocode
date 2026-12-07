/*
 * XREFs of CrmStateMonitorDelayedCsTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedCsTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 2;
  CrmStateMonitorStateSet(Context, &v3, 4uLL, 0);
}
