/*
 * XREFs of UdpNlClientDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadDeleteInterface
 */

void __fastcall UdpNlClientDeleteInterface(__int64 a1)
{
  UdpOffloadDeleteInterface(a1, *(_QWORD *)(a1 + 8));
}
