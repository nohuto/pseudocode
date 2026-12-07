/*
 * XREFs of PopCancelIgnoreBatteryStatusChange
 * Callers:
 *     CmCompleteRegistryInitialization
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeResetEvent
 *     KiSetTimerEx
 */

__int64 PopCancelIgnoreBatteryStatusChange()
{
  KeResetEvent(&stru_140F0C648);
  _InterlockedExchange(&dword_140F0C5C0, 1);
  return KiSetTimerEx((__int64)&stru_140F0C5C8, -300000000LL, 0, 0, (__int64)&dword_140F0C608);
}
