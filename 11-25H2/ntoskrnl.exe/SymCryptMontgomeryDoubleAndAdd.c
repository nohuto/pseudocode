/*
 * XREFs of SymCryptMontgomeryDoubleAndAdd
 * Callers:
 *     SymCryptMontgomeryPointScalarMul
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

__int64 __fastcall SymCryptMontgomeryDoubleAndAdd(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  SymCryptModAdd(a1, a5);
  SymCryptModSub((PRKSEMAPHORE)a1, a5);
  SymCryptModAdd(a1, a7);
  SymCryptModSub((PRKSEMAPHORE)a1, a7);
  SymCryptModMul((PRKSEMAPHORE)a1, a10);
  SymCryptModMul((PRKSEMAPHORE)a1, a8);
  SymCryptModSquare(a1);
  SymCryptModSquare(a1);
  SymCryptModSub((PRKSEMAPHORE)a1, a5);
  SymCryptModMul((PRKSEMAPHORE)a1, a5);
  SymCryptModMul((PRKSEMAPHORE)a1, a4);
  SymCryptModAdd(a1, a9);
  SymCryptModMul((PRKSEMAPHORE)a1, a10);
  SymCryptModAdd(a1, a8);
  SymCryptModSub((PRKSEMAPHORE)a1, a8);
  SymCryptModSquare(a1);
  if ( a3 )
  {
    SymCryptModMul((PRKSEMAPHORE)a1, a3);
  }
  SymCryptModSquare(a1);
  return SymCryptModMul((PRKSEMAPHORE)a1, a2);
}
