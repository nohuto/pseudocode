/*
 * XREFs of IppInspectStartNeighborDiscovery @ 0x14006C304
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400732B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 */

__int64 __fastcall IppInspectStartNeighborDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  IppResolveNeighbor(a1, 0LL, a3, 0LL);
  return 259LL;
}
