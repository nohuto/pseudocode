/*
 * XREFs of HviEnterKernelAperture
 * Callers:
 *     HviFillMemory
 * Callees:
 *     HvipApertureDetectParameters
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviEnterKernelAperture()
{
  if ( !byte_140098C81 )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_1400964D8 )
  {
    if ( byte_140098C82 )
    {
      HvipApertureVmfuncSwitchEptp();
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}
