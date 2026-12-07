/*
 * XREFs of INETADDR_SETSOCKADDR
 * Callers:
 *     AleInspectAcceptRequest
 *     AleTerminateTcpConnection
 *     FillAddressEntry
 *     InetLogPacketDrop
 *     IppCompareAndUpdateNextHop
 *     IppDadComplete
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppLbLogTransmitPacket
 *     IppLogHwUsoFailure
 *     IppLogPacketDiscard
 *     IppLogPbrFailure
 *     IppLogRouteBlockedEvent
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppNotifyAddressChange
 *     IppProtocolNeighborRundown
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborReset
 *     IppTraceNeighborState
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     IppUpdateBestSourceAddress
 *     IpSetAllDisconnectInterfaceParameters
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     LruCleanupDpcRoutine
 *     NetioAddressChangeCallBack
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpConnectionRundown
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateConnections
 *     TcpEnumerateConnections_scrap
 *     TcpEnumerateListeners_scrap
 *     TcpIoControlEndpoint
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TcpTraceConnectionSummary
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     UdpConnectRedirect
 *     UdpConnectRedirectObsolete
 *     UdpEnumerateEndpoints
 *     UdpIoControlEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAcceptRedirectToProxyClassify
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     __security_check_cookie
 */

void INETADDR_SETSOCKADDR(ADDRESS_FAMILY af, PSOCKADDR a, const void *addr, SCOPE_ID scope, USHORT port)
{
  CHAR *v5; // r10
  __int128 v6; // xmm0
  char v7; // r11
  __m128i *v8; // r8
  int v9; // ecx
  __m128i v10; // [rsp+0h] [rbp-28h] BYREF

  v5 = &a->sa_data[6];
  if ( af == 23 )
  {
    a->sa_family = 23;
    *(_WORD *)a->sa_data = port;
    *(_DWORD *)&a->sa_data[2] = 0;
    v6 = *(_OWORD *)addr;
    *(SCOPE_ID *)&a[1].sa_data[6] = scope;
    *(_OWORD *)v5 = v6;
    v7 = *v5;
    if ( *v5 == -1 )
    {
      v9 = a->sa_data[7] & 0xF;
    }
    else
    {
      v8 = (__m128i *)&a->sa_data[6];
      v10 = 0LL;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v8 = &v10;
        v10 = *(__m128i *)v5;
        v7 = _mm_cvtsi128_si32(v10);
      }
      if ( (v7 != -2 || (v8->m128i_i8[1] & 0xC0) != 0x80)
        && (v8->m128i_i16[0]
         || v8->m128i_i16[1]
         || v8->m128i_i16[2]
         || v8->m128i_i16[3]
         || v8->m128i_i16[4]
         || v8->m128i_i16[5]
         || v8->m128i_i16[6]
         || v8->m128i_i16[7] != 256) )
      {
        if ( v7 == -2 && (HIBYTE(v8->m128i_i16[0]) & 0xC0) == 0xC0 )
        {
          v9 = 5;
        }
        else
        {
          v9 = 14;
        }
      }
      else
      {
        v9 = 2;
      }
    }
    if ( !*(_WORD *)v5
      && !*(_WORD *)&a->sa_data[8]
      && !*(_WORD *)&a->sa_data[10]
      && !*(_WORD *)&a->sa_data[12]
      && !a[1].sa_family
      && !*(_WORD *)a[1].sa_data
      && !*(_WORD *)&a[1].sa_data[2]
      && *(_WORD *)&a[1].sa_data[4] == 256
      || v9 == 14 )
    {
      *(_DWORD *)&a[1].sa_data[6] = 0;
    }
    if ( *(_DWORD *)&a[1].sa_data[6] >> 28 == v9 )
    {
      *(_DWORD *)&a[1].sa_data[6] &= 0xFFFFFFFu;
    }
  }
  else
  {
    *(_DWORD *)&a->sa_data[2] = *(_DWORD *)addr;
    a->sa_family = 2;
    *(_WORD *)a->sa_data = port;
    *(_QWORD *)v5 = 0LL;
  }
}
