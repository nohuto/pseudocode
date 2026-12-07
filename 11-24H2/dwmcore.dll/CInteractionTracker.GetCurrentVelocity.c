/*
 * XREFs of ?GetCurrentVelocity@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 * Callers:
 *     ?GetProperty@CInteractionTracker@@MEAAJIPEAVCExpressionValue@@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ModuleFailFastForHRESULT
 */

float __fastcall CInteractionTracker::GetCurrentVelocity(CInteractionTracker *a1, int a2)
{
  float result; // xmm0_4
  int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  CScrollAnimation *v8; // rcx
  CScrollScaleKeyframeAnimation *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  _BYTE v18[24]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = 0.0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
      {
        v8 = *(CScrollAnimation **)(v5 + 328);
        return CScrollAnimation::GetVelocity(v8);
      }
      v9 = *(CScrollScaleKeyframeAnimation **)(v5 + 472);
      if ( v9 )
      {
        return CScrollScaleKeyframeAnimation::GetScaleVelocity(v9, v4, v6, v7);
      }
    }
    else
    {
      if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
      {
        v8 = *(CScrollAnimation **)(v10 + 344);
        return CScrollAnimation::GetVelocity(v8);
      }
      v16 = *(_QWORD *)(v10 + 464);
      if ( v16 )
      {
        return *(float *)(CScrollPositionKeyframeAnimation::GetPositionVelocity(v16, (__int64)v18, v11, v12) + 4);
      }
    }
  }
  else
  {
    if ( CInteractionTracker::AreInteractionAnimationsAlive(a1) )
    {
      v8 = *(CScrollAnimation **)(v13 + 336);
      return CScrollAnimation::GetVelocity(v8);
    }
    v17 = *(_QWORD *)(v13 + 464);
    if ( v17 )
    {
      return *(float *)CScrollPositionKeyframeAnimation::GetPositionVelocity(v17, (__int64)v18, v14, v15);
    }
  }
  return result;
}
