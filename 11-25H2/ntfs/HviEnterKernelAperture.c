/*
 * XREFs of HviEnterKernelAperture @ 0x14005A3B4
 * Callers:
 *     HviFillMemory @ 0x14005A414 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDetectParameters @ 0x14005A54C (HvipApertureDetectParameters.c)
 *     HvipApertureDirectHypercall @ 0x14005A610 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005AAD0 (HvipApertureVmfuncSwitchEptp.c)
 */

char HviEnterKernelAperture()
{
  char result; // al

  result = byte_140098C81;
  if ( !byte_140098C81 )
    result = HvipApertureDetectParameters();
  _disable();
  if ( !byte_1400964D8 )
  {
    if ( byte_140098C82 )
      return HvipApertureVmfuncSwitchEptp(1LL);
    else
      return HvipApertureDirectHypercall(6LL, 1LL);
  }
  return result;
}
