/*
 * XREFs of ?RmpMemoryMonitorTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RmpMemoryMonitorTimerCallback(PTP_CALLBACK_INSTANCE Instance, HANDLE *Context, PTP_TIMER Timer)
{
  SetEvent(Context[2]);
}
