/*
 * XREFs of UdpNlClientDeleteInterface @ 0x14012FF30
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadDeleteInterface @ 0x140141D40 (UdpOffloadDeleteInterface.c)
 */

__int64 __fastcall UdpNlClientDeleteInterface(__int64 a1)
{
  return UdpOffloadDeleteInterface(a1, *(_QWORD *)(a1 + 8));
}
