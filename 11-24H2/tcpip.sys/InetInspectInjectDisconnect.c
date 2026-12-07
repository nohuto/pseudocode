/*
 * XREFs of InetInspectInjectDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, LARGE_INTEGER *a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
