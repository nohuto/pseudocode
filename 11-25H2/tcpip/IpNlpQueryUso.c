/*
 * XREFs of IpNlpQueryUso @ 0x14012F9E0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryUso @ 0x140002CA8 (IppQueryUso.c)
 */

char __fastcall IpNlpQueryUso(__int64 a1)
{
  return IppQueryUso(*(_QWORD *)a1, *(_BYTE *)(a1 + 8), *(_DWORD *)(a1 + 12), *(_OWORD **)(a1 + 16));
}
