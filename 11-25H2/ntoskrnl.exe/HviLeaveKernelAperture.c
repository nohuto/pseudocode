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
  if ( !byte_140E0CD42 )
  {
    if ( byte_140E67CFE )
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
