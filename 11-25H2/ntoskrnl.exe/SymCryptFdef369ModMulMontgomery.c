/*
 * XREFs of SymCryptFdef369ModMulMontgomery
 * Callers:
 *     SymCryptFdef369ModSquareMontgomery
 * Callees:
 *     SymCryptFdef369MontgomeryReduceAsm
 *     SymCryptFdef369RawMulAsm
 */

__int64 __fastcall SymCryptFdef369ModMulMontgomery(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        unsigned __int64 *a5)
{
  SymCryptFdef369RawMulAsm(a2, *(_DWORD *)(a1 + 4), a3, *(_DWORD *)(a1 + 4), a5);
  return SymCryptFdef369MontgomeryReduceAsm(a1, a5, a4);
}
