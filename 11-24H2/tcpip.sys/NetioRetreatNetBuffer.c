/*
 * XREFs of NetioRetreatNetBuffer
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 *     FlpFlsInterceptReceivePackets
 *     FlpInterfaceSupportsCso
 *     Icmpv4pHandleError
 *     Icmpv6pHandleError
 *     IdpProcessInboundPacket
 *     IdpProcessOutboundPacket
 *     InetInspectReceiveControlMessage
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpFastContinueSendDatagrams
 *     IppAllocateAndCopyHeaderIncludeHeader
 *     IppAuthenticatePacket
 *     IppEnsureContiguousHeaders
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppInspectBuildHeaders
 *     IppInspectInjectTlSend
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppIpsPrepareNblForL2Forward
 *     IppParseAndFillNetworkAndTransportHeaderInfo
 *     IppParseTransProtocolAndPorts
 *     IppReceiveAuthenticationHeader
 *     IppSendError
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecInsertIPHeader
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecReceiveSecureNbl
 *     IpsecReportPacketDropToPktMon
 *     IPsecSkipUdpHeaderForUdpEspNbl
 *     Ipv4pReassembleDatagram
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv4pValidateNetBuffer
 *     Ipv4SetEchoRequestCreate
 *     Ipv6pFillHeaderIncludeProtocolHeader
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pHandleNeighborAdvertisement
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pIsFragment
 *     Ipv6pReassembleDatagram
 *     Ipv6pReceiveFragment
 *     Ipv6pValidateNetBuffer
 *     Ipv6SetEchoRequestCreate
 *     MldpCreateMulticastDiscoveryReport
 *     ProcessIcmpErrorClassify
 *     RawReceiveFilterUnderprivilegedDatagram
 *     RawSegmentUro
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     TcpMatchReceive
 *     TcpTcbReceive
 *     UdpBeginDelivery
 *     UdpCreateMessageIndications
 *     UdpLogPacketDiscard
 *     UdpReceiveControlMessages
 *     WfpQueueRcvPacket
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall NetioRetreatNetBuffer(_NET_BUFFER *a1, ULONG a2, ULONG a3)
{
  ULONG CurrentMdlOffset; // eax

  CurrentMdlOffset = a1->CurrentMdlOffset;
  if ( CurrentMdlOffset < a2 )
  {
    return NdisRetreatNetBufferDataStart(a1, a2, a3, NetioAllocateMdl);
  }
  a1->DataOffset -= a2;
  a1->DataLength += a2;
  a1->CurrentMdlOffset = CurrentMdlOffset - a2;
  return 0;
}
