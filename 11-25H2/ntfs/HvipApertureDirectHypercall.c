/*
 * XREFs of HvipApertureDirectHypercall @ 0x14005A610
 * Callers:
 *     HviEnterKernelAperture @ 0x14005A3B4 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x14005A500 (HviLeaveKernelAperture.c)
 * Callees:
 *     HvipApertureIntelVmcall @ 0x14005AAE0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x14005AAF0 (HvipApertureAmdVmcall.c)
 */

__int64 __fastcall HvipApertureDirectHypercall(__int64 a1, __int64 a2)
{
  if ( byte_140098C80 )
    return HvipApertureIntelVmcall(a1, a2, 0LL);
  else
    return HvipApertureAmdVmcall(a1, a2, 0LL);
}
