/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x14000D9B0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFillUnicastAddressRod @ 0x14000D0A0 (IppFillUnicastAddressRod.c)
 *     IppFillMulticastAddressStructs @ 0x14000D220 (IppFillMulticastAddressStructs.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050D00 (IppFindLocalAddress.c)
 *     INETADDR_ISLOOPBACK @ 0x1400FAE94 (INETADDR_ISLOOPBACK.c)
 *     Ipv6pValidateNetBuffer @ 0x140124CF0 (Ipv6pValidateNetBuffer.c)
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
