/*
 * XREFs of IPSecAddSingleProcScheduledBandwidth
 * Callers:
 *     IPSecAddScheduledCpuBandwidth
 *     IPSecComputeCpusForAllTunnels
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecAddSingleProcScheduledBandwidth(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = 0LL;
  if ( a1 != -1 )
  {
    v3 = *((_DWORD *)gIPSecCpuBandwidthUsed + a1) + a2;
    if ( v3 <= 0x514 )
    {
      *((_DWORD *)gIPSecCpuBandwidthUsed + a1) = v3;
    }
    else
    {
      v4 = WfpReportSysErrorAsNtStatus(
             (__int64)gIPSecCpuBandwidthUsed,
             "IPSecAddSingleProcScheduledBandwidth",
             -1073741811);
      v2 = v4;
      if ( v4 )
      {
        WfpReportErrorIPSec(v4, "IPSecAddSingleProcScheduledBandwidth", 190LL);
      }
    }
  }
  return v2;
}
