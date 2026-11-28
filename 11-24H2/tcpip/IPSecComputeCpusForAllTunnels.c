/*
 * XREFs of IPSecComputeCpusForAllTunnels @ 0x14018DD5C
 * Callers:
 *     IPSecUpdateSchedulerInfo @ 0x14018E494 (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecAddScheduledCpuBandwidth @ 0x14018DC68 (IPSecAddScheduledCpuBandwidth.c)
 *     IPSecAddSingleProcScheduledBandwidth @ 0x14018DCF4 (IPSecAddSingleProcScheduledBandwidth.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IPSecComputeCpusForAllTunnels(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int i; // edi
  unsigned int j; // ebp
  __int64 v4; // rdi
  char v5; // r14
  char v6; // r15
  __int64 k; // rsi
  int v8; // eax
  int v9; // edx
  int v10; // edx

  v1 = 0LL;
  if ( gIPSecBandwidthCpus )
    memset(gIPSecCpuBandwidthUsed, 0, 4LL * (unsigned int)gIPSecBandwidthCpus);
  for ( i = 0; i < 0x32; ++i )
  {
    if ( *((_QWORD *)&gIPsecCpuScheduler + 4 * i) )
    {
      v1 = IPSecAddScheduledCpuBandwidth(i);
      if ( v1 )
      {
        gIPsecBandwidthOverflowEpoch = gIPSecSchedulerEpoch;
LABEL_33:
        WfpReportErrorIPSec(v1, "IPSecComputeCpusForAllTunnels", 329LL);
        return v1;
      }
    }
  }
  for ( j = 0; j < 0x32; ++j )
  {
    v4 = 32LL * j;
    if ( *(_QWORD *)((char *)&gIPsecCpuScheduler + v4) )
    {
      v5 = 0;
      v6 = 0;
      for ( k = 0LL; (unsigned int)k < gIPSecBandwidthCpus; k = (unsigned int)(k + 1) )
      {
        v8 = *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 12);
        if ( v8 != -1 )
          v5 = 1;
        if ( *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 16) != -1 )
          v6 = 1;
        if ( v8 == -1 )
        {
          v9 = *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 20);
          if ( (unsigned int)(v9 + *((_DWORD *)gIPSecCpuBandwidthUsed + k)) <= 0x514 )
          {
            *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 12) = k;
            v1 = IPSecAddSingleProcScheduledBandwidth(k, v9);
            if ( v1 )
              goto LABEL_33;
            v5 = 1;
          }
        }
        if ( *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 16) == -1 )
        {
          v10 = *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 20);
          if ( (unsigned int)(v10 + *((_DWORD *)gIPSecCpuBandwidthUsed + k)) <= 0x514 )
          {
            *(_DWORD *)((char *)&gIPsecCpuScheduler + v4 + 16) = k;
            v1 = IPSecAddSingleProcScheduledBandwidth(k, v10);
            if ( v1 )
              goto LABEL_33;
            v6 = 1;
          }
        }
      }
      if ( !v5 || !v6 )
      {
        gIPsecBandwidthOverflowEpoch = gIPSecSchedulerEpoch;
        v1 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecComputeCpusForAllTunnels", -1073741811);
        break;
      }
      a1 = 32LL * j;
      *(_DWORD *)((char *)&gIPsecCpuScheduler + a1 + 24) = gIPSecSchedulerEpoch;
    }
  }
  if ( v1 )
    goto LABEL_33;
  return v1;
}
