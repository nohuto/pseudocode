/*
 * XREFs of PoUserShutdownCancelled
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PsIsCurrentThreadInServerSilo
 */

void PoUserShutdownCancelled()
{
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    PopSwitchUpdateUserShutdownScenarioState(1);
  }
}
