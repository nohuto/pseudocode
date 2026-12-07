/*
 * XREFs of SymCryptFdefIntNeg
 * Callers:
 *     SymCryptIntNeg
 * Callees:
 *     SymCryptFdefRawNeg
 */

__int64 __fastcall SymCryptFdefIntNeg(__int64 a1, __int64 a2)
{
  return SymCryptFdefRawNeg(a1 + 32, 0, (_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 4));
}
