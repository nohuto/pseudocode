/*
 * XREFs of SymCryptFdefDivisorCreate
 * Callers:
 *     SymCryptDivisorCreate
 *     SymCryptFdefModulusCreate
 * Callees:
 *     SymCryptIntCreate
 *     SymCryptSizeofDivisorFromDigits
 */

_DWORD *__fastcall SymCryptFdefDivisorCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  _DWORD *v6; // rdi
  unsigned int v7; // eax

  v6 = 0LL;
  v7 = SymCryptSizeofDivisorFromDigits(a3);
  if ( v7 && a2 >= v7 )
  {
    a1[2] = v7;
    *a1 = 1732509696;
    a1[1] = a3;
    v6 = a1;
    SymCryptIntCreate(a1 + 8, a2 - 32, a3);
  }
  return v6;
}
