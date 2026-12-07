/*
 * XREFs of ?ProcessMousewheelManipulation@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?NotifyActiveManipulationUpdated@CInteractionTracker2@@UEAAXPEAVCManipulation@@@Z
 * Callees:
 *     ?AnimateToScale@CInteractionTracker2@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?CalculatePositionAnimationDuration@CInteractionTracker2@@AEAAMAEBUD2DVector3@@@Z
 *     ?CalculateScaleAnimationDuration@CInteractionTracker2@@AEAAMM@Z
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker2@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker2@@QEBA_NXZ
 *     ?ScrollToPosition@CInteractionTracker2@@AEAAJAEBUD2DVector3@@MH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::ProcessMousewheelManipulation(CKeyframeAnimation **this)
{
  double v2; // xmm0_8
  float v3; // xmm10_4
  double v4; // xmm0_8
  float v5; // xmm7_4
  double v6; // xmm0_8
  __int32 v7; // xmm2_4
  float v8; // xmm8_4
  float LastKeyframeValueForScale; // xmm0_4
  float v10; // xmm6_4
  double v11; // xmm0_8
  float v12; // xmm7_4
  float v13; // xmm3_4
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 LastKeyframeValueForPosition; // rax
  CKeyframeAnimation *v17; // xmm0_8
  int v18; // eax
  float (__fastcall *v19)(CKeyframeAnimation **, _QWORD); // rax
  float (__fastcall *v20)(CKeyframeAnimation **, __int64); // rax
  CKeyframeAnimation *v21; // rdx
  unsigned __int64 v22; // rdx
  float v23; // xmm0_4
  CKeyframeAnimation *v24; // [rsp+38h] [rbp-29h] BYREF
  int v25; // [rsp+40h] [rbp-21h]
  __int64 v26; // [rsp+48h] [rbp-19h] BYREF
  int v27; // [rsp+50h] [rbp-11h]
  char v28[96]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+67h] BYREF

  v2 = (*((double (__fastcall **)(CKeyframeAnimation **, _QWORD))*this + 70))(this, 0LL);
  v3 = *(float *)&v2;
  v4 = (*((double (__fastcall **)(CKeyframeAnimation **, __int64))*this + 70))(this, 1LL);
  v5 = *(float *)&v4;
  v6 = (*((double (__fastcall **)(CKeyframeAnimation **, __int64))*this + 70))(this, 2LL);
  COERCE_FLOAT(v7 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  v8 = *(float *)&v6;
  if ( COERCE_FLOAT(LODWORD(v3) & v7) >= 0.0000011920929 || COERCE_FLOAT(LODWORD(v5) & v7) >= 0.0000011920929 )
  {
    v26 = 0LL;
    v27 = 0;
    if ( CInteractionTracker2::HasRunningDefaultPositionAnimation((CInteractionTracker2 *)this) )
    {
      LastKeyframeValueForPosition = CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
                                       this[98],
                                       (__int64)v28);
      v17 = *(CKeyframeAnimation **)LastKeyframeValueForPosition;
      v18 = *(_DWORD *)(LastKeyframeValueForPosition + 8);
    }
    else
    {
      v17 = this[53];
      v18 = *((_DWORD *)this + 108);
    }
    v25 = v18;
    v24 = v17;
    if ( COERCE_FLOAT(LODWORD(v3) & v7) >= 0.0000011920929 )
    {
      v19 = (float (__fastcall *)(CKeyframeAnimation **, _QWORD))*((_QWORD *)*this + 73);
      *(float *)&v26 = *(float *)&v24 + v3;
      LODWORD(v24) = v19(this, 0LL);
    }
    if ( COERCE_FLOAT(LODWORD(v5) & _xmm) >= 0.0000011920929 )
    {
      v20 = (float (__fastcall *)(CKeyframeAnimation **, __int64))*((_QWORD *)*this + 73);
      *((float *)&v26 + 1) = *((float *)&v24 + 1) + v5;
      HIDWORD(v24) = v20(this, 1LL);
    }
    v21 = this[53];
    v25 = 0;
    v22 = v21 - v24;
    if ( !v22 )
    {
      v22 = *((unsigned int *)this + 108) - (unsigned __int64)(unsigned int)_mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v22 )
    {
      v23 = CInteractionTracker2::CalculatePositionAnimationDuration(
              (CInteractionTracker2 *)this,
              (const struct D2DVector3 *)&v26);
      CInteractionTracker2::ScrollToPosition((CInteractionTracker2 *)this, (const struct D2DVector3 *)&v24, v23);
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v6 - 1.0) & v7) >= 0.0000011920929 )
  {
    if ( CInteractionTracker2::HasRunningDefaultScaleAnimation((CInteractionTracker2 *)this) )
    {
      LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(this[99]);
    }
    else
    {
      LastKeyframeValueForScale = *((float *)this + 120);
    }
    v10 = fmaxf(0.001, LastKeyframeValueForScale * v8);
    v11 = (*((double (__fastcall **)(CKeyframeAnimation **, __int64))*this + 73))(this, 2LL);
    v12 = *(float *)&v11;
    if ( *((float *)this + 120) != *(float *)&v11 )
    {
      v13 = CInteractionTracker2::CalculateScaleAnimationDuration((CInteractionTracker2 *)this, v10);
      InteractionSourceManager::GetActiveManipulationCenterpoint(
        (InteractionSourceManager *)(this + 66),
        (__int64)&v26,
        v14,
        v15);
      v29 = v26;
      CInteractionTracker2::AnimateToScale((CInteractionTracker2 *)this, v12, (const struct D2DVector2 *)&v29, v13);
    }
  }
}
