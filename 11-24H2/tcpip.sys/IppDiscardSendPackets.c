/*
 * XREFs of IppDiscardSendPackets
 * Callers:
 *     IppDispatchSendPacketHelper
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppLbLogAndDropPackets
 *     IppResolveNeighbor
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppGetPacketCount
 *     IppLogPacketDiscard
 *     IppSendErrorListForDiscardReason
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6, int a7, int a8)
{
  int PacketCount; // eax
  unsigned __int64 v13; // r11
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r10

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  v13 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  *(_DWORD *)(v13 + *(_QWORD *)(a1 + 20264) + 168) += PacketCount;
  if ( unk_1402339C6 < 0 || byte_14022EC10 )
  {
    v14 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      a3,
      v14,
      0,
      v16,
      *(_DWORD **)(v15 + 8),
      a7,
      a8);
  }
  if ( a3 != 2 && a3 != 9 && a3 != 130 && a4 )
  {
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  }
  if ( a5 )
  {
    IppCompleteAndFreePacketList(a2, 0LL);
  }
}
