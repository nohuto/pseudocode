/*
 * XREFs of HviEnterKernelAperture
 * Callers:
 *     HviCopyMemory
 *     HviCopyMemoryNonTemporal
 * Callees:
 *     HvipApertureDetectParameters
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviEnterKernelAperture()
{
  if ( !byte_140E67C3E )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_140E0CCB2 )
  {
    if ( byte_140E67C3D )
    {
      HvipApertureVmfuncSwitchEptp(1LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}
