/*
 * XREFs of InetInspectDisconnectComplete @ 0x14011ADD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcbInspectComplete @ 0x14011ADF4 (TcpDisconnectTcbInspectComplete.c)
 */

__int64 __fastcall InetInspectDisconnectComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return TcpDisconnectTcbInspectComplete(a2, a3, a4);
}
