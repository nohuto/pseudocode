/*
 * XREFs of ?EnsureChainingConfigUpdated@CScrollPositionKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 */

void __fastcall CScrollPositionKeyframeAnimation::EnsureChainingConfigUpdated(
        CScrollPositionKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  int v3; // ebx
  __int64 v4; // xmm0_8
  float *v5; // rax
  int v6; // r8d

  v3 = 0;
  v4 = *(_QWORD *)CExpressionValueStack::PeekStackValue(a2, 0);
  v5 = (float *)*((_QWORD *)this + 69);
  v6 = v5[25] >= *(float *)&v4;
  if ( *(float *)&v4 >= v5[28] )
  {
    v6 = (v5[25] >= *(float *)&v4) + 2;
  }
  if ( v5[26] >= *((float *)&v4 + 1) )
  {
    v3 = 1;
  }
  if ( *((float *)&v4 + 1) >= v5[29] )
  {
    v3 = (v3 != 0) + 2;
  }
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, 0, v6);
  CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges((__int64)this, 1, v3);
}
