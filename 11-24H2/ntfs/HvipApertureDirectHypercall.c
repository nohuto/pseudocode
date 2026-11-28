/*
 * XREFs of HvipApertureDirectHypercall @ 0x14005A6B0
 * Callers:
 *     HviEnterKernelAperture @ 0x14005A454 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x14005A5A0 (HviLeaveKernelAperture.c)
 * Callees:
 *     HvipApertureIntelVmcall @ 0x14005AB80 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x14005AB90 (HvipApertureAmdVmcall.c)
 */

__int64 __fastcall HvipApertureDirectHypercall(__int64 a1, __int64 a2)
{
  if ( byte_140098CC0 )
    return HvipApertureIntelVmcall(a1, a2, 0LL);
  else
    return HvipApertureAmdVmcall(a1, a2, 0LL);
}
