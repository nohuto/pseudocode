/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1400113C0
 * Callers:
 *     IppLbLogTransmitPacket @ 0x1400064E0 (IppLbLogTransmitPacket.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x14003CCE0 (IppTraceAddressChangeNotificationEvent.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x14003D5D8 (IppTraceNeighborChangeNotificationEvent.c)
 *     WfpAlepDeleteEntryFromTable @ 0x140040D20 (WfpAlepDeleteEntryFromTable.c)
 *     LruCleanupDpcRoutine @ 0x1400418A0 (LruCleanupDpcRoutine.c)
 *     LogEtwIcmpMessage @ 0x140047900 (LogEtwIcmpMessage.c)
 *     IppUpdateBestSourceAddress @ 0x140053FB0 (IppUpdateBestSourceAddress.c)
 *     InetLogPacketDrop @ 0x140067C90 (InetLogPacketDrop.c)
 *     NetioAddressChangeCallBack @ 0x14006BFA0 (NetioAddressChangeCallBack.c)
 *     FillAddressEntry @ 0x14006C194 (FillAddressEntry.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     IppLogRouteBlockedEvent @ 0x140077350 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x14007A4B0 (IppLogRouteLookupEvent.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A750 (IppFindNextHopAtDpcForForwarding.c)
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TcpIoControlEndpoint @ 0x14008BAF0 (TcpIoControlEndpoint.c)
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x140097D3C (IppNotifyAddressChange.c)
 *     IppTraceNeighborReset @ 0x14009999C (IppTraceNeighborReset.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     LogEtwIcmpDrop @ 0x1400D5AFC (LogEtwIcmpDrop.c)
 *     IppTraceNeighborDiscovery @ 0x1400DC118 (IppTraceNeighborDiscovery.c)
 *     AleInspectAcceptRequest @ 0x1400E82AC (AleInspectAcceptRequest.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F81C0 (IppTraceDadStateChangeEvent.c)
 *     IppLogSourceConstraint @ 0x1400FB080 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x140108520 (IppLogSrcAddrLookupEvent.c)
 *     IppProtocolNeighborRundown @ 0x140109048 (IppProtocolNeighborRundown.c)
 *     IppTraceWolContext @ 0x14010C580 (IppTraceWolContext.c)
 *     IppTraceWolAddress @ 0x14010CC78 (IppTraceWolAddress.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     IppLogRouteSelectionEvent @ 0x140114390 (IppLogRouteSelectionEvent.c)
 *     AleTerminateTcpConnection @ 0x14011B85C (AleTerminateTcpConnection.c)
 *     IppTraceNeighborState @ 0x14011CCC0 (IppTraceNeighborState.c)
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130C78 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     IppLogPbrFailure @ 0x140131DF4 (IppLogPbrFailure.c)
 *     IppLogHwUsoFailure @ 0x140132FA8 (IppLogHwUsoFailure.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     UdpConnectRedirectObsolete @ 0x14013D180 (UdpConnectRedirectObsolete.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     TcpRemoveTcbTuple @ 0x14014F488 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x14014F648 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x14015182C (TcpRemoveTimewaitTcbTuple.c)
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x14016A820 (WfpAlepAcceptRedirectToProxyClassify.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140177100 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  __int64 result; // rax
  __int128 v7; // xmm0
  char v8; // r11
  __m128i *v9; // r8
  int v10; // ecx
  __m128i v11; // [rsp+0h] [rbp-28h] BYREF

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    *(_DWORD *)(a2 + 4) = 0;
    v7 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *v5 = v7;
    v8 = *(_BYTE *)v5;
    if ( *(_BYTE *)v5 == 0xFF )
    {
      v10 = *(_BYTE *)(a2 + 9) & 0xF;
    }
    else
    {
      v9 = (__m128i *)(a2 + 8);
      v11 = 0LL;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v9 = &v11;
        v11 = *(__m128i *)v5;
        v8 = _mm_cvtsi128_si32(v11);
      }
      if ( (v8 != -2 || (v9->m128i_i8[1] & 0xC0) != 0x80)
        && (v9->m128i_i16[0]
         || v9->m128i_i16[1]
         || v9->m128i_i16[2]
         || v9->m128i_i16[3]
         || v9->m128i_i16[4]
         || v9->m128i_i16[5]
         || v9->m128i_i16[6]
         || v9->m128i_i16[7] != 256) )
      {
        if ( v8 == -2 && (HIBYTE(v9->m128i_i16[0]) & 0xC0) == 0xC0 )
          v10 = 5;
        else
          v10 = 14;
      }
      else
      {
        v10 = 2;
      }
    }
    if ( !*(_WORD *)v5
      && !*(_WORD *)(a2 + 10)
      && !*(_WORD *)(a2 + 12)
      && !*(_WORD *)(a2 + 14)
      && !*(_WORD *)(a2 + 16)
      && !*(_WORD *)(a2 + 18)
      && !*(_WORD *)(a2 + 20)
      && *(_WORD *)(a2 + 22) == 256
      || v10 == 14 )
    {
      *(_DWORD *)(a2 + 24) = 0;
    }
    result = *(_DWORD *)(a2 + 24) >> 28;
    if ( (_DWORD)result == v10 )
      *(_DWORD *)(a2 + 24) &= 0xFFFFFFFu;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = *(_DWORD *)a3;
    result = 0LL;
    *(_WORD *)a2 = 2;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)v5 = 0LL;
  }
  return result;
}
