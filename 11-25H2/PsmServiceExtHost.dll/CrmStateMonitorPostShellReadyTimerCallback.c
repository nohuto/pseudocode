/*
 * XREFs of CrmStateMonitorPostShellReadyTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorPostShellReadySetAndReset
 */

void __fastcall CrmStateMonitorPostShellReadyTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  CrmStateMonitorPostShellReadySetAndReset(Context, 1);
}
