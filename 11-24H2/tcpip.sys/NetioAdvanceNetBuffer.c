/*
 * XREFs of NetioAdvanceNetBuffer
 * Callers:
 *     Fl6tpShuntReceiveNetBufferList
 *     FlpInterfaceSupportsCso
 *     FlpPrepareReceiveNblsForFlush
 *     FlpPreProcessWakePacketIndication
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4pHandleError
 *     IdpReadDataFromNb
 *     InetInspectReceiveControlMessage
 *     IppAddEspHeader
 *     IppAhProcessPacket
 *     IppAuthenticateAuthenticationHeader
 *     IppCreateClonePacketForRaw
 *     IppEnsureContiguousHeaders
 *     IppEspProcessPacket
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppInspectBuildHeaders
 *     IppReceiveAhControl
 *     IppReceiveAuthenticationHeader
 *     IppReceiveEspNbl
 *     IppSendError
 *     IPsecReceiveSecureNbl
 *     IpsecReportPacketDropToPktMon
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pProcessOptions
 *     Ipv4pSkipNetworkLayerHeaders
 *     Ipv4pValidateNetBuffer
 *     Ipv6pAuthenticateFragmentHeader
 *     Ipv6pAuthenticateOptions
 *     Ipv6pAuthenticateRoutingHeader
 *     Ipv6pFillHeaderIncludeProtocolHeader
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pHandleNeighborAdvertisement
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pIsFragment
 *     Ipv6pProcessOptions
 *     Ipv6pReceiveFragment
 *     Ipv6pReceiveGenericInternalHeaderControl
 *     Ipv6pSkipNetworkLayerHeaders
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 *     Ipv6pValidateNetBuffer
 *     ProcessIcmpErrorClassify
 *     RawReceiveFilterUnderprivilegedDatagram
 *     RawSegmentUro
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpLogPacketDiscard
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReceive
 *     TcpValidateReceive
 *     UdpBeginDelivery
 *     UdpCreateMessageIndications
 *     UdpLogPacketDiscard
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(_NET_BUFFER *a1, ULONG a2)
{
  ULONG v2; // r8d

  if ( a2 )
  {
    v2 = a2 + a1->CurrentMdlOffset;
    if ( v2 >= *(_DWORD *)(a1->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(a1, a2, 0, 0LL);
    }
    else
    {
      a1->DataOffset += a2;
      a1->DataLength -= a2;
      a1->CurrentMdlOffset = v2;
    }
  }
}
