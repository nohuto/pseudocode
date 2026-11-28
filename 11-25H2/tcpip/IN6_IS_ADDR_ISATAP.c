/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1400BE120
 * Callers:
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B650 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BCD84 (WfpQueryRealNextHopInterface.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1400BE00C (WfpIpAddressCheckAndDelete.c)
 *     Fl6tMapAddress @ 0x1401A3D00 (Fl6tMapAddress.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
