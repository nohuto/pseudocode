/*
 * XREFs of NetioAdvanceNetBuffer @ 0x14005F300
 * Callers:
 *     Ipv6pFillHeaderIncludeProtocolHeader @ 0x140002B70 (Ipv6pFillHeaderIncludeProtocolHeader.c)
 *     IppEnsureContiguousHeaders @ 0x140003300 (IppEnsureContiguousHeaders.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x14003AC2C (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     Ipv4pSkipNetworkLayerHeaders @ 0x14004EE50 (Ipv4pSkipNetworkLayerHeaders.c)
 *     IppAddEspHeader @ 0x14005DE90 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x14005E1C0 (IppReceiveEspNbl.c)
 *     IppEspProcessPacket @ 0x14005EB30 (IppEspProcessPacket.c)
 *     Icmpv4pHandleError @ 0x14005F350 (Icmpv4pHandleError.c)
 *     InetInspectReceiveControlMessage @ 0x14005F870 (InetInspectReceiveControlMessage.c)
 *     Ipv6pSkipNetworkLayerHeaders @ 0x14005FD20 (Ipv6pSkipNetworkLayerHeaders.c)
 *     Ipv4pValidateNetBuffer @ 0x140061130 (Ipv4pValidateNetBuffer.c)
 *     UdpLogPacketDiscard @ 0x140066F48 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x140069634 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     ProcessIcmpErrorClassify @ 0x140069E2C (ProcessIcmpErrorClassify.c)
 *     Ipv6pUpdateDNSSL @ 0x14009DC20 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DFBC (Ipv6pUpdateRDNSS.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A4560 (TcpTcbReassemblyInsertSegment.c)
 *     UdpCreateMessageIndications @ 0x1400B94D0 (UdpCreateMessageIndications.c)
 *     RawSegmentUro @ 0x1400C8900 (RawSegmentUro.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D3038 (Ipv6pHandleNeighborAdvertisement.c)
 *     TcpValidateReceive @ 0x1400DA870 (TcpValidateReceive.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E93BC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     Ipv6pProcessOptions @ 0x1400F5360 (Ipv6pProcessOptions.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     Ipv6pIsFragment @ 0x140120440 (Ipv6pIsFragment.c)
 *     FlpPreProcessWakePacketIndication @ 0x140123008 (FlpPreProcessWakePacketIndication.c)
 *     Ipv6pValidateNetBuffer @ 0x140124CF0 (Ipv6pValidateNetBuffer.c)
 *     IppAhProcessPacket @ 0x14012B704 (IppAhProcessPacket.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130F54 (TcpCanonicalizeUrgentTcbDatagram.c)
 *     IpsecReportPacketDropToPktMon @ 0x1401332A8 (IpsecReportPacketDropToPktMon.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4pProcessOptions @ 0x14013EAF4 (Ipv4pProcessOptions.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 *     IppAuthenticateAuthenticationHeader @ 0x140185B00 (IppAuthenticateAuthenticationHeader.c)
 *     IppReceiveAhControl @ 0x140185B90 (IppReceiveAhControl.c)
 *     IppReceiveAuthenticationHeader @ 0x140185CBC (IppReceiveAuthenticationHeader.c)
 *     IPsecReceiveSecureNbl @ 0x140188C10 (IPsecReceiveSecureNbl.c)
 *     IdpReadDataFromNb @ 0x14018FA94 (IdpReadDataFromNb.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pReceiveGenericInternalHeaderControl @ 0x140197FF0 (Ipv6pReceiveGenericInternalHeaderControl.c)
 *     Ipv6pAuthenticateFragmentHeader @ 0x140198630 (Ipv6pAuthenticateFragmentHeader.c)
 *     Ipv6pAuthenticateOptions @ 0x140198F90 (Ipv6pAuthenticateOptions.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1401990D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpInterfaceSupportsCso @ 0x1401A1F00 (FlpInterfaceSupportsCso.c)
 *     FlpPrepareReceiveNblsForFlush @ 0x1401A208C (FlpPrepareReceiveNblsForFlush.c)
 *     Fl6tpShuntReceiveNetBufferList @ 0x1401A3BA0 (Fl6tpShuntReceiveNetBufferList.c)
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
