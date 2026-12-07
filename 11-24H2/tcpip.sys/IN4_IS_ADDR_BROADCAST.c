/*
 * XREFs of IN4_IS_ADDR_BROADCAST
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

BOOLEAN __stdcall IN4_IS_ADDR_BROADCAST(const IN_ADDR *a)
{
  return a->S_un.S_addr == -1;
}
