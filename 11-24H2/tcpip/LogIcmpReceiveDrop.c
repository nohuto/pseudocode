/*
 * XREFs of LogIcmpReceiveDrop @ 0x1400D58FC
 * Callers:
 *     Icmpv4pHandleError @ 0x14005F2D0 (Icmpv4pHandleError.c)
 *     Icmpv4ReceiveControlMessage @ 0x1400D3D40 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D420C (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6pHandleMldQuery @ 0x1400D4B94 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1400D4EA8 (Ipv6pHandleMldReport.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D6118 (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400DB2D8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400DC5F0 (Icmpv4ReceiveDatagrams.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x14010A370 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6pHandleError @ 0x14010A7F0 (Icmpv6pHandleError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F674 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pHandleRedirect @ 0x140125388 (Ipv4pHandleRedirect.c)
 *     Icmpv6ReceiveControlMessage @ 0x14012D1B0 (Icmpv6ReceiveControlMessage.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140192034 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv6pHandleRedirect @ 0x140195A1C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1400D5AFC (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1400D5DEC (LogIcmpPktmonDrop.c)
 */

__int64 __fastcall LogIcmpReceiveDrop(int a1, char a2, char a3, int a4, int a5, _QWORD *a6, int a7, int a8)
{
  __int64 v12; // r15
  int *v13; // rax
  int v14; // r10d
  __int64 result; // rax

  v12 = *(_QWORD *)(a6[28] + 8LL);
  v13 = (int *)a6[25];
  if ( v13 )
    v14 = *v13;
  else
    v14 = 0;
  result = LogEtwIcmpDrop(a1, 1, a2, a3, a4, a5, v14, a6[33], **(_QWORD **)(a6[27] + 16LL), *(_QWORD *)(a6[28] + 8LL));
  if ( byte_14022EC10 )
    return LogIcmpPktmonDrop(a1, v12, 1, a6[1], a2, a3, a6[33], **(void ***)(a6[27] + 16LL), a4, a7, a8);
  return result;
}
