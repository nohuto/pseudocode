/*
 * XREFs of HviLeaveKernelAperture
 * Callers:
 *     HviCopyMemory
 *     HviCopyMemoryNonTemporal
 * Callees:
 *     HvipApertureDirectHypercall
 *     HvipApertureVmfuncSwitchEptp
 */

void HviLeaveKernelAperture()
{
  if ( !byte_140E0CCB2 )
  {
    if ( byte_140E67C3D )
    {
      HvipApertureVmfuncSwitchEptp(0LL);
    }
    else
    {
      HvipApertureDirectHypercall(6LL, 0LL);
    }
  }
  _mm_lfence();
  _enable();
}
