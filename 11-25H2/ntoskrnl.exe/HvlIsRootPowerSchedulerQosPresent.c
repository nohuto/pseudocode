/*
 * XREFs of HvlIsRootPowerSchedulerQosPresent
 * Callers:
 *     PpmHvEnableQosEnlightenment
 * Callees:
 *     <none>
 */

char HvlIsRootPowerSchedulerQosPresent()
{
  return BYTE2(HvlpFlags) & 1;
}
