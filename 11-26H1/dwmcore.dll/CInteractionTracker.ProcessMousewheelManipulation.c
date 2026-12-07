/*
 * XREFs of ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyActiveManipulationUpdated@CInteractionTracker@@UEAAXPEAVCManipulation@@@Z
 * Callees:
 *     ?AnimateToScale@CInteractionTracker@@AEAAJMAEBUD2DVector2@@MH@Z
 *     ?CalculatePositionAnimationDuration@CInteractionTracker@@AEAAMAEBUD2DVector3@@@Z
 *     ?CalculateScaleAnimationDuration@CInteractionTracker@@AEAAMM@Z
 *     ?GetActiveManipulationCenterpoint@InteractionSourceManager@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasRunningDefaultPositionAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?HasRunningDefaultScaleAnimation@CInteractionTracker@@QEBA_NXZ
 *     ?ScrollToPosition@CInteractionTracker@@AEAAJAEBUD2DVector3@@MH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::ProcessMousewheelManipulation(CKeyframeAnimation **this)
{
  double v2; // xmm0_8
  float v3; // xmm10_4
  double v4; // xmm0_8
  float v5; // xmm7_4
  double v6; // xmm0_8
  __int32 v7; // xmm2_4
  float v8; // xmm8_4
  __int64 LastKeyframeValueForPosition; // rax
  CKeyframeAnimation *v10; // xmm0_8
  int v11; // eax
  float (__fastcall *v12)(CKeyframeAnimation **, _QWORD); // rax
  float (__fastcall *v13)(CKeyframeAnimation **, __int64); // rax
  CKeyframeAnimation *v14; // rdx
  unsigned __int64 v15; // rdx
  float LastKeyframeValueForScale; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm6_4
  double v19; // xmm0_8
  float v20; // xmm7_4
  float v21; // xmm3_4
  __int64 v22; // r8
  __int64 v23; // r9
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
    if ( CInteractionTracker::HasRunningDefaultPositionAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForPosition = CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
                                       this[69],
                                       (__int64)v28);
      v10 = *(CKeyframeAnimation **)LastKeyframeValueForPosition;
      v11 = *(_DWORD *)(LastKeyframeValueForPosition + 8);
    }
    else
    {
      v10 = this[23];
      v11 = *((_DWORD *)this + 48);
    }
    v25 = v11;
    v24 = v10;
    if ( COERCE_FLOAT(LODWORD(v3) & v7) >= 0.0000011920929 )
    {
      v12 = (float (__fastcall *)(CKeyframeAnimation **, _QWORD))*((_QWORD *)*this + 73);
      *(float *)&v26 = *(float *)&v24 + v3;
      LODWORD(v24) = v12(this, 0LL);
    }
    if ( COERCE_FLOAT(LODWORD(v5) & _xmm) >= 0.0000011920929 )
    {
      v13 = (float (__fastcall *)(CKeyframeAnimation **, __int64))*((_QWORD *)*this + 73);
      *((float *)&v26 + 1) = *((float *)&v24 + 1) + v5;
      HIDWORD(v24) = v13(this, 1LL);
    }
    v14 = this[23];
    v25 = 0;
    v15 = v14 - v24;
    if ( !v15 )
    {
      v15 = *((unsigned int *)this + 48) - (unsigned __int64)(unsigned int)_mm_cvtsi128_si32((__m128i)0LL);
    }
    if ( v15 )
    {
      v17 = CInteractionTracker::CalculatePositionAnimationDuration(
              (CInteractionTracker *)this,
              (const struct D2DVector3 *)&v26);
      CInteractionTracker::ScrollToPosition((CInteractionTracker *)this, (const struct D2DVector3 *)&v24, v17);
    }
  }
  else if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v6 - 1.0) & v7) >= 0.0000011920929 )
  {
    if ( CInteractionTracker::HasRunningDefaultScaleAnimation((CInteractionTracker *)this) )
    {
      LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(this[70]);
    }
    else
    {
      LastKeyframeValueForScale = *((float *)this + 60);
    }
    v18 = fmaxf(0.001, LastKeyframeValueForScale * v8);
    v19 = (*((double (__fastcall **)(CKeyframeAnimation **, __int64))*this + 73))(this, 2LL);
    v20 = *(float *)&v19;
    if ( *((float *)this + 60) != *(float *)&v19 )
    {
      v21 = CInteractionTracker::CalculateScaleAnimationDuration((CInteractionTracker *)this, v18);
      InteractionSourceManager::GetActiveManipulationCenterpoint(
        (InteractionSourceManager *)(this + 37),
        (__int64)&v26,
        v22,
        v23);
      v29 = v26;
      CInteractionTracker::AnimateToScale((CInteractionTracker *)this, v20, (const struct D2DVector2 *)&v29, v21);
    }
  }
}
