/*
 * XREFs of RtlAcquireScalableReadLock
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetCreateOrReferenceCompartmentById
 *     InetGetCompartmentContext
 *     InetIsCompartmentAvailable
 *     IpGetAllCompartmentParameters
 *     IppDetectGatewayReachability
 *     IppFillPathInformation
 *     IppFillPathRod
 *     IppFindNextHopInForwardPathSet
 *     IppFindPathFromPrimitiveIds
 *     IppFindUnicastRoute
 *     IppGetNeighborFromPath
 *     IppProtocolRouteRundown
 *     Ipv6GetAllRouterInformation
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpGetPortPoolInCurrentCompartment
 *     TcpMatchReceive
 *     TcpResolveConnectRequestToPorts
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpGetPortPoolInCurrentCompartment
 *     UdpReceiveDatagrams
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  unsigned int LockArray_high; // eax
  KSPIN_LOCK v6; // rbx
  __int64 v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = LockArray_high & (_DWORD)SpinLock[1];
  *a2 = LockArray_high;
  v7 = (v6 + 1) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v7));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v7));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v7));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
