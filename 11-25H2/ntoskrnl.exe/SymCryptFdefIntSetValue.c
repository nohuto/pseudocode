/*
 * XREFs of SymCryptFdefIntSetValue
 * Callers:
 *     SymCryptIntSetValue
 * Callees:
 *     SymCryptFdefRawSetValue
 */

__int64 __fastcall SymCryptFdefIntSetValue(unsigned __int8 *a1, __int64 a2, int a3, __int64 a4)
{
  return SymCryptFdefRawSetValue(a1, a2, a3, (_DWORD *)(a4 + 32), *(_DWORD *)(a4 + 4));
}
