/*
 * XREFs of SymCryptFdefModulusInitMontgomeryInternal
 * Callers:
 *     SymCryptFdef369ModulusInitMontgomery
 *     SymCryptFdefModulusInitMontgomery
 *     SymCryptFdefModulusInitMontgomery256
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptFdefRawNeg
 *     SymCryptFdefSizeofDivisorFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptFdefModulusInitMontgomeryInternal(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  int v4; // r15d
  char *v9; // rbp

  v4 = *(_DWORD *)(a1 + 4);
  v9 = (char *)((unsigned int)SymCryptFdefSizeofDivisorFromDigits(v4) + a1 + 64);
  *(_QWORD *)(a1 + 40) = v9;
  SymCryptWipe((__int64)a3, (unsigned int)((v4 << 7) + 64));
  a3[2 * a2] = 1;
  SymCryptFdefRawDivMod(
    a3,
    2 * v4 + 1,
    (_DWORD *)(a1 + 64),
    0LL,
    v9,
    (_DWORD *)((char *)a3 + (unsigned int)((v4 << 7) + 64)),
    a4 - (unsigned int)((v4 << 7) + 64));
  return SymCryptFdefRawNeg(a1 + 128, 0, &v9[v4 << 6], v4);
}
