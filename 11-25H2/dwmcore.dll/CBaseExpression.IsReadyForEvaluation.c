/*
 * XREFs of ?IsReadyForEvaluation@CBaseExpression@@MEBA_NXZ
 * Callers:
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CBaseExpression::IsReadyForEvaluation(CBaseExpression *this)
{
  return (*((_BYTE *)this + 224) & 6) == 2;
}
