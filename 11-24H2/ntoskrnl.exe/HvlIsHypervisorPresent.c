/*
 * XREFs of HvlIsHypervisorPresent
 * Callers:
 *     sub_140BFA610
 * Callees:
 *     <none>
 */

_BOOL8 HvlIsHypervisorPresent()
{
  return HvlHypervisorConnected != 0;
}
