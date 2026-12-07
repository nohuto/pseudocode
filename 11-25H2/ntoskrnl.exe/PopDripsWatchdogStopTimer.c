/*
 * XREFs of PopDripsWatchdogStopTimer
 * Callers:
 *     PopDripsWatchdogStopWatchdog
 * Callees:
 *     KeCancelTimer2
 */

unsigned __int8 __fastcall PopDripsWatchdogStopTimer(__int64 a1)
{
  unsigned __int8 result; // al

  result = KeCancelTimer2(a1, 0LL);
  if ( result )
  {
    *(_DWORD *)(a1 + 180) &= ~2u;
  }
  return result;
}
