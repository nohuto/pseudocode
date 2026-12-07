/*
 * XREFs of ?IsInMotion@CExpressionForce@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 */

bool __fastcall CExpressionForce::IsInMotion(CExpressionForce *this)
{
  return CScalarForceEvaluator::IsInMotion((CExpressionForce *)((char *)this + 8));
}
