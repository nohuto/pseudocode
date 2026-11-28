/*
 * XREFs of NetioRetreatNetBuffer @ 0x1400274F0
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppEnsureContiguousHeaders @ 0x140003300 (IppEnsureContiguousHeaders.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A700 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EE50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FE90 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     Icmpv4pHandleError @ 0x14005F350 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 *     Ipv4pValidateNetBuffer @ 0x140061130 (Ipv4pValidateNetBuffer.c)
 *     UdpLogPacketDiscard @ 0x140066F48 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x140069634 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x140069E2C (ProcessIcmpErrorClassify.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     UdpCreateMessageIndications @ 0x1400B94D0 (UdpCreateMessageIndications.c)
 *     TcpDiscardReceive @ 0x1400B9BEC (TcpDiscardReceive.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2A54 (IppIpsPrepareNblForL2Forward.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     RawSegmentUro @ 0x1400C8900 (RawSegmentUro.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D3038 (Ipv6pHandleNeighborAdvertisement.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E93BC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1400F479C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppParseTransProtocolAndPorts @ 0x140106BD8 (IppParseTransProtocolAndPorts.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     Icmpv6pHandleError @ 0x14010AA90 (Icmpv6pHandleError.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113D7C (Fl6tpTeredoShuntSendPackets.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x14011AB60 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     Ipv6pIsFragment @ 0x140120440 (Ipv6pIsFragment.c)
 *     Ipv6pValidateNetBuffer @ 0x140124CF0 (Ipv6pValidateNetBuffer.c)
 *     FlpFlsInterceptReceivePackets @ 0x1401299EC (FlpFlsInterceptReceivePackets.c)
 *     IppAuthenticatePacket @ 0x14012B654 (IppAuthenticatePacket.c)
 *     WfpQueueRcvPacket @ 0x140130C18 (WfpQueueRcvPacket.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130F54 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     IpsecReportPacketDropToPktMon @ 0x1401332A8 (IpsecReportPacketDropToPktMon.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14013E8A0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 *     IppReceiveAuthenticationHeader @ 0x140185CBC (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x140188840 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x140188C10 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14018D4F4 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 *     FlpInterfaceSupportsCso @ 0x1401A1F00 (FlpInterfaceSupportsCso.c)
 *     IdpProcessInboundPacket @ 0x140284620 (IdpProcessInboundPacket.c)
 *     IdpProcessOutboundPacket @ 0x1402848D4 (IdpProcessOutboundPacket.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(struct _NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
