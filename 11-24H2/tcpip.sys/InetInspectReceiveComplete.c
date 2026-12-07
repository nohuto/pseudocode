/*
 * XREFs of InetInspectReceiveComplete
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb
 */

PVOID __fastcall InetInspectReceiveComplete(__int64 a1, __int64 a2)
{
  return TcpDereferenceTcb(a2, a2);
}
