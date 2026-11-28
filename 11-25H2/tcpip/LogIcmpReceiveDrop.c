/*
 * XREFs of LogIcmpReceiveDrop @ 0x1400D281C
 * Callers:
 *     Icmpv4pHandleError @ 0x14005F350 (Icmpv4pHandleError.c)
 *     Icmpv4ReceiveControlMessage @ 0x1400D0C60 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400D112C (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6pHandleMldQuery @ 0x1400D1AB4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleMldReport @ 0x1400D1DC8 (Ipv6pHandleMldReport.c)
 *     Ipv6pHandleNeighborAdvertisement @ 0x1400D3038 (Ipv6pHandleNeighborAdvertisement.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4ReceiveDatagrams @ 0x1400D9510 (Icmpv4ReceiveDatagrams.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x14010A610 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6pHandleError @ 0x14010AA90 (Icmpv6pHandleError.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x14011F914 (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4pHandleRedirect @ 0x140125628 (Ipv4pHandleRedirect.c)
 *     Icmpv6ReceiveControlMessage @ 0x14012D450 (Icmpv6ReceiveControlMessage.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1400D2A1C (LogEtwIcmpDrop.c)
 *     LogIcmpPktmonDrop @ 0x1400D2D0C (LogIcmpPktmonDrop.c)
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
  if ( byte_14022EB20 )
    return LogIcmpPktmonDrop(a1, v12, 1, a6[1], a2, a3, a6[33], **(void ***)(a6[27] + 16LL), a4, a7, a8);
  return result;
}
