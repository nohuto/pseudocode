/*
 * XREFs of IPSecAddScheduledCpuBandwidth @ 0x14018DA58
 * Callers:
 *     IPSecComputeCpusForAllTunnels @ 0x14018DB4C (IPSecComputeCpusForAllTunnels.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecAddSingleProcScheduledBandwidth @ 0x14018DAE4 (IPSecAddSingleProcScheduledBandwidth.c)
 */

__int64 __fastcall IPSecAddScheduledCpuBandwidth(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  v1 = 32LL * a1;
  v2 = IPSecAddSingleProcScheduledBandwidth(
         *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 8),
         *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 20));
  if ( !v2 )
  {
    v2 = IPSecAddSingleProcScheduledBandwidth(
           *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 12),
           *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 20));
    if ( !v2 )
      v2 = IPSecAddSingleProcScheduledBandwidth(
             *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 16),
             *(unsigned int *)((char *)&gIPsecCpuScheduler + v1 + 20));
  }
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecAddScheduledCpuBandwidth", 215LL);
  return v2;
}
