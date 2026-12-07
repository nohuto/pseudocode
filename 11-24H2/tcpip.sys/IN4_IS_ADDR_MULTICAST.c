/*
 * XREFs of IN4_IS_ADDR_MULTICAST
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppEvaluateSortInformation
 *     IppFillMulticastAddressStructs
 *     IppFillUnicastAddressRod
 *     IppFillUnicastAddressStructs
 *     IppFindBestSourceAddressOnHost
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppGetAllBestRouteParameters
 *     IppGetExternalScopeId
 *     IppGetScopeId
 *     IppIsInvalidSourceAddress
 *     IppIsSourceInterfaceUsableForDestination
 *     IppJoinPath
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
 *     IppRouteToDestination
 *     IppValidateRouteLookup
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN4_IS_ADDR_MULTICAST(const IN_ADDR *a)
{
  return (a->S_un.S_un_b.s_b1 & 0xF0) == 0xE0;
}
