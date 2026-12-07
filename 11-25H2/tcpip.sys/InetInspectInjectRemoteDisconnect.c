/*
 * XREFs of InetInspectInjectRemoteDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin
 */

void __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  TcpInjectFin(a2);
}
