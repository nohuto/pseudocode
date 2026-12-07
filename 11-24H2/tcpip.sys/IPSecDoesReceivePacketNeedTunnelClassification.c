/*
 * XREFs of IPSecDoesReceivePacketNeedTunnelClassification
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IpSecGetSecurityContext
 *     IPsecIsFwdLayerId
 *     IPSecIsPacketPolicyExempt
 *     IpSecIsPacketTunnelRecvPass1
 *     IPSecIsSaVirtualIfTunneled
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesReceivePacketNeedTunnelClassification(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  if ( IPsecIsFwdLayerId(*(_WORD *)a1) && v9 && (*v9 & 0x300000) != 0 )
  {
    return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  SecurityContext = IpSecGetSecurityContext(a3);
  v12 = (_DWORD *)SecurityContext;
  if ( SecurityContext )
  {
    v13 = *(_QWORD *)(SecurityContext + 8);
    if ( v13 )
    {
      if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v13) )
      {
        v6 = 1;
      }
    }
  }
  if ( IpSecIsPacketTunnelRecvPass1(a3) && !v6 )
  {
    return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( !v12 )
  {
    if ( !IPSecIsPacketPolicyExempt(a4, a3) )
    {
      goto LABEL_10;
    }
    return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
  if ( (*v12 & 0x20) != 0 )
  {
    return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
  }
LABEL_10:
  if ( ((*(_WORD *)a1 - 12) & 0xFFFD) == 0 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL) & 1;
    if ( (_DWORD)v10 )
    {
      return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesReceivePacketNeedTunnelClassification", -1073741823);
    }
  }
  return v5;
}
