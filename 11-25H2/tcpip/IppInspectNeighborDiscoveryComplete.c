/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x14003DBD8
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004833C (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x140099E44 (IppMapNeighbor.c)
 *     IppNotifyNeighborResolution @ 0x14012D0B8 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 __fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
