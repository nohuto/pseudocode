/*
 * XREFs of SymCryptFdefIntGetValue
 * Callers:
 *     SymCryptIntGetValue
 * Callees:
 *     SymCryptFdefRawGetValue
 */

__int64 __fastcall SymCryptFdefIntGetValue(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  return SymCryptFdefRawGetValue((unsigned int *)(a1 + 32), *(_DWORD *)(a1 + 4), a2, a3, a4);
}
