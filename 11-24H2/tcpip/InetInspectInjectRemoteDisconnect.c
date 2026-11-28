/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x140037320
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 */

void __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  TcpInjectFin(a2);
}
