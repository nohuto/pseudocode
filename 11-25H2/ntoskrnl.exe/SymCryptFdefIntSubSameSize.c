/*
 * XREFs of SymCryptFdefIntSubSameSize
 * Callers:
 *     SymCryptIntSubSameSize
 * Callees:
 *     SymCryptFdefRawSubAsm
 */

_BOOL8 __fastcall SymCryptFdefIntSubSameSize(__int64 a1, __int64 a2, __int64 a3)
{
  return SymCryptFdefRawSubAsm(
           (unsigned __int64 *)(a1 + 32),
           (_QWORD *)(a2 + 32),
           (_QWORD *)(a3 + 32),
           *(_DWORD *)(a3 + 4));
}
