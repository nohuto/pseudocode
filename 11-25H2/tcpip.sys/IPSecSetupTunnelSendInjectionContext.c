/*
 * XREFs of IPSecSetupTunnelSendInjectionContext
 * Callers:
 *     IPSecNlSendTunnelDatagram
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IPSecCreateOutboundSessionContext
 *     IPSecDestroyOutboundSessionContext
 *     IpSecGetSecurityContext
 *     IPSecRefOffloadParams
 *     IPSecSetOutboundContextBatchingEnabled
 *     IpSecSetSecurityContext
 *     IPSecSetTransportModeSaOnOutboundContext
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetupTunnelSendInjectionContext(
        volatile signed __int32 *a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        int a5)
{
  __int64 OutboundSessionContext; // rax
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 v12; // rdi
  _DWORD *SecurityContext; // rax
  char *v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0LL;
  OutboundSessionContext = IPSecCreateOutboundSessionContext((void **)&v15, 0);
  v11 = v15;
  v12 = OutboundSessionContext;
  if ( OutboundSessionContext )
  {
    goto LABEL_13;
  }
  *((_QWORD *)v15 + 9) = a2;
  if ( a1 )
  {
    IPSecRefOffloadParams(v10, a1);
    IPSecSetTransportModeSaOnOutboundContext((__int64)a1, (__int64)v11);
  }
  *(_OWORD *)(v11 + 8) = *a3;
  *(_OWORD *)(v11 + 24) = a3[1];
  *(_OWORD *)(v11 + 40) = a3[2];
  *(_OWORD *)(v11 + 56) = a3[3];
  v12 = IpSecSetSecurityContext(a4, (__int64)v11);
  if ( v12 )
  {
LABEL_13:
    if ( !v11 || (IPSecDestroyOutboundSessionContext(v11), v12) )
    {
      WfpReportErrorIPSec(v12, "IPSecSetupTunnelSendInjectionContext", 1101LL);
    }
  }
  else
  {
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a4);
    *SecurityContext |= 0x200000u;
    if ( a5 )
    {
      IPSecSetOutboundContextBatchingEnabled(v11);
    }
  }
  return v12;
}
