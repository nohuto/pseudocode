/*
 * XREFs of IN6_IS_ADDR_ISATAP @ 0x1400BDD60
 * Callers:
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x14006B610 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BC9C4 (WfpQueryRealNextHopInterface.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BD6FC (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x1400BDC4C (WfpIpAddressCheckAndDelete.c)
 *     Fl6tMapAddress @ 0x1401A3EB0 (Fl6tMapAddress.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_ISATAP(__int64 a1)
{
  return (*(_WORD *)(a1 + 8) & 0xFFFD) == 0 && *(_WORD *)(a1 + 10) == 0xFE5E;
}
