/*
 * XREFs of HvlIsHypervisorPresent
 * Callers:
 *     sub_140BF6610
 * Callees:
 *     <none>
 */

_BOOL8 HvlIsHypervisorPresent()
{
  return HvlHypervisorConnected != 0;
}
