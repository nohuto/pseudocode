/*
 * XREFs of PoUserShutdownInitiated
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopSwitchUpdateUserShutdownScenarioState
 *     PsIsCurrentThreadInServerSilo
 */

void PoUserShutdownInitiated()
{
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    PopSwitchUpdateUserShutdownScenarioState(3);
  }
}
