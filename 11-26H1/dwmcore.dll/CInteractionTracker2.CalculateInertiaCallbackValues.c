/*
 * XREFs of ?CalculateInertiaCallbackValues@CInteractionTracker2@@EEAA?AUInertiaCallbackValues@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDetermineModifiedRestingValue@CScrollAnimation@@QEBA_NXZ
 *     ?GetInertiaStartVelocity@CScrollAnimation@@QEBAMXZ
 *     ?GetLastKeyframeValueForPosition@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetLastKeyframeValueForScale@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetModifiedRestingValue@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetNaturalEndpoint@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker2@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasImpulse@CInteractionTracker2@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2::CalculateInertiaCallbackValues(__int64 a1, __int64 a2)
{
  char HasImpulse; // al
  CScrollAnimation *v5; // rcx
  float InertiaStartVelocity; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  CScrollAnimation *v9; // rcx
  float NaturalEndpoint; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm0_4
  CScrollAnimation *v13; // rcx
  float ModifiedRestingValue; // xmm6_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  CScrollAnimation *v17; // rcx
  bool v18; // al
  CScrollAnimation *v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  int v24; // xmm0_4
  int v25; // xmm1_4
  int v26; // xmm2_4
  int v27; // xmm1_4
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // r8
  const char *v31; // r9
  int v32; // xmm1_4
  int v33; // xmm2_4
  int v34; // xmm1_4
  int v35; // xmm3_4
  int v36; // xmm1_4
  int v37; // xmm2_4
  CScrollScaleKeyframeAnimation *v38; // rcx
  float v39; // xmm7_4
  float LastKeyframeValueForScale; // xmm6_4
  __int64 v41; // rdx
  __int64 v42; // r8
  const char *v43; // r9
  float ScaleVelocity; // xmm0_4
  int v45; // xmm1_4
  int v46; // xmm1_4
  int v47; // xmm1_4
  int v48; // xmm2_4
  int v49; // xmm3_4
  int v50; // xmm1_4
  int v51; // xmm2_4
  int v52; // xmm0_4
  int v53; // xmm1_4
  int v54; // eax
  int v56; // [rsp+20h] [rbp-50h] BYREF
  int v57; // [rsp+24h] [rbp-4Ch]
  int v58; // [rsp+28h] [rbp-48h]
  int v59; // [rsp+30h] [rbp-40h] BYREF
  int v60; // [rsp+34h] [rbp-3Ch]
  int v61; // [rsp+38h] [rbp-38h]
  int v62; // [rsp+40h] [rbp-30h] BYREF
  int v63; // [rsp+44h] [rbp-2Ch]
  int v64; // [rsp+48h] [rbp-28h]

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1) )
  {
    HasImpulse = CInteractionTracker2::HasImpulse((CInteractionTracker2 *)a1);
    v5 = *(CScrollAnimation **)(a1 + 656);
    *(_BYTE *)(a2 + 53) = HasImpulse;
    InertiaStartVelocity = CScrollAnimation::GetInertiaStartVelocity(v5);
    v7 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 664));
    *(float *)a2 = InertiaStartVelocity;
    *(float *)(a2 + 4) = v7;
    *(_DWORD *)(a2 + 8) = 0;
    v8 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 648));
    v9 = *(CScrollAnimation **)(a1 + 656);
    *(float *)(a2 + 12) = v8;
    NaturalEndpoint = CScrollAnimation::GetNaturalEndpoint(v9);
    v11 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 664));
    *(float *)(a2 + 16) = NaturalEndpoint;
    *(float *)(a2 + 20) = v11;
    *(_DWORD *)(a2 + 24) = 0;
    v12 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 648));
    v13 = *(CScrollAnimation **)(a1 + 656);
    *(float *)(a2 + 28) = v12;
    ModifiedRestingValue = CScrollAnimation::GetModifiedRestingValue(v13);
    v15 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 664));
    *(float *)(a2 + 32) = ModifiedRestingValue;
    *(float *)(a2 + 36) = v15;
    *(_DWORD *)(a2 + 40) = 0;
    v16 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 648));
    v17 = *(CScrollAnimation **)(a1 + 656);
    *(float *)(a2 + 48) = v16;
    v18 = CScrollAnimation::CanDetermineModifiedRestingValue(v17)
       && CScrollAnimation::CanDetermineModifiedRestingValue(*(CScrollAnimation **)(a1 + 664));
    v19 = *(CScrollAnimation **)(a1 + 648);
    *(_BYTE *)(a2 + 44) = v18;
    *(_BYTE *)(a2 + 52) = CScrollAnimation::CanDetermineModifiedRestingValue(v19);
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 488LL))(a1);
    v24 = *(_DWORD *)(a1 + 424);
    v25 = *(_DWORD *)(a1 + 428);
    v26 = *(_DWORD *)(a1 + 432);
    if ( v20 )
    {
      *(_WORD *)(a2 + 52) = 257;
      *(_BYTE *)(a2 + 44) = 1;
      *(_DWORD *)(a2 + 16) = v24;
      *(_DWORD *)(a2 + 20) = v25;
      *(_DWORD *)(a2 + 24) = v26;
      v27 = *(_DWORD *)(a1 + 480);
      v28 = *(_QWORD *)(a1 + 784);
      v29 = *(_DWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 16);
      *(_DWORD *)(a2 + 40) = v29;
      *(_DWORD *)(a2 + 28) = v27;
      *(_DWORD *)(a2 + 48) = v27;
      if ( v28 )
      {
        CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v28, (__int64)&v62, v22, v23);
        CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
          *(CKeyframeAnimation **)(a1 + 784),
          (__int64)&v59);
        CScrollPositionKeyframeAnimation::GetPositionVelocity(*(_QWORD *)(a1 + 784), (__int64)&v56, v30, v31);
        v32 = v57;
        v33 = v58;
        *(_DWORD *)a2 = v56;
        *(_DWORD *)(a2 + 4) = v32;
        *(_DWORD *)(a2 + 8) = v33;
        v34 = v61;
        v35 = v60;
        *(_DWORD *)(a2 + 32) = v59;
        *(_DWORD *)(a2 + 36) = v35;
        *(_DWORD *)(a2 + 40) = v34;
        v36 = v63;
        v37 = v64;
        *(_DWORD *)(a2 + 16) = v62;
        *(_DWORD *)(a2 + 20) = v36;
        *(_DWORD *)(a2 + 24) = v37;
      }
      v38 = *(CScrollScaleKeyframeAnimation **)(a1 + 792);
      if ( v38 )
      {
        v39 = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v38, v21, v22, v23);
        LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(*(CScrollScaleKeyframeAnimation **)(a1 + 792));
        ScaleVelocity = CScrollScaleKeyframeAnimation::GetScaleVelocity(
                          *(CScrollScaleKeyframeAnimation **)(a1 + 792),
                          v41,
                          v42,
                          v43);
        v45 = *(_DWORD *)(a2 + 36);
        *(float *)(a2 + 12) = ScaleVelocity;
        v62 = *(_DWORD *)(a2 + 32);
        v64 = *(_DWORD *)(a2 + 40);
        *(float *)(a2 + 48) = LastKeyframeValueForScale;
        *(float *)(a2 + 28) = v39;
        v63 = v45;
        CInteractionTracker2::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v59, (__int64)&v62);
        v46 = *(_DWORD *)(a2 + 20);
        v62 = *(_DWORD *)(a2 + 16);
        v64 = *(_DWORD *)(a2 + 24);
        v63 = v46;
        CInteractionTracker2::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v56, (__int64)&v62);
        v47 = v60;
        v48 = v61;
        *(_DWORD *)(a2 + 32) = v59;
        *(_DWORD *)(a2 + 36) = v47;
        *(_DWORD *)(a2 + 40) = v48;
        v49 = v57;
        v50 = v58;
        *(_DWORD *)(a2 + 16) = v56;
        *(_DWORD *)(a2 + 20) = v49;
        *(_DWORD *)(a2 + 24) = v50;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 44) = 0;
      *(_WORD *)(a2 + 52) = 0;
      *(_DWORD *)(a2 + 32) = v24;
      *(_DWORD *)(a2 + 36) = v25;
      *(_DWORD *)(a2 + 40) = v26;
      v51 = *(_DWORD *)(a1 + 480);
      v52 = *(_DWORD *)(a1 + 428);
      v53 = *(_DWORD *)(a1 + 432);
      v54 = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(a2 + 48) = v51;
      *(_DWORD *)(a2 + 16) = v54;
      *(_DWORD *)(a2 + 20) = v52;
      *(_DWORD *)(a2 + 24) = v53;
      *(_DWORD *)(a2 + 28) = v51;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return a2;
}
