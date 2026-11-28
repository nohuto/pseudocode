/*
 * XREFs of TcpEnumerateBoundConnections @ 0x140148540
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3);
}
