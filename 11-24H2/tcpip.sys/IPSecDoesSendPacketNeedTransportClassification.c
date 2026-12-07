/*
 * XREFs of IPSecDoesSendPacketNeedTransportClassification
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     IpSecGetSecurityContext
 *     IPSecIsPacketTunnelSendInjected
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesSendPacketNeedTransportClassification(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext && (*SecurityContext & 8) == 0 || IPSecIsPacketTunnelSendInjected(a1) )
  {
    return WfpReportSysErrorAsNtStatus(v4, "IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  }
  return v2;
}
