/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1400BFE18
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1400BFE00 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x14018A8F0 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x14018A950 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x14018A9B0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x14018AA50 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecCpuSchedulerOnPolicyChange @ 0x1400BFE64 (IPSecCpuSchedulerOnPolicyChange.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = 0LL;
  IPSecCpuSchedulerOnPolicyChange();
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
  }
  else if ( _InterlockedIncrement(&gIPSecFilterCount) == 1 && !gIPsecOnDemandPagableCodeHandle )
  {
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(&IpSecAhCompleteOutbound);
    if ( !gIPsecOnDemandPagableCodeHandle )
    {
      v5 = WfpReportSysErrorAsNtStatus(v4, (int)"MmLockPagableCodeSection", -1073741801);
      v2 = v5;
      if ( v5 )
      {
        _InterlockedDecrement(&gIPSecFilterCount);
        WfpReportErrorIPSec(v5, "IPSecFilterCalloutNotifyCommon", 6020LL);
      }
    }
  }
  return v2;
}
