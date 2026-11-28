/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BE18 (RawSendMessagesOnPathCreation.c)
 *     RawSendMessages @ 0x14004C6C0 (RawSendMessages.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B10 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     TcpAbortTcbComplete @ 0x140079410 (TcpAbortTcbComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x1400813E0 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x14008153C (TcpCheckAndPlumbWakePattern.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140083B20 (UdpCheckAndPlumbWakePattern.c)
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1400853A0 (TcpAbortTcb.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x14008DF60 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x14008E410 (TcpCloseEndpoint.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x1400A58FC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpRetransmitTimeout @ 0x1400B7120 (TcpRetransmitTimeout.c)
 *     TcpRtoTimeout @ 0x1400B7620 (TcpRtoTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1400B8050 (TcpKeepAliveTimeout.c)
 *     TcpInsertTcb @ 0x1400BB4A8 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ED01C (TcpAcquireAndInspectWildcardPort.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1240 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1400F14D0 (RawBindEndpointInspectComplete.c)
 *     TcpNlClientLocalAddressChange @ 0x140109D80 (TcpNlClientLocalAddressChange.c)
 *     TcpSystemAbortTcb @ 0x140109F98 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     UdpQueryOffloadSupport @ 0x140117838 (UdpQueryOffloadSupport.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011ADF4 (TcpDisconnectTcbInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140125D60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpFinishDeferredPortSelection @ 0x14012F874 (TcpFinishDeferredPortSelection.c)
 *     TcpDisconnectTimeout @ 0x1401353E8 (TcpDisconnectTimeout.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 *     TcpConnectTimeout @ 0x14014E6F0 (TcpConnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154A30 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     IN6ADDR_SETSOCKADDR @ 0x14007C220 (IN6ADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA40 (IN6ADDR_SETV4MAPPED.c)
 */

char *__fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int128 *v6; // rdx
  __int64 Value; // r8
  char *v8; // rbx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a3 + 16);
    v6 = *(__int128 **)v5;
    Value = *(unsigned int *)(v5 + 8);
  }
  else
  {
    Value = scopeid_unspecified.Value;
    v6 = (__int128 *)&in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v6 = (__int128 *)&in4addr_any;
  }
  v8 = (char *)InetSockAddrStorage + 128 * (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 == 1 )
    goto LABEL_4;
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    *((_DWORD *)v8 + 1) = *(_DWORD *)v6;
    *(_WORD *)v8 = 2;
    *((_WORD *)v8 + 1) = a4;
    *((_QWORD *)v8 + 1) = 0LL;
    return v8;
  }
  if ( a2 )
  {
LABEL_4:
    IN6ADDR_SETV4MAPPED(v8, v6, Value, a4);
    return v8;
  }
  IN6ADDR_SETSOCKADDR((__int64)v8, v6, Value, a4);
  return v8;
}
