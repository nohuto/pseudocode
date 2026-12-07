/*
 * XREFs of ?CalculateInertiaCallbackValues@CInteractionTracker@@EEAA?AUInertiaCallbackValues@@XZ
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
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::CalculateInertiaCallbackValues(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // xmm0_4
  int v9; // xmm1_4
  int v10; // xmm2_4
  int v11; // xmm2_4
  int v12; // xmm0_4
  int v13; // xmm1_4
  int v14; // eax
  char HasImpulse; // al
  CScrollAnimation *v17; // rcx
  float InertiaStartVelocity; // xmm6_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  CScrollAnimation *v21; // rcx
  float NaturalEndpoint; // xmm6_4
  float v23; // xmm0_4
  float v24; // xmm0_4
  CScrollAnimation *v25; // rcx
  float ModifiedRestingValue; // xmm6_4
  float v27; // xmm0_4
  float v28; // xmm0_4
  CScrollAnimation *v29; // rcx
  bool v30; // al
  CScrollAnimation *v31; // rcx
  int v32; // xmm1_4
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  const char *v36; // r9
  int v37; // xmm1_4
  int v38; // xmm2_4
  int v39; // xmm1_4
  int v40; // xmm3_4
  int v41; // xmm1_4
  int v42; // xmm2_4
  CScrollScaleKeyframeAnimation *v43; // rcx
  float v44; // xmm7_4
  float LastKeyframeValueForScale; // xmm6_4
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  float ScaleVelocity; // xmm0_4
  int v50; // xmm1_4
  int v51; // xmm1_4
  int v52; // xmm1_4
  int v53; // xmm2_4
  int v54; // xmm3_4
  int v55; // xmm1_4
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
    HasImpulse = CInteractionTracker::HasImpulse((CInteractionTracker *)a1);
    v17 = *(CScrollAnimation **)(a1 + 424);
    *(_BYTE *)(a2 + 53) = HasImpulse;
    InertiaStartVelocity = CScrollAnimation::GetInertiaStartVelocity(v17);
    v19 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 432));
    *(float *)a2 = InertiaStartVelocity;
    *(float *)(a2 + 4) = v19;
    *(_DWORD *)(a2 + 8) = 0;
    v20 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 416));
    v21 = *(CScrollAnimation **)(a1 + 424);
    *(float *)(a2 + 12) = v20;
    NaturalEndpoint = CScrollAnimation::GetNaturalEndpoint(v21);
    v23 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 432));
    *(float *)(a2 + 16) = NaturalEndpoint;
    *(float *)(a2 + 20) = v23;
    *(_DWORD *)(a2 + 24) = 0;
    v24 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 416));
    v25 = *(CScrollAnimation **)(a1 + 424);
    *(float *)(a2 + 28) = v24;
    ModifiedRestingValue = CScrollAnimation::GetModifiedRestingValue(v25);
    v27 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 432));
    *(float *)(a2 + 32) = ModifiedRestingValue;
    *(float *)(a2 + 36) = v27;
    *(_DWORD *)(a2 + 40) = 0;
    v28 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 416));
    v29 = *(CScrollAnimation **)(a1 + 424);
    *(float *)(a2 + 48) = v28;
    v30 = CScrollAnimation::CanDetermineModifiedRestingValue(v29)
       && CScrollAnimation::CanDetermineModifiedRestingValue(*(CScrollAnimation **)(a1 + 432));
    v31 = *(CScrollAnimation **)(a1 + 416);
    *(_BYTE *)(a2 + 44) = v30;
    *(_BYTE *)(a2 + 52) = CScrollAnimation::CanDetermineModifiedRestingValue(v31);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 488LL))(a1);
    v8 = *(_DWORD *)(a1 + 184);
    v9 = *(_DWORD *)(a1 + 188);
    v10 = *(_DWORD *)(a1 + 192);
    if ( v4 )
    {
      *(_WORD *)(a2 + 52) = 257;
      *(_BYTE *)(a2 + 44) = 1;
      *(_DWORD *)(a2 + 16) = v8;
      *(_DWORD *)(a2 + 20) = v9;
      *(_DWORD *)(a2 + 24) = v10;
      v32 = *(_DWORD *)(a1 + 240);
      v33 = *(_QWORD *)(a1 + 552);
      v34 = *(_DWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 16);
      *(_DWORD *)(a2 + 40) = v34;
      *(_DWORD *)(a2 + 28) = v32;
      *(_DWORD *)(a2 + 48) = v32;
      if ( v33 )
      {
        CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v33, (__int64)&v62, v6, v7);
        CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
          *(CKeyframeAnimation **)(a1 + 552),
          (__int64)&v59);
        CScrollPositionKeyframeAnimation::GetPositionVelocity(*(_QWORD *)(a1 + 552), (__int64)&v56, v35, v36);
        v37 = v57;
        v38 = v58;
        *(_DWORD *)a2 = v56;
        *(_DWORD *)(a2 + 4) = v37;
        *(_DWORD *)(a2 + 8) = v38;
        v39 = v61;
        v40 = v60;
        *(_DWORD *)(a2 + 32) = v59;
        *(_DWORD *)(a2 + 36) = v40;
        *(_DWORD *)(a2 + 40) = v39;
        v41 = v63;
        v42 = v64;
        *(_DWORD *)(a2 + 16) = v62;
        *(_DWORD *)(a2 + 20) = v41;
        *(_DWORD *)(a2 + 24) = v42;
      }
      v43 = *(CScrollScaleKeyframeAnimation **)(a1 + 560);
      if ( v43 )
      {
        v44 = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v43, v5, v6, v7);
        LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(*(CScrollScaleKeyframeAnimation **)(a1 + 560));
        ScaleVelocity = CScrollScaleKeyframeAnimation::GetScaleVelocity(
                          *(CScrollScaleKeyframeAnimation **)(a1 + 560),
                          v46,
                          v47,
                          v48);
        v50 = *(_DWORD *)(a2 + 36);
        *(float *)(a2 + 12) = ScaleVelocity;
        v62 = *(_DWORD *)(a2 + 32);
        v64 = *(_DWORD *)(a2 + 40);
        *(float *)(a2 + 48) = LastKeyframeValueForScale;
        *(float *)(a2 + 28) = v44;
        v63 = v50;
        CInteractionTracker::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v59, (__int64)&v62);
        v51 = *(_DWORD *)(a2 + 20);
        v62 = *(_DWORD *)(a2 + 16);
        v64 = *(_DWORD *)(a2 + 24);
        v63 = v51;
        CInteractionTracker::GetScaleAdjustedPositionIfNeeded(a1, (__int64)&v56, (__int64)&v62);
        v52 = v60;
        v53 = v61;
        *(_DWORD *)(a2 + 32) = v59;
        *(_DWORD *)(a2 + 36) = v52;
        *(_DWORD *)(a2 + 40) = v53;
        v54 = v57;
        v55 = v58;
        *(_DWORD *)(a2 + 16) = v56;
        *(_DWORD *)(a2 + 20) = v54;
        *(_DWORD *)(a2 + 24) = v55;
      }
    }
    else
    {
      *(_BYTE *)(a2 + 44) = 0;
      *(_WORD *)(a2 + 52) = 0;
      *(_DWORD *)(a2 + 32) = v8;
      *(_DWORD *)(a2 + 36) = v9;
      *(_DWORD *)(a2 + 40) = v10;
      v11 = *(_DWORD *)(a1 + 240);
      v12 = *(_DWORD *)(a1 + 188);
      v13 = *(_DWORD *)(a1 + 192);
      v14 = *(_DWORD *)(a1 + 184);
      *(_DWORD *)(a2 + 48) = v11;
      *(_DWORD *)(a2 + 16) = v14;
      *(_DWORD *)(a2 + 20) = v12;
      *(_DWORD *)(a2 + 24) = v13;
      *(_DWORD *)(a2 + 28) = v11;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return a2;
}
