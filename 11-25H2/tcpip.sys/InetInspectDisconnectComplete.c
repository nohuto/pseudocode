/*
 * XREFs of InetInspectDisconnectComplete
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcbInspectComplete
 */

PVOID __fastcall InetInspectDisconnectComplete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return TcpDisconnectTcbInspectComplete(a2, a3, a4);
}
