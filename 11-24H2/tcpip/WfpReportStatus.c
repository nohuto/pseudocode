/*
 * XREFs of WfpReportStatus @ 0x1400701A0
 * Callers:
 *     WfpAleAuthorizePort @ 0x14004CCD4 (WfpAleAuthorizePort.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FE90 (WfpAleConnectCompletionNotification.c)
 *     WfpAleInitNonTCPRedirectionInjectionHandle @ 0x14007014C (WfpAleInitNonTCPRedirectionInjectionHandle.c)
 *     WfpAlepAuthorizePortByFamily @ 0x140070288 (WfpAlepAuthorizePortByFamily.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x14007319C (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleReauthorizeConnection @ 0x140074F50 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769A0 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpDatagramDataIndicate @ 0x1400CE8EC (WfpDatagramDataIndicate.c)
 *     WfpAleAuthorizeRAW @ 0x1400F16DC (WfpAleAuthorizeRAW.c)
 *     WfpAlePendOperation @ 0x1400F25F0 (WfpAlePendOperation.c)
 *     WfpAleAuthorizeListen @ 0x140112CF8 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x1401189D0 (WfpAleForceReclassifyLayer.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B0B8 (TlShimInjectRedirectedPacket.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14012EB78 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     WPP_SF_sDd @ 0x1400701F4 (WPP_SF_sDd_ea_1400701F4.c)
 */

PDEVICE_OBJECT *__fastcall WfpReportStatus(char a1, int a2, int a3)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, a3, a2, a3, a1);
  }
  return result;
}
