/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x14004BEB8 (RawSendMessagesOnPathCreation.c)
 *     RawSendMessages @ 0x14004C760 (RawSendMessages.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     TcpAbortTcbComplete @ 0x140079450 (TcpAbortTcbComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140081100 (TcpBindEndpointInspectComplete.c)
 *     TcpInspectBindEndpoint @ 0x140081420 (TcpInspectBindEndpoint.c)
 *     TcpCheckAndPlumbWakePattern @ 0x14008157C (TcpCheckAndPlumbWakePattern.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     UdpCheckAndPlumbWakePattern @ 0x140083B60 (UdpCheckAndPlumbWakePattern.c)
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x140085760 (TcpAbortTcb.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpTlEndpointCloseEndpointCalloutRoutine @ 0x14008E320 (TcpTlEndpointCloseEndpointCalloutRoutine.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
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
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1400F1140 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1400F13D0 (RawBindEndpointInspectComplete.c)
 *     TcpNlClientLocalAddressChange @ 0x14010A020 (TcpNlClientLocalAddressChange.c)
 *     TcpSystemAbortTcb @ 0x14010A238 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     UdpQueryOffloadSupport @ 0x140117AD8 (UdpQueryOffloadSupport.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011B094 (TcpDisconnectTcbInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140126000 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpFinishDeferredPortSelection @ 0x14012FA04 (TcpFinishDeferredPortSelection.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpResetSend @ 0x140135FB8 (TcpResetSend.c)
 *     TcpConnectTimeout @ 0x14014E820 (TcpConnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     IN6ADDR_SETSOCKADDR @ 0x14007C260 (IN6ADDR_SETSOCKADDR.c)
 *     IN6ADDR_SETV4MAPPED @ 0x14007DA80 (IN6ADDR_SETV4MAPPED.c)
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
