/*
 * XREFs of HviLeaveKernelAperture @ 0x14005A500
 * Callers:
 *     HviFillMemory @ 0x14005A414 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDirectHypercall @ 0x14005A610 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005AAD0 (HvipApertureVmfuncSwitchEptp.c)
 */

__int64 HviLeaveKernelAperture()
{
  __int64 result; // rax

  if ( !byte_1400964D8 )
  {
    if ( byte_140098C82 )
      result = HvipApertureVmfuncSwitchEptp(0LL);
    else
      result = HvipApertureDirectHypercall(6LL, 0LL);
  }
  _mm_lfence();
  _enable();
  return result;
}
