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
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A660 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EDB0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FDF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     Icmpv4pHandleError @ 0x14005F2D0 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x14005F7F0 (InetInspectReceiveControlMessage.c)
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     Ipv4pValidateNetBuffer @ 0x1400610B0 (Ipv4pValidateNetBuffer.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1400695F4 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     UdpCreateMessageIndications @ 0x1400B9110 (UdpCreateMessageIndications.c)
 *     TcpDiscardReceive @ 0x1400B982C (TcpDiscardReceive.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1400C2694 (IppIpsPrepareNblForL2Forward.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C2F00 (IpNlpFastContinueSendDatagrams.c)
 *     RawSegmentUro @ 0x1400C8540 (RawSegmentUro.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D6118 (Ipv6pHandleNeighborAdvertisement.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E967C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1400F477C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppParseTransProtocolAndPorts @ 0x140106938 (IppParseTransProtocolAndPorts.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     Icmpv6pHandleError @ 0x14010A7F0 (Icmpv6pHandleError.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113ADC (Fl6tpTeredoShuntSendPackets.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x14011A8C0 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     Ipv6pIsFragment @ 0x1401201A0 (Ipv6pIsFragment.c)
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 *     FlpFlsInterceptReceivePackets @ 0x14012974C (FlpFlsInterceptReceivePackets.c)
 *     IppAuthenticatePacket @ 0x14012B3B4 (IppAuthenticatePacket.c)
 *     WfpQueueRcvPacket @ 0x140130A88 (WfpQueueRcvPacket.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130DC4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14013E710 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IppReceiveAuthenticationHeader @ 0x140185ECC (IppReceiveAuthenticationHeader.c)
 *     IPsecInsertIPHeader @ 0x140188A50 (IPsecInsertIPHeader.c)
 *     IPsecReceiveSecureNbl @ 0x140188E20 (IPsecReceiveSecureNbl.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x14018D704 (IPsecParseFwdPktForTransportLayerData.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 *     FlpInterfaceSupportsCso @ 0x1401A20B0 (FlpInterfaceSupportsCso.c)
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
