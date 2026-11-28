/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x14007AAF0
 * Callers:
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbComplete @ 0x140079450 (TcpAbortTcbComplete.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x140085760 (TcpAbortTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A5CBC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1400B8410 (TcpKeepAliveTimeout.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7C40 (TcpInspectListenerRedirect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpSystemAbortTcb @ 0x14010A238 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     UdpQueryOffloadSupport @ 0x140117AD8 (UdpQueryOffloadSupport.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011B094 (TcpDisconnectTcbInspectComplete.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 *     TcpConnectTimeout @ 0x14014E820 (TcpConnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x14007A700 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6ADDR_SETSOCKADDR @ 0x14007C260 (IN6ADDR_SETSOCKADDR.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        const IN_ADDR *a4,
        unsigned int a5,
        unsigned __int16 a6)
{
  char *v6; // rbx
  __int16 v7; // ax

  v6 = (char *)InetSockAddrStorage + 128 * (__int64)(a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray));
  v7 = 23;
  if ( a2 != 1 )
    v7 = a1;
  if ( v7 == 23 )
  {
    if ( a2 )
    {
      *((_WORD *)v6 + 1) = a6;
      *(_WORD *)v6 = 23;
      *((_DWORD *)v6 + 1) = 0;
      *(IN6_ADDR *)(v6 + 8) = in6addr_v4mappedprefix;
      v6[20] = a4->S_un.S_un_b.s_b1;
      v6[21] = a4->S_un.S_un_b.s_b2;
      v6[22] = a4->S_un.S_un_b.s_b3;
      v6[23] = a4->S_un.S_un_b.s_b4;
      *((_DWORD *)v6 + 6) = a5;
      IN4_UNCANONICALIZE_SCOPE_ID(a4, (SCOPE_ID *)v6 + 6);
    }
    else
    {
      IN6ADDR_SETSOCKADDR(v6, a4, a5, a6);
    }
    return v6;
  }
  else
  {
    *((IN_ADDR *)v6 + 1) = *a4;
    *(_WORD *)v6 = 2;
    *((_WORD *)v6 + 1) = a6;
    *((_QWORD *)v6 + 1) = 0LL;
    return v6;
  }
}
