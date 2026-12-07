/*
 * XREFs of ApiSetEditionUpdateInputTransformFromHitTest
 * Callers:
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionUpdateInputTransformFromHitTest
 */

__int64 (*__fastcall ApiSetEditionUpdateInputTransformFromHitTest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5496LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))EditionUpdateInputTransformFromHitTest(a1, a2, a3, a4, a5, a6);
    }
  }
  return result;
}
