/*
 * XREFs of RtlReleaseScalableReadLock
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

void __fastcall RtlReleaseScalableReadLock(__int64 a1, unsigned int a2, KIRQL a3)
{
  _InterlockedDecrement((volatile signed __int32 *)((((a2 & *(_DWORD *)(a1 + 8)) + 1LL) << 6) + a1));
  KeLowerIrql(a3);
}
