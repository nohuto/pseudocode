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
  if ( !byte_140E67CFD )
  {
    HvipApertureDetectParameters();
  }
  _disable();
  if ( !byte_140E0CD42 )
  {
    if ( byte_140E67CFE )
    {
      HvipApertureVmfuncSwitchEptp(1LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 1LL);
    }
  }
}
