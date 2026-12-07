/*
 * XREFs of IPSecFilterCalloutNotifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6
 *     IPSecOutboundTransportFilterCalloutNotifyV6
 * Callees:
 *     IPSecCpuSchedulerOnPolicyChange
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
    if ( !gIPsecOnDemandPagableCodeHandle )
    {
      v5 = WfpReportSysErrorAsNtStatus(v4, "MmLockPagableCodeSection", -1073741801);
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
