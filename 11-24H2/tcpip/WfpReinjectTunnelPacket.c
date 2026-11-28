/*
 * XREFs of WfpReinjectTunnelPacket @ 0x1400CF6E8
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015C0C0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     WfpReinjectTunnelPacketFL @ 0x1400CF70C (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x140140048 (WfpReinjectTunnelPacketTL.c)
 */

__int64 __fastcall WfpReinjectTunnelPacket(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 84) )
    return WfpReinjectTunnelPacketTL();
  else
    return WfpReinjectTunnelPacketFL();
}
