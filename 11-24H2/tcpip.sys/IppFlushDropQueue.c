/*
 * XREFs of IppFlushDropQueue
 * Callers:
 *     IpFlcDeleteInterface
 *     IppNeighborSetTimeout
 *     IppResolveNeighbor
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDiscardSendPackets
 *     IppSendErrorListForDiscardReason
 */

__int64 __fastcall IppFlushDropQueue(int a1, _QWORD *a2, char a3)
{
  int v5; // esi
  _QWORD *i; // rbx
  __int64 v7; // rdx

  v5 = a1;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    IppDiscardSendPackets(v5, (_DWORD)i, 261, 0, 0, 0, 3, -536854213);
  }
  LOBYTE(a1) = a3;
  IppSendErrorListForDiscardReason(a1, v5, (_DWORD)a2, 129, 0);
  LOBYTE(v7) = a3;
  return IppCompleteAndFreePacketList(a2, v7);
}
