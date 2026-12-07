/*
 * XREFs of PopDeviceConstraintsEnforced
 * Callers:
 *     PopDripsWatchdogCallbackHandler
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

bool PopDeviceConstraintsEnforced()
{
  bool v0; // bl
  unsigned __int8 CurrentIrql; // di

  v0 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( KeGetCurrentPrcb()->PowerState.IdleStates )
  {
    v0 = PpmPlatformStates != 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v0;
}
