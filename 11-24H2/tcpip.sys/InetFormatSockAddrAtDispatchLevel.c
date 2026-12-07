/*
 * XREFs of InetFormatSockAddrAtDispatchLevel
 * Callers:
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAbortTcbComplete
 *     TcpBeginTcbSend
 *     TcpCloseTcb
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbInspectComplete
 *     TcpDisconnectTimeout
 *     TcpEnqueueTcbSend
 *     TcpInsertTcb
 *     TcpInspectListenerRedirect
 *     TcpKeepAliveTimeout
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpResetSend
 *     TcpResolveConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbHeaderSend
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID
 *     IN6ADDR_SETSOCKADDR
 */

SOCKADDR_IN6_LH *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        const IN_ADDR *a4,
        SCOPE_ID scope,
        USHORT a6)
{
  SOCKADDR_IN6_LH *v6; // rbx
  __int16 v7; // ax

  v6 = (SOCKADDR_IN6_LH *)((char *)InetSockAddrStorage + 128 * (__int64)(a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray)));
  v7 = 23;
  if ( a2 != 1 )
  {
    v7 = a1;
  }
  if ( v7 == 23 )
  {
    if ( a2 )
    {
      v6->sin6_port = a6;
      v6->sin6_family = 23;
      v6->sin6_flowinfo = 0;
      v6->sin6_addr = in6addr_v4mappedprefix;
      v6->sin6_addr.u.Byte[12] = a4->S_un.S_un_b.s_b1;
      v6->sin6_addr.u.Byte[13] = a4->S_un.S_un_b.s_b2;
      v6->sin6_addr.u.Byte[14] = a4->S_un.S_un_b.s_b3;
      v6->sin6_addr.u.Byte[15] = a4->S_un.S_un_b.s_b4;
      v6->sin6_scope_struct = scope;
      IN4_UNCANONICALIZE_SCOPE_ID(a4, &v6->sin6_scope_struct);
    }
    else
    {
      IN6ADDR_SETSOCKADDR(v6, (const IN6_ADDR *)a4, scope, a6);
    }
    return v6;
  }
  else
  {
    v6->sin6_flowinfo = a4->S_un.S_addr;
    v6->sin6_family = 2;
    v6->sin6_port = a6;
    *(_QWORD *)v6->sin6_addr.u.Byte = 0LL;
    return v6;
  }
}
