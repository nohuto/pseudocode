/*
 * XREFs of IppDiscardSendPackets @ 0x1400ED53C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     IppDropWaitQueue @ 0x140048484 (IppDropWaitQueue.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppFlushDropQueue @ 0x1400ED418 (IppFlushDropQueue.c)
 *     IppLbLogAndDropPackets @ 0x1400ED4B4 (IppLbLogAndDropPackets.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     IppSendErrorListForDiscardReason @ 0x1400ED700 (IppSendErrorListForDiscardReason.c)
 */

void __fastcall IppDiscardSendPackets(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char a5,
        int a6,
        int a7,
        int a8)
{
  int PacketCount; // eax
  unsigned __int64 v13; // r11
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v13 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
  if ( byte_1402338A6 < 0 || byte_14022EB20 )
  {
    v14 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(__int128 **)(a2 + 264),
      *(__int128 **)(a2 + 248),
      a3,
      v14,
      0,
      v16,
      *(_DWORD **)(v15 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
    IppSendErrorListForDiscardReason(0, a1, a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
