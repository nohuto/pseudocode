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

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, int a6, int a7, int a8)
{
  char v9; // bp
  int v10; // edi
  int PacketCount; // eax
  __int64 v13; // rdx
  __int64 v14; // r10
  unsigned __int64 v15; // r11
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r10

  v9 = a4;
  v10 = a3;
  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8), a2, a3, a4);
  v14 = *(_QWORD *)(a1 + 20264);
  v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  v16 = *(unsigned int *)(v15 + v14 + 168);
  *(_DWORD *)(v15 + v14 + 168) = v16 + PacketCount;
  if ( unk_1402338A6 < 0 || byte_14022EB20 )
  {
    v17 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v13, v16, *(_QWORD *)(a2 + 224));
    IppLogPacketDiscard(
      *(_WORD *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(unsigned int **)(a2 + 264),
      *(unsigned int **)(a2 + 248),
      v10,
      v17,
      0,
      v19,
      *(_DWORD **)(v18 + 8),
      a7,
      a8);
  }
  if ( v10 != 2 && v10 != 9 && v10 != 130 && v9 )
  {
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, v10, a6);
  }
  if ( a5 )
  {
    IppCompleteAndFreePacketList(a2, 0LL);
  }
}
