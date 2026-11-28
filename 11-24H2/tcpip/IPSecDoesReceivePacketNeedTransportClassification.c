/*
 * XREFs of IPSecDoesReceivePacketNeedTransportClassification @ 0x14027B380
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14005BFBC (IpSecIsPacketTunnelRecvPass1.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1400CE57C (IPSecCheckInboundContextTransportVerified.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTransportClassification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _DWORD *SecurityContext; // rax
  __int64 v7; // rcx

  v5 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( (unsigned int)IPSecCheckInboundContextTransportVerified(SecurityContext)
    || (*(_DWORD *)(*(_QWORD *)(a3 + 8) + 152LL) & 1) != 0
    || (unsigned __int8)IpSecIsPacketTunnelRecvPass1(a1) )
  {
    return WfpReportSysErrorAsNtStatus(v7, (int)"IPSecDoesReceivePacketNeedTransportClassification", -1073741823);
  }
  return v5;
}
