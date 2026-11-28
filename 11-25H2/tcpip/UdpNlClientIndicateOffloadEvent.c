/*
 * XREFs of UdpNlClientIndicateOffloadEvent @ 0x140126B90
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadEventInterface @ 0x1401413EC (UdpOffloadEventInterface.c)
 */

__int64 __fastcall UdpNlClientIndicateOffloadEvent(__int64 a1)
{
  return UdpOffloadEventInterface(*(_QWORD *)(a1 + 8));
}
