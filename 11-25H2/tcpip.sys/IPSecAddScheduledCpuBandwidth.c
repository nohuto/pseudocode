/*
 * XREFs of IPSecAddScheduledCpuBandwidth
 * Callers:
 *     IPSecComputeCpusForAllTunnels
 * Callees:
 *     IPSecAddSingleProcScheduledBandwidth
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAddScheduledCpuBandwidth(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  v1 = 32LL * a1;
  v2 = IPSecAddSingleProcScheduledBandwidth(
         *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 8),
         *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 20));
  if ( !v2 )
  {
    v2 = IPSecAddSingleProcScheduledBandwidth(
           *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 12),
           *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 20));
    if ( !v2 )
    {
      v2 = IPSecAddSingleProcScheduledBandwidth(
             *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 16),
             *(_DWORD *)((char *)&gIPsecCpuScheduler + v1 + 20));
    }
  }
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecAddScheduledCpuBandwidth", 215LL);
  }
  return v2;
}
