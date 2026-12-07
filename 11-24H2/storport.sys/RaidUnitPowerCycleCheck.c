/*
 * XREFs of RaidUnitPowerCycleCheck
 * Callers:
 *     <none>
 * Callees:
 *     RaidUnitAdaptiveIdleTimeout
 */

void __fastcall RaidUnitPowerCycleCheck(PEX_TIMER Timer, unsigned int *Context)
{
  RaidUnitAdaptiveIdleTimeout(Context);
}
