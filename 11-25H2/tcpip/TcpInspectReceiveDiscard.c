/*
 * XREFs of TcpInspectReceiveDiscard @ 0x14006892C
 * Callers:
 *     TcpValidateReceive @ 0x1400DA870 (TcpValidateReceive.c)
 * Callees:
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     InetInspectReceiveDiscard @ 0x140067E00 (InetInspectReceiveDiscard.c)
 */

__int64 __fastcall TcpInspectReceiveDiscard(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  TcpLogPacketDiscard(a1, a2, a3, a4);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6, 0, 0, (__int64)a2, 0, a3);
}
