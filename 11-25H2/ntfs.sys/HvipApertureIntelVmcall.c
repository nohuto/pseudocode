/*
 * XREFs of HvipApertureIntelVmcall
 * Callers:
 *     HvipApertureDirectHypercall
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
