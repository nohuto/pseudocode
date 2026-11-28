/*
 * XREFs of IPSecSetupTunnelSendInjectionContext @ 0x14003E594
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecSetOutboundContextBatchingEnabled @ 0x14026B650 (IPSecSetOutboundContextBatchingEnabled.c)
 *     IPSecDestroyOutboundSessionContext @ 0x140273C8C (IPSecDestroyOutboundSessionContext.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecCreateOutboundSessionContext @ 0x14027C760 (IPSecCreateOutboundSessionContext.c)
 *     IPSecSetTransportModeSaOnOutboundContext @ 0x14027F25C (IPSecSetTransportModeSaOnOutboundContext.c)
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdi
  _DWORD *SecurityContext; // rax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext(v15, 0LL);
  v11 = v15[0];
  v12 = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_13;
  *(_QWORD *)(v15[0] + 72LL) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(v10, a1);
    IPSecSetTransportModeSaOnOutboundContext(a1, v11);
  }
  *(_OWORD *)(v11 + 8) = *a3;
  *(_OWORD *)(v11 + 24) = a3[1];
  *(_OWORD *)(v11 + 40) = a3[2];
  *(_OWORD *)(v11 + 56) = a3[3];
  v12 = IpSecSetSecurityContext(a4, v11);
  if ( v12 )
  {
LABEL_13:
    if ( !v11 || (IPSecDestroyOutboundSessionContext(v11), v12) )
      WfpReportErrorIPSec(v12, "IPSecSetupTunnelSendInjectionContext", 1101LL);
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
      IPSecSetOutboundContextBatchingEnabled(v11);
  }
  return v12;
}
