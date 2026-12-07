/*
 * XREFs of HalpTimerSetClockTimerMinimumInterval
 * Callers:
 *     HaliSetSystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerSetClockTimerMinimumInterval(int a1)
{
  HalpTimerMinIncrement = a1;
  return 0LL;
}
