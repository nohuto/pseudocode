/*
 * XREFs of SOCKADDR_SIZE
 * Callers:
 *     InetLogPacketDrop
 *     IppCompareAndUpdateNextHop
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
 *     RawBindEndpointInspectComplete
 *     RawBindEndpointRequestInspectComplete
 *     RawCreateAndActivateEndpoint
 *     RawCreateMessageIndication
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAbortTcbComplete
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBeginTcbSend
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpCheckAndPlumbWakePattern
 *     TcpCloseEndpoint
 *     TcpCloseTcb
 *     TcpConnectionRundown
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbInspectComplete
 *     TcpDisconnectTimeout
 *     TcpEnqueueTcbSend
 *     TcpFinishDeferredPortSelection
 *     TcpGetSockOptTcb
 *     TcpInsertTcb
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerRedirect
 *     TcpIoControlEndpoint
 *     TcpIoControlListener
 *     TcpIoControlTcb
 *     TcpKeepAliveTimeout
 *     TcpNlClientLocalAddressChange
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpResetSend
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpSelectWildcardPort
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbHeaderSend
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCheckAndPlumbWakePattern
 *     UdpCloseEndpoint
 *     UdpCreateMessageIndication
 *     UdpIoControlEndpoint
 *     UdpQueryOffloadSupport
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     UdpTlProviderMessageCalloutRoutine
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     <none>
 */

UCHAR __stdcall SOCKADDR_SIZE(ADDRESS_FAMILY af)
{
  if ( af >= 0x23u )
  {
    return sockaddr_size[0];
  }
  else
  {
    return sockaddr_size[af];
  }
}
