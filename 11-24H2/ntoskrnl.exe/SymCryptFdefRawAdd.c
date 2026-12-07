/*
 * XREFs of SymCryptFdefRawAdd
 * Callers:
 *     SymCryptFdefModAddGeneric
 *     SymCryptFdefModSubGeneric
 * Callees:
 *     SymCryptFdefRawAddAsm
 */

_BOOL8 __fastcall SymCryptFdefRawAdd(_QWORD *a1, _QWORD *a2, _QWORD *a3, int a4)
{
  return SymCryptFdefRawAddAsm(a1, a2, a3, a4);
}
