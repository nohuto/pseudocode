/*
 * XREFs of HvipApertureIntelVmcall @ 0x14005AAE0
 * Callers:
 *     HvipApertureDirectHypercall @ 0x14005A610 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureIntelVmcall()
{
  __asm { vmcall }
}
