/*
 * XREFs of HvipApertureIntelVmcall @ 0x14005AB80
 * Callers:
 *     HvipApertureDirectHypercall @ 0x14005A6B0 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
