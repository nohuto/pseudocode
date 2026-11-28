/*
 * XREFs of TcpEnumerateListeningConnections @ 0x1400F5FA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1400F6000 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1LL);
}
