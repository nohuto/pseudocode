/*
 * XREFs of TcpInspectReceiveDiscard
 * Callers:
 *     TcpValidateReceive
 * Callees:
 *     InetInspectReceiveDiscard
 *     TcpLogPacketDiscard
 */

__int64 __fastcall TcpInspectReceiveDiscard(__int64 a1, __int64 *a2, int a3, int a4)
{
  TcpLogPacketDiscard(a1, a2, a3, a4);
  return InetInspectReceiveDiscard(*(_WORD *)(a1 + 24), 6, 0, 0, (__int64)a2, 0, a3);
}
