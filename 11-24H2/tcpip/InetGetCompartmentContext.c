/*
 * XREFs of InetGetCompartmentContext @ 0x140060780
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061A90 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1400810C0 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA420 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpNlClientAddLocalAddress @ 0x140121A10 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x140123930 (TcpNlClientDeleteLocalAddress.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140125D60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     TcpSelectWildcardPort @ 0x14014F648 (TcpSelectWildcardPort.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rdi

  if ( a2 == 1 )
    return *(_QWORD *)(a1[41] + 32);
  RtlAcquireScalableReadLock(a1);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
  RtlReleaseScalableReadLock(a1, 0LL, 0LL);
  return *(_QWORD *)(CompartmentUnderLock + 32);
}
