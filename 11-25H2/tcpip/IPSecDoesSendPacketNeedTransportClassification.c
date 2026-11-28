/*
 * XREFs of IPSecDoesSendPacketNeedTransportClassification @ 0x14027AD94
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14005F29C (IPSecIsPacketTunnelSendInjected.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTransportClassification(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext && (*SecurityContext & 8) == 0 || (unsigned __int8)IPSecIsPacketTunnelSendInjected(a1) )
    return WfpReportSysErrorAsNtStatus(v4, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823);
  return v2;
}
