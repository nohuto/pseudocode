/*
 * XREFs of EtwpCovSampAcquireSamplerRundown
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampImageNotify
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     ExfAcquireRundownProtection
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpCovSampAcquireSamplerRundown(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v3; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&stru_140EFF4A0);
  v3 = stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v3 == _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140EFF4A0,
               (stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL)
    || ExfAcquireRundownProtection(&stru_140EFF4A0) )
  {
    *a1 = qword_140EFF498;
    return 0LL;
  }
  else
  {
    KeLeaveCriticalRegion();
    return 3221225865LL;
  }
}
