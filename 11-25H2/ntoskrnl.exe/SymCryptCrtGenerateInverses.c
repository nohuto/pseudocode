/*
 * XREFs of SymCryptCrtGenerateInverses
 * Callers:
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptCrtGenerateForTwoCoprimes
 */

__int64 __fastcall SymCryptCrtGenerateInverses(
        int a1,
        _KSEMAPHORE **a2,
        unsigned int a3,
        void **a4,
        _DWORD *a5,
        __int64 a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( a1 == 2 )
  {
    SymCryptCrtGenerateForTwoCoprimes(*a2, a2[1], a3, *a4, a4[1], a5, a6);
  }
  else
  {
    return 32782;
  }
  return v6;
}
