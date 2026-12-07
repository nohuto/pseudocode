/*
 * XREFs of SymCryptFdefRawSub
 * Callers:
 *     SymCryptFdefModAddGeneric
 *     SymCryptFdefModNegGeneric
 *     SymCryptFdefModSubGeneric
 * Callees:
 *     SymCryptFdefRawSubAsm
 */

_BOOL8 __fastcall SymCryptFdefRawSub(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3, int a4)
{
  return SymCryptFdefRawSubAsm(a1, a2, a3, a4);
}
