/*
 * XREFs of UdpNlClientIndicateOffloadEvent @ 0x1401268F0
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadEventInterface @ 0x14014125C (UdpOffloadEventInterface.c)
 */

__int64 __fastcall UdpNlClientIndicateOffloadEvent(__int64 a1)
{
  return UdpOffloadEventInterface(*(_QWORD *)(a1 + 8));
}
