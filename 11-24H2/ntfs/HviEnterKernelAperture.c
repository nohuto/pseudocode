/*
 * XREFs of HviEnterKernelAperture @ 0x14005A454
 * Callers:
 *     HviFillMemory @ 0x14005A4B4 (HviFillMemory.c)
 * Callees:
 *     HvipApertureDetectParameters @ 0x14005A5EC (HvipApertureDetectParameters.c)
 *     HvipApertureDirectHypercall @ 0x14005A6B0 (HvipApertureDirectHypercall.c)
 *     HvipApertureVmfuncSwitchEptp @ 0x14005AB70 (HvipApertureVmfuncSwitchEptp.c)
 */

char HviEnterKernelAperture()
{
  char result; // al

  result = byte_140098CC1;
  if ( !byte_140098CC1 )
    result = HvipApertureDetectParameters();
  _disable();
  if ( !byte_1400964D8 )
  {
    if ( byte_140098CC2 )
      return HvipApertureVmfuncSwitchEptp(1LL);
    else
      return HvipApertureDirectHypercall(6LL, 1LL);
  }
  return result;
}
