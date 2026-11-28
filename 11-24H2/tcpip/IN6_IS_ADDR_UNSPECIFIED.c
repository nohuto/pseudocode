/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x140066EC0
 * Callers:
 *     IN6ADDR_ISUNSPECIFIED @ 0x140065414 (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 *     Ipv6pAddressInterface @ 0x140098CA0 (Ipv6pAddressInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400DAAE0 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     WfpAleSetBoundLocalAddress @ 0x14013F724 (WfpAleSetBoundLocalAddress.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x140171178 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     EQoSpPolicyParseIP @ 0x14025A2D0 (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  return !a->u.Word[0]
      && !a->u.Word[1]
      && !a->u.Word[2]
      && !a->u.Word[3]
      && !a->u.Word[4]
      && !a->u.Word[5]
      && !a->u.Word[6]
      && !a->u.Word[7];
}
