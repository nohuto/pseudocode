/*
 * XREFs of InetGetCompartmentContext
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupSynTcb
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateSynTcb
 *     TcpCreateTimeWaitTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpEnumerateConnections
 *     TcpInspectListenerRedirect
 *     TcpNlClientAddLocalAddress
 *     TcpNlClientDeleteLocalAddress
 *     TcpPortReservationWorkQueueRoutine
 *     TcpResolveConnectRequestToPorts
 *     TcpSelectWildcardPort
 *     TcpSetSockOptEndpoint
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpPortReservationWorkQueueRoutine
 *     UdpReceiveControlMessages
 * Callees:
 *     InetGetCompartmentUnderLock
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, int a2)
{
  volatile signed __int32 *CompartmentUnderLock; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0;
  v6 = 0;
  if ( a2 == 1 )
  {
    return *(_QWORD *)(a1[41] + 32);
  }
  RtlAcquireScalableReadLock(a1, &v6, &v7);
  CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)a1, a2, 0);
  RtlReleaseScalableReadLock((__int64)a1, v6, v7);
  return *((_QWORD *)CompartmentUnderLock + 4);
}
