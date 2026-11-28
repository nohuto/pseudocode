/*
 * XREFs of RtlAcquireScalableReadLock @ 0x140096050
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A430 (IppFindPathFromPrimitiveIds.c)
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084A50 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E5E0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppFindUnicastRoute @ 0x140095B4C (IppFindUnicastRoute.c)
 *     Ipv6GetAllRouterInformation @ 0x140095D40 (Ipv6GetAllRouterInformation.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDAA0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDB30 (TcpGetPortPoolInCurrentCompartment.c)
 *     IppGetNeighborFromPath @ 0x1400DC338 (IppGetNeighborFromPath.c)
 *     IppProtocolRouteRundown @ 0x1400DE274 (IppProtocolRouteRundown.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 *     IppFillPathRod @ 0x140179778 (IppFillPathRod.c)
 *     IpGetAllCompartmentParameters @ 0x14017E370 (IpGetAllCompartmentParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401B47DC (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401B4A48 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLock(PKSPIN_LOCK SpinLock, unsigned int *a2, KIRQL *a3)
{
  unsigned int LockArray_high; // eax
  KSPIN_LOCK v6; // rbx
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
