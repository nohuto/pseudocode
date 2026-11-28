/*
 * XREFs of IN4_IS_ADDR_MULTICAST @ 0x1400183F0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFillUnicastAddressRod @ 0x14000D0A0 (IppFillUnicastAddressRod.c)
 *     IppFillMulticastAddressStructs @ 0x14000D220 (IppFillMulticastAddressStructs.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppIsInvalidSourceAddress @ 0x140018180 (IppIsInvalidSourceAddress.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     IppValidateRouteLookup @ 0x140018460 (IppValidateRouteLookup.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppFillUnicastAddressStructs @ 0x140019850 (IppFillUnicastAddressStructs.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x140053160 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN4_IS_ADDR_MULTICAST(const IN_ADDR *a)
{
  return (a->S_un.S_un_b.s_b1 & 0xF0) == 0xE0;
}
