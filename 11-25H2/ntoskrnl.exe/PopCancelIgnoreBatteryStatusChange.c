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
  KeResetEvent(&stru_140F0C668);
  _InterlockedExchange(&dword_140F0C5E0, 1);
  return KiSetTimerEx((__int64)&stru_140F0C5E8, -300000000LL, 0, 0, (__int64)&dword_140F0C628);
}
