/*
 * XREFs of RtlReleaseScalableReadLock @ 0x1400964C0
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A4D0 (IppFindPathFromPrimitiveIds.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x140084E10 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x14008E9A0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppFindUnicastRoute @ 0x140095F0C (IppFindUnicastRoute.c)
 *     Ipv6GetAllRouterInformation @ 0x140096100 (Ipv6GetAllRouterInformation.c)
 *     IppDetectGatewayReachability @ 0x1400971E8 (IppDetectGatewayReachability.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400BDE60 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1400BDEF0 (TcpGetPortPoolInCurrentCompartment.c)
 *     IppGetNeighborFromPath @ 0x1400D9258 (IppGetNeighborFromPath.c)
 *     IppProtocolRouteRundown @ 0x1400DB194 (IppProtocolRouteRundown.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 *     IppFillPathRod @ 0x140179568 (IppFillPathRod.c)
 *     IpGetAllCompartmentParameters @ 0x14017E160 (IpGetAllCompartmentParameters.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401B44FC (InetCreateOrReferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401B4768 (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
