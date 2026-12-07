/*
 * XREFs of ?TimerCallback@?$CWatchdogTimer_Old@$00@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnTimer@?$CWatchdogTimer_Old@$00@@AEAAXXZ
 */

void __fastcall CWatchdogTimer_Old<1>::TimerCallback(PTP_CALLBACK_INSTANCE Instance, __int64 Context, PTP_TIMER Timer)
{
  CWatchdogTimer_Old<1>::OnTimer(Context);
}
