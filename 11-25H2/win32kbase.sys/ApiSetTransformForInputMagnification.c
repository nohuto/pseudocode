/*
 * XREFs of ApiSetTransformForInputMagnification
 * Callers:
 *     RIMApplyTransforms
 *     RIMTransformPhysicalPointToScreen
 * Callees:
 *     _guard_dispatch_icall
 *     TransformForInputMagnification
 */

__int64 (*__fastcall ApiSetTransformForInputMagnification(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax
  __int64 v8; // r9

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4656LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      return (__int64 (*)(void))TransformForInputMagnification(a1, a2, a3, v8);
    }
  }
  return result;
}
