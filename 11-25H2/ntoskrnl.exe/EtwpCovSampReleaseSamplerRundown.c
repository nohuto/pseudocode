/*
 * XREFs of EtwpCovSampReleaseSamplerRundown
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampImageNotify
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     ExfReleaseRundownProtection
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpCovSampReleaseSamplerRundown(__int64 a1)
{
  unsigned __int64 v1; // rtt
  __int64 result; // rax

  if ( a1 )
  {
    _m_prefetchw(&stru_140EFF4A0);
    v1 = stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v1 != _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&stru_140EFF4A0,
                 (stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL) - 2,
                 stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL) )
    {
      ExfReleaseRundownProtection(&stru_140EFF4A0);
    }
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
