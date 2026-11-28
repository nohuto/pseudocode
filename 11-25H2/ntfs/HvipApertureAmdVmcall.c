/*
 * XREFs of HvipApertureAmdVmcall @ 0x14005AAF0
 * Callers:
 *     HvipApertureDirectHypercall @ 0x14005A610 (HvipApertureDirectHypercall.c)
 * Callees:
 *     <none>
 */

void HvipApertureAmdVmcall()
{
  __asm { vmmcall }
}
