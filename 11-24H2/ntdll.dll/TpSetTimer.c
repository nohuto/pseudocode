/*
 * XREFs of TpSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     TpSetTimerEx
 */

// attributes: thunk
void TpSetTimer(PTP_TIMER Timer, PLARGE_INTEGER DueTime, ULONG Period, ULONG WindowLength)
{
  TpSetTimerEx(Timer, DueTime, Period, WindowLength);
}
