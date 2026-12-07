/*
 * XREFs of ?GetAnimationTimeLength@CKeyframeAnimation@@QEBAMXZ
 * Callers:
 *     ?AdjustAllKeyframeTime@CKeyframeAnimation@@AEAAXM@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?EnsureInertiaStateChangeInfo@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?GetProperty@CKeyframeAnimation@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?Reset@CKeyframeAnimation@@AEAAX_NPEAVCExpressionValueStack@@@Z
 * Callees:
 *     <none>
 */

float __fastcall CKeyframeAnimation::GetAnimationTimeLength(CKeyframeAnimation *this)
{
  __int64 v1; // r8
  float result; // xmm0_4
  int v3; // eax

  v1 = *((_QWORD *)this + 38);
  result = 0.0;
  v3 = *(_DWORD *)(v1 + 104);
  if ( v3 > 0 )
  {
    return (float)*(int *)(*(_QWORD *)(v1 + 96) + 24LL * (unsigned int)(v3 - 1)) / 1000.0;
  }
  return result;
}
