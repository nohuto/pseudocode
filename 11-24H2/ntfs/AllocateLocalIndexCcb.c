/*
 * XREFs of AllocateLocalIndexCcb @ 0x1400D26A4
 * Callers:
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

_DWORD *__fastcall AllocateLocalIndexCcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *result; // rax

  v2 = ExAllocateFromLookasideListEx(&NtfsCcbLookasideList);
  memset(v2 + 1, 0, 0xCCuLL);
  *v2 = 13633288;
  result = v2;
  v2[1] = *(_DWORD *)(a1 + 4) & 0xF7F;
  return result;
}
