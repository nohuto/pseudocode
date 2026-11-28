/*
 * XREFs of UdpNlClientAddInterface @ 0x1401292D0
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadAddInterface @ 0x1401292F0 (UdpOffloadAddInterface.c)
 */

__int64 __fastcall UdpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return UdpOffloadAddInterface(*a1, a1[1], a2);
}
