/*
 * XREFs of NetioAdvanceNetBuffer @ 0x14005F280
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppEnsureContiguousHeaders @ 0x140003300 (IppEnsureContiguousHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EDB0 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppAddEspHeader @ 0x14005DE10 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 *     IppEspProcessPacket @ 0x14005EAB0 (IppEspProcessPacket.c)
 *     Icmpv4pHandleError @ 0x14005F2D0 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x14005F7F0 (InetInspectReceiveControlMessage.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x14005FCA0 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Ipv4pValidateNetBuffer @ 0x1400610B0 (Ipv4pValidateNetBuffer.c)
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067030 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1400695F4 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x140069DEC (ProcessIcmpErrorClassify.c)
 *     Ipv6pUpdateDNSSL @ 0x14009D860 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A41A0 (TcpTcbReassemblyInsertSegment.c)
 *     UdpCreateMessageIndications @ 0x1400B9110 (UdpCreateMessageIndications.c)
 *     RawSegmentUro @ 0x1400C8540 (RawSegmentUro.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D6118 (Ipv6pHandleNeighborAdvertisement.c)
 *     TcpValidateReceive @ 0x1400DD950 (TcpValidateReceive.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E967C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     Ipv6pProcessOptions @ 0x1400F50C0 (Ipv6pProcessOptions.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     Ipv6pIsFragment @ 0x1401201A0 (Ipv6pIsFragment.c)
 *     FlpPreProcessWakePacketIndication @ 0x140122D68 (FlpPreProcessWakePacketIndication.c)
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 *     IppAhProcessPacket @ 0x14012B464 (IppAhProcessPacket.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130DC4 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4pProcessOptions @ 0x14013E964 (Ipv4pProcessOptions.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IppAuthenticateAuthenticationHeader @ 0x140185D10 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x140185DA0 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x140185ECC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x140188E20 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x14018FCA4 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x140198200 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x140198840 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x140199140 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x140199280 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpInterfaceSupportsCso @ 0x1401A20B0 (FlpInterfaceSupportsCso.c)
 *     FlpPrepareReceiveNblsForFlush @ 0x1401A223C (FlpPrepareReceiveNblsForFlush.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1401A3D50 (Fl6tpShuntReceiveNetBufferList.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioAdvanceNetBuffer(struct _NET_BUFFER *a1, ULONG a2)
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
