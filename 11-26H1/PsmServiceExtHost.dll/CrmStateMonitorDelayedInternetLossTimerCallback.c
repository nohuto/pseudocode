/*
 * XREFs of CrmStateMonitorDelayedInternetLossTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmStateMonitorDelayedInternetLossTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 1;
  CrmStateMonitorStateSet(Context, &v3, 4uLL, 0);
}
