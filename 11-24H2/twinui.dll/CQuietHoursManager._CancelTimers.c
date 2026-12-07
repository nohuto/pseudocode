/*
 * XREFs of ?_CancelTimers@CQuietHoursManager@@AEAAXXZ
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_CancelTimers(PTP_TIMER *this)
{
  SetThreadpoolTimer(this[25], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[25], 1);
  SetThreadpoolTimer(this[26], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[26], 1);
  SetThreadpoolTimer(this[27], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[27], 1);
  SetThreadpoolTimer(this[28], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this[28], 1);
}
