/*
 * XREFs of WfpReportStatus @ 0x1400701E0
 * Callers:
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400623E0 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400637CC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FED0 (WfpAleConnectCompletionNotification.c)
 *     WfpAleInitNonTCPRedirectionInjectionHandle @ 0x14007018C (WfpAleInitNonTCPRedirectionInjectionHandle.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400702C8 (WfpAlepAuthorizePortByFamily.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1400731DC (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleReauthorizeConnection @ 0x140074F90 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769E0 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpDatagramDataIndicate @ 0x1400CB80C (WfpDatagramDataIndicate.c)
 *     WfpAleAuthorizeRAW @ 0x1400F15DC (WfpAleAuthorizeRAW.c)
 *     WfpAlePendOperation @ 0x1400F2560 (WfpAlePendOperation.c)
 *     WfpAleAuthorizeListen @ 0x140112F98 (WfpAleAuthorizeListen.c)
 *     WfpAleForceReclassifyLayer @ 0x140118C70 (WfpAleForceReclassifyLayer.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B358 (TlShimInjectRedirectedPacket.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x14012EE18 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     WPP_SF_sDd @ 0x140070234 (WPP_SF_sDd_ea_140070234.c)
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
