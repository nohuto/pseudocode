/*
 * XREFs of PopCurrentPowerStatePrecise
 * Callers:
 *     NtPowerInformation
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopSleepstudyStartNextSession
 *     PopTransitionSystemPowerStateEx
 *     PopValidateRTCWake
 * Callees:
 *     PopBatteryUpdateCurrentState
 *     PopCurrentPowerState
 */

__int64 __fastcall PopCurrentPowerStatePrecise(_OWORD *a1, LARGE_INTEGER *a2)
{
  unsigned int updated; // ebx

  updated = PopBatteryUpdateCurrentState(a2);
  PopCurrentPowerState(a1);
  return updated;
}
