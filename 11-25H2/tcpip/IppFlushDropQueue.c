/*
 * XREFs of IppFlushDropQueue @ 0x1400ED418
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1400ED700 (IppSendErrorListForDiscardReason.c)
 */

void __fastcall IppFlushDropQueue(int a1, _QWORD *a2, unsigned __int8 a3)
{
  int v5; // esi
  _QWORD *i; // rbx

  v5 = a1;
  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets(v5, (_DWORD)i, 261, 0, 0, 0, 3, -536854213);
  LOBYTE(a1) = a3;
  IppSendErrorListForDiscardReason(a1, v5, (_DWORD)a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
