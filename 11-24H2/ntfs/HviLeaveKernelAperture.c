/*
 * XREFs of HviLeaveKernelAperture @ 0x14005A5A0
 * Callers:
 *     HviFillMemory @ 0x14005A4B4 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDirectHypercall @ 0x14005A6B0 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005AB70 (HvipApertureVmfuncSwitchEptp.c)
 */

__int64 HviLeaveKernelAperture()
{
  __int64 result; // rax

  if ( !byte_1400964D8 )
  {
    if ( byte_140098CC2 )
      result = HvipApertureVmfuncSwitchEptp(0LL);
    else
      result = HvipApertureDirectHypercall(6LL, 0LL);
  }
  _mm_lfence();
  _enable();
  return result;
}
