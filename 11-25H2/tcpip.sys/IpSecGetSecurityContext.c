/*
 * XREFs of IpSecGetSecurityContext
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpShouldSkipClassifyV6
 *     IppPacketizeDatagrams
 *     IppReceiveHeaderBatch
 *     IppReceiveHeadersHelper
 *     IppTransformIPsecPacket
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecCleanupPacketState
 *     IPSecDeepCopyPacket
 *     IpSecDisableProtocolChecksum
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPSecDoesReceivePacketNeedTransportClassification
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecDoesSendPacketNeedTransportClassification
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPsecDoPendCtxt5TuplesMatch
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitOutbound
 *     IpSecEspLsoPacketProcessing
 *     IpSecEspProcessOutbound
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 *     IPSecGetCryptoProcessedLength
 *     IPsecGetNattWireRemotePortInbound
 *     IpSecGetPacketInformation
 *     IpSecGetSendUdpEspEncapsulationPorts
 *     IpSecGetSessionInformation
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecIsInboundPacketPadVerificationBypass
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecNlSendTunnelDatagram
 *     IPSecNlSendTunnelDatagramBatched
 *     IPSecNsProcessInboundSecurePacket
 *     IPSecNsProcessOutboundSecurePacketList
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum
 *     IPSecOffloadReceiveSetupIndication
 *     IPSecOffloadSendSetupIndication
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecPacketClearContextRcvPass1
 *     IPSecPacketClearContextSendPass2
 *     IPSecPacketIsContextRcvPass1
 *     IPSecPacketSetContextRcvPass1
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPSecPendOrCopyPacket
 *     IPsecPopulateAleDiscardState
 *     IPSecProcessAsyncPendComplete
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecProcessNdisSendOffloadInfoV2
 *     IPsecProcessOutboundFragList
 *     IPsecReceiveSecureNbl
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     IPSecSendSideAleProcessing
 *     IPSecSetupTunnelSendInjectionContext
 *     IpSecShouldReclassifyPacketOutbound
 *     IPSecSignalPacketCompleteInbound
 *     IPSecSignalTransformCompleteInbound
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     IPSecUnPendPacket
 *     IPsecVerifyFragment
 *     ProcessInboundTransportLayerClassify
 *     WfpIsSuppressRst
 * Callees:
 *     <none>
 */

__int64 IpSecGetSecurityContext()
{
  _QWORD *v0; // rax

  v0 = (_QWORD *)WfpNblInfoGet();
  if ( !v0 || v0 == MmBadPointer )
  {
    return 0LL;
  }
  else
  {
    return v0[3];
  }
}
