/*
 * XREFs of ?IsInMotion@CScalarForce@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 */

bool __fastcall CScalarForce::IsInMotion(CScalarForce *this)
{
  return CScalarForceEvaluator::IsInMotion((CScalarForce *)((char *)this + 16));
}
