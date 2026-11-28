/*
 * XREFs of UdpNlClientDeleteInterface @ 0x14012FDA0
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadDeleteInterface @ 0x140141BB0 (UdpOffloadDeleteInterface.c)
 */

__int64 __fastcall UdpNlClientDeleteInterface(__int64 a1)
{
  return UdpOffloadDeleteInterface(a1, *(_QWORD *)(a1 + 8));
}
