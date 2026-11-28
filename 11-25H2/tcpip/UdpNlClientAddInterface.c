/*
 * XREFs of UdpNlClientAddInterface @ 0x140129570
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadAddInterface @ 0x140129590 (UdpOffloadAddInterface.c)
 */

__int64 __fastcall UdpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return UdpOffloadAddInterface(*a1, a1[1], a2);
}
