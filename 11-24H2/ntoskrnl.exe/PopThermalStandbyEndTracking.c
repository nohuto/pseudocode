/*
 * XREFs of PopThermalStandbyEndTracking
 * Callers:
 *     PopCheckAndHandleThermalConditions
 *     PopThermalCsEntry
 *     PopThermalCsExit
 *     PopThermalStateTransitionWorker
 *     PopThermalSxEntry
 * Callees:
 *     PopTraceThermalStandbyComplete
 */

void __fastcall PopThermalStandbyEndTracking(__int64 a1)
{
  byte_140F0BEBC = 0;
  if ( byte_140F0BEBD )
  {
    byte_140F0BEBD = 0;
    PopTraceThermalStandbyComplete(
      a1,
      (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0BEC0) / 0x989680uLL);
  }
}
