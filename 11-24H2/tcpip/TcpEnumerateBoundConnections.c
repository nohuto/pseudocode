/*
 * XREFs of TcpEnumerateBoundConnections @ 0x1401483B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3);
}
