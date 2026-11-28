/*
 * XREFs of WPP_SF_qq @ 0x140160CAC
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x14011AAB0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     FseProcessPortReleaseRequest @ 0x140130710 (FseProcessPortReleaseRequest.c)
 *     WfpAleOnProxyHandleChanged @ 0x1401612BC (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161550 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1401AE9C0 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1401AEB60 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1401AEC58 (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1401B0EA0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1401B1010 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1401B1358 (FseWskOpSendCommon.c)
 *     FseProcessRequestMessageCommon @ 0x1401B2130 (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x14027D794 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
