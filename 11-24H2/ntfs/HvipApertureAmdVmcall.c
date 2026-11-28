/*
 * XREFs of HvipApertureAmdVmcall @ 0x14005AB90
 * Callers:
 *     HvipApertureDirectHypercall @ 0x14005A6B0 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
