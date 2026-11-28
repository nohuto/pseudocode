/*
 * XREFs of IppInspectStartNeighborDiscovery @ 0x14006C2C4
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x140073270 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015C0C0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 */

__int64 __fastcall IppInspectStartNeighborDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  IppResolveNeighbor(a1, 0LL, a3, 0LL);
  return 259LL;
}
