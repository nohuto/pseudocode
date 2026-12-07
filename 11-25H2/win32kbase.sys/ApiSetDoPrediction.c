/*
 * XREFs of ApiSetDoPrediction
 * Callers:
 *     rimPredictionPolicyUpdateStateAndApply
 * Callees:
 *     _guard_dispatch_icall
 *     DoPrediction
 */

__int64 *__fastcall ApiSetDoPrediction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned int v7; // esi
  int (*v11)(void); // rax
  __int64 *result; // rax

  v7 = a4;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4448LL);
  if ( v11 && v11() >= 0 )
  {
    return (__int64 *)DoPrediction(a1, a2, a3, v7, a5, (__int64)a6, (__int64)a7);
  }
  *a6 = a2;
  result = a7;
  *a7 = a3;
  return result;
}
