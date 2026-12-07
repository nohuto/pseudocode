/*
 * XREFs of PopPdcAreAllPhasesDisengaged
 * Callers:
 *     PopArmIdlePhaseWatchdog
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char PopPdcAreAllPhasesDisengaged()
{
  char result; // al

  result = 1;
  if ( qword_140E67980 )
  {
    return guard_dispatch_icall_no_overrides(qword_140E67980);
  }
  return result;
}
