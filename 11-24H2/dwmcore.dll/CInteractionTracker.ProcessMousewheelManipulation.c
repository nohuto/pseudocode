/*
 * XREFs of ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 * Callees:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?CalculatePositionAnimationDuration@CInteractionTracker@@AEAAMAEBUD2DVector3@@@Z
 *     ?CalculateScaleAnimationDuration@CInteractionTracker@@AEAAMM@Z
 *     ?ClampValueToBoundary@CInteractionTracker@@QEAAMW4ScrollAxis@@M@Z
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetActiveManipulationDelta@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     __security_check_cookie
 */

void __fastcall CInteractionTracker::ProcessMousewheelManipulation(CKeyframeAnimation **this)
{
  InteractionSourceManager *v1; // rdi
  float v3; // xmm11_4
  float v4; // xmm8_4
  float v5; // xmm0_4
  float v6; // xmm10_4
  __int64 LastKeyframeValueForPosition; // rax
  CKeyframeAnimation *v8; // xmm0_8
  int v9; // eax
  double v10; // xmm2_8
  double v11; // xmm2_8
  CKeyframeAnimation *v12; // rdx
  unsigned __int64 v13; // rdx
  float v14; // xmm0_4
  float LastKeyframeValueForScale; // xmm0_4
  double v16; // xmm3_8
  CInteractionTracker *v17; // rcx
  float v18; // xmm0_4
  float v19; // xmm4_4
  float v20; // xmm3_4
  __int64 v21; // r8
  __int64 v22; // r9
  float v23; // xmm5_4
  char v24[16]; // [rsp+38h] [rbp-39h] BYREF
  CKeyframeAnimation *v25; // [rsp+48h] [rbp-29h] BYREF
  int v26; // [rsp+50h] [rbp-21h]
  CKeyframeAnimation *v27; // [rsp+58h] [rbp-19h] BYREF
  int v28; // [rsp+60h] [rbp-11h]

  v1 = (InteractionSourceManager *)(this + 26);
  v3 = InteractionSourceManager::GetActiveManipulationDelta((InteractionSourceManager *)(this + 26), 0LL).m128_f32[0];
  LODWORD(v4) = InteractionSourceManager::GetActiveManipulationDelta(v1, 1LL).m128_u32[0];
  LODWORD(v5) = InteractionSourceManager::GetActiveManipulationDelta(v1, 2LL).m128_u32[0];
  v6 = v5;
  if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 || COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
  {
    v27 = 0LL;
    v28 = 0;
    if ( CInteractionTracker::HasRunningDefaultPositionAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForPosition = CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
                                       this[58],
                                       (__int64)v24);
      v8 = *(CKeyframeAnimation **)LastKeyframeValueForPosition;
      v9 = *(_DWORD *)(LastKeyframeValueForPosition + 8);
    }
    else
    {
      v8 = this[11];
      v9 = *((_DWORD *)this + 24);
    }
    v26 = v9;
    v25 = v8;
    if ( COERCE_FLOAT(LODWORD(v3) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v10 = (unsigned int)v25;
      *(float *)&v10 = *(float *)&v25 + v3;
      *(float *)&v27 = *(float *)&v25 + v3;
      LODWORD(v25) = CInteractionTracker::ClampValueToBoundary((float *)this, 0, v10).m128_u32[0];
    }
    if ( COERCE_FLOAT(LODWORD(v4) & _xmm) >= 0.0000011920929 )
    {
      *(_QWORD *)&v11 = HIDWORD(v25);
      *(float *)&v11 = *((float *)&v25 + 1) + v4;
      *((float *)&v27 + 1) = *((float *)&v25 + 1) + v4;
      HIDWORD(v25) = CInteractionTracker::ClampValueToBoundary((float *)this, 1, v11).m128_u32[0];
    }
    v12 = this[11];
    v26 = 0;
    v13 = v12 - v25;
    if ( !v13 )
    {
      v13 = *((unsigned int *)this + 24) - (unsigned __int64)(unsigned int)_mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v13 )
    {
      v14 = CInteractionTracker::CalculatePositionAnimationDuration(
              (CInteractionTracker *)this,
              (const struct D2DVector3 *)&v27);
      CInteractionTracker::ScrollToPosition((CInteractionTracker *)this, (const struct D2DVector3 *)&v25, v14);
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - 1.0) & _xmm) >= 0.0000011920929 )
  {
    if ( CInteractionTracker::HasRunningDefaultScaleAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(this[59]);
    }
    else
    {
      LastKeyframeValueForScale = *((float *)this + 36);
    }
    *(_QWORD *)&v16 = LODWORD(FLOAT_0_001);
    *(float *)&v16 = fmaxf(0.001, LastKeyframeValueForScale * v6);
    v18 = CInteractionTracker::ClampValueToBoundary((float *)this, 2, v16).m128_f32[0];
    if ( v19 != v18 )
    {
      v20 = CInteractionTracker::CalculateScaleAnimationDuration(v17, v16);
      InteractionSourceManager::GetActiveManipulationCenterpoint(v1, (__int64)&v27, v21, v22);
      v25 = v27;
      CInteractionTracker::AnimateToScale((CInteractionTracker *)this, v23, (const struct D2DVector2 *)&v25, v20);
    }
  }
}
