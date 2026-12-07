/*
 * XREFs of ?IsReadyForEvaluation@CExpression@@MEBA_NXZ
 * Callers:
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CExpression::IsReadyForEvaluation(CExpression *this)
{
  char v1; // dl

  v1 = 0;
  if ( (*((_BYTE *)this + 224) & 6) == 2 )
  {
    return *((_QWORD *)this + 41) != 0LL;
  }
  return v1;
}
