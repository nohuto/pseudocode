/*
 * XREFs of IN6_IS_ADDR_ISATAP
 * Callers:
 *     Fl6tMapAddress
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpGetProfileIdFromInterface
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpQueryRealNextHopInterface
 * Callees:
 *     <none>
 */

BOOLEAN IN6_IS_ADDR_ISATAP(const IN6_ADDR *a)
{
  return (a->u.Word[4] & 0xFFFD) == 0 && a->u.Word[5] == 0xFE5E;
}
