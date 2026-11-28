/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification @ 0x140271B84
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x14005BFBC (IpSecIsPacketTunnelRecvPass1.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketPolicyExempt @ 0x14018AAE8 (IPSecIsPacketPolicyExempt.c)
 *     IPsecIsFwdLayerId @ 0x140271C90 (IPsecIsFwdLayerId.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x140271CB0 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  int v6; // esi
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 SecurityContext; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rcx

  v5 = 0LL;
  v6 = 0;
  if ( (unsigned int)IPsecIsFwdLayerId(*a1) && v9 && (*v9 & 0x300000) != 0 )
    return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  SecurityContext = IpSecGetSecurityContext(a3);
  v12 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v13 = *(_QWORD *)(SecurityContext + 8);
    if ( v13 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v13) )
        v6 = 1;
    }
  }
  if ( (unsigned __int8)IpSecIsPacketTunnelRecvPass1(a3) && !v6 )
    return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  if ( !v12 )
  {
    if ( !IPSecIsPacketPolicyExempt(a4, a3) )
      goto LABEL_10;
    return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( (*v12 & 0x20) != 0 )
    return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
LABEL_10:
  if ( ((*a1 - 12) & 0xFFFD) == 0 )
  {
    v10 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 152LL) & 1;
    if ( (_DWORD)v10 )
      return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  return v5;
}
