/*
 * XREFs of InetInspectInjectSend @ 0x1400330C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpEnqueueTcbSend(a2, 0, 0);
}
