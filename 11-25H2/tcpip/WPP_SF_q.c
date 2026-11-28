/*
 * XREFs of WPP_SF_q @ 0x1400A7F60
 * Callers:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1400A7F00 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1400A8AB0 (TcpBwInitializeBandwidthBlock.c)
 *     InetSetPathConnectionFailedAf @ 0x1400ABFD8 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1400AC52C (InetSetPathBHConfirmationAf.c)
 *     TcpBwUpdateEre @ 0x1400B2090 (TcpBwUpdateEre.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1400E58B0 (IpNlpSetPathBandwidthInfo.c)
 *     AleInspectAcceptRequest @ 0x1400E7F5C (AleInspectAcceptRequest.c)
 *     TcpBwAbortAllInboundEstimation @ 0x14013F160 (TcpBwAbortAllInboundEstimation.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140160E70 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x140187950 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x140187B20 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x14018D67C (IPSecResponderNegotiateSa.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1401B085C (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401B08C4 (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1401B0F10 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1401B17CC (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1401B1FDC (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401B2420 (HandleMessageSendFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x140266130 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x140266970 (IPSecTraceTokens.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x14026FB68 (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCreateCleartextPendCtxt @ 0x14027229C (IPSecCreateCleartextPendCtxt.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecSendSideAleProcessing @ 0x140273860 (IPSecSendSideAleProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x14027A970 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x14027AAC0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027AFA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027B0D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x14027E214 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
