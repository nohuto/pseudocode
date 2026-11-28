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
 *     LogEtwIcmpMessage @ 0x1400479A0 (LogEtwIcmpMessage.c)
 *     IppUpdateBestSourceAddress @ 0x140054030 (IppUpdateBestSourceAddress.c)
 *     InetLogPacketDrop @ 0x140067CD0 (InetLogPacketDrop.c)
 *     NetioAddressChangeCallBack @ 0x14006BFE0 (NetioAddressChangeCallBack.c)
 *     FillAddressEntry @ 0x14006C1D4 (FillAddressEntry.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     IppLogRouteBlockedEvent @ 0x140077390 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x14007A4F0 (IppLogRouteLookupEvent.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     UdpIoControlEndpoint @ 0x14007EF80 (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TcpIoControlEndpoint @ 0x14008BEB0 (TcpIoControlEndpoint.c)
 *     IppDadComplete @ 0x1400974F4 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 *     IppTraceNeighborReset @ 0x140099D5C (IppTraceNeighborReset.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     LogEtwIcmpDrop @ 0x1400D2A1C (LogEtwIcmpDrop.c)
 *     IppTraceNeighborDiscovery @ 0x1400D9038 (IppTraceNeighborDiscovery.c)
 *     AleInspectAcceptRequest @ 0x1400E7F5C (AleInspectAcceptRequest.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F8460 (IppTraceDadStateChangeEvent.c)
 *     IppLogSourceConstraint @ 0x1400FB320 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1401087C0 (IppLogSrcAddrLookupEvent.c)
 *     IppProtocolNeighborRundown @ 0x1401092E8 (IppProtocolNeighborRundown.c)
 *     IppTraceWolContext @ 0x14010C820 (IppTraceWolContext.c)
 *     IppTraceWolAddress @ 0x14010CF18 (IppTraceWolAddress.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     IppLogRouteSelectionEvent @ 0x140114630 (IppLogRouteSelectionEvent.c)
 *     AleTerminateTcpConnection @ 0x14011BAFC (AleTerminateTcpConnection.c)
 *     IppTraceNeighborState @ 0x14011CF60 (IppTraceNeighborState.c)
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130E08 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     IppLogPbrFailure @ 0x140131F84 (IppLogPbrFailure.c)
 *     IppLogHwUsoFailure @ 0x140133138 (IppLogHwUsoFailure.c)
 *     TcpEnumerateConnections @ 0x140137560 (TcpEnumerateConnections.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 *     UdpConnectRedirectObsolete @ 0x14013D30C (UdpConnectRedirectObsolete.c)
 *     TcpEnumerateBoundEndpoints @ 0x14014855C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014881C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014940C (TcpEnumerateListeners_scrap.c)
 *     TcpRemoveTcbTuple @ 0x14014F3D8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x14014F598 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x14015160C (TcpRemoveTimewaitTcbTuple.c)
 *     WfpAlepAcceptRedirectToProxyClassify @ 0x14016A610 (WfpAlepAcceptRedirectToProxyClassify.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140176EF0 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
