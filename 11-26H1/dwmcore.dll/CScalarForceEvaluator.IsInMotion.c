/*
 * XREFs of ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?IsInMotion@CExpressionForce@@UEBA_NXZ
 *     ?IsInMotion@CNaturalAnimationScalarForceAdapter@@UEBA_NXZ
 *     ?IsInMotion@CScalarForce@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CScalarForceEvaluator::IsInMotion(CScalarForceEvaluator *this)
{
  __int32 v1; // xmm2_4

  COERCE_FLOAT(v1 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  return *((float *)this + 14) <= COERCE_FLOAT(*((_DWORD *)this + 3) & v1)
      || *((float *)this + 15) <= COERCE_FLOAT(*((_DWORD *)this + 5) & v1);
}
