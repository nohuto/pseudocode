/*
 * XREFs of IN6_IS_ADDR_LOOPBACK
 * Callers:
 *     INETADDR_ISLOOPBACK
 *     IpFlcReceivePreValidatedPackets
 *     IppCanonicalizeScopeId
 *     IppCompareAndUpdateNextHop
 *     IppEvaluateSortInformation
 *     IppFillMulticastAddressStructs
 *     IppFillUnicastAddressRod
 *     IppFindLocalAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborSolicitation
 *     IppJoinPath
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  return !a->u.Word[0]
      && !a->u.Word[1]
      && !a->u.Word[2]
      && !a->u.Word[3]
      && !a->u.Word[4]
      && !a->u.Word[5]
      && !a->u.Word[6]
      && a->u.Word[7] == 256;
}
