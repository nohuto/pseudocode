/*
 * XREFs of ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 * Callers:
 *     ?CalculateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@AEAA?AUInertiaCallbackValues@@PEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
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
 *     ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 */

__int64 __fastcall CInteractionTracker::CalculateInertiaCallbackValues(__int64 a1, __int64 a2)
{
  CInteractionTracker *v4; // rcx
  char HasImpulse; // al
  CScrollAnimation *v6; // rcx
  float InertiaStartVelocity; // xmm6_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  CScrollAnimation *v10; // rcx
  double NaturalEndpoint; // xmm0_8
  int v12; // xmm6_4
  double v13; // xmm0_8
  double v14; // xmm0_8
  CScrollAnimation *v15; // rcx
  float ModifiedRestingValue; // xmm6_4
  CScrollAnimation *v17; // rcx
  bool v18; // al
  CScrollAnimation *v19; // rcx
  int v21; // xmm0_4
  int v22; // xmm1_4
  int v23; // xmm2_4
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  int v28; // xmm2_4
  int v29; // xmm0_4
  int v30; // xmm1_4
  int v31; // eax
  int v32; // xmm1_4
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r8
  const char *v36; // r9
  int v37; // xmm1_4
  int v38; // xmm2_4
  int v39; // xmm3_4
  int v40; // xmm1_4
  int v41; // xmm2_4
  int v42; // xmm3_4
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
  if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1) )
  {
    HasImpulse = CInteractionTracker::HasImpulse(v4);
    v6 = *(CScrollAnimation **)(a1 + 336);
    *(_BYTE *)(a2 + 53) = HasImpulse;
    InertiaStartVelocity = CScrollAnimation::GetInertiaStartVelocity(v6);
    v8 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 344));
    *(float *)a2 = InertiaStartVelocity;
    *(float *)(a2 + 4) = v8;
    *(_DWORD *)(a2 + 8) = 0;
    v9 = CScrollAnimation::GetInertiaStartVelocity(*(CScrollAnimation **)(a1 + 328));
    v10 = *(CScrollAnimation **)(a1 + 336);
    *(float *)(a2 + 12) = v9;
    NaturalEndpoint = CScrollAnimation::GetNaturalEndpoint(v10);
    v12 = LODWORD(NaturalEndpoint);
    v13 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 344));
    *(_DWORD *)(a2 + 16) = v12;
    *(_QWORD *)(a2 + 20) = LODWORD(v13);
    v14 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 328));
    v15 = *(CScrollAnimation **)(a1 + 336);
    *(_DWORD *)(a2 + 28) = LODWORD(v14);
    ModifiedRestingValue = CScrollAnimation::GetModifiedRestingValue(v15);
    *(float *)&v14 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 344));
    *(float *)(a2 + 32) = ModifiedRestingValue;
    *(_DWORD *)(a2 + 36) = LODWORD(v14);
    *(_DWORD *)(a2 + 40) = 0;
    *(float *)&v14 = CScrollAnimation::GetModifiedRestingValue(*(CScrollAnimation **)(a1 + 328));
    v17 = *(CScrollAnimation **)(a1 + 336);
    *(_DWORD *)(a2 + 48) = LODWORD(v14);
    v18 = CScrollAnimation::CanDetermineModifiedRestingValue(v17)
       && CScrollAnimation::CanDetermineModifiedRestingValue(*(CScrollAnimation **)(a1 + 344));
    v19 = *(CScrollAnimation **)(a1 + 328);
    *(_BYTE *)(a2 + 44) = v18;
    *(_BYTE *)(a2 + 52) = CScrollAnimation::CanDetermineModifiedRestingValue(v19);
  }
  else
  {
    v21 = *((_DWORD *)v4 + 22);
    v22 = *((_DWORD *)v4 + 23);
    v23 = *((_DWORD *)v4 + 24);
    if ( CInteractionTracker::HasDefaultAnimations(v4) )
    {
      *(_WORD *)(v24 + 52) = 257;
      *(_BYTE *)(v24 + 44) = 1;
      *(_DWORD *)(v24 + 16) = v21;
      *(_DWORD *)(v24 + 20) = v22;
      *(_DWORD *)(v24 + 24) = v23;
      v32 = *(_DWORD *)(v25 + 144);
      v33 = *(_QWORD *)(v25 + 464);
      v34 = *(_DWORD *)(v24 + 24);
      *(_QWORD *)(v24 + 32) = *(_QWORD *)(v24 + 16);
      *(_DWORD *)(v24 + 28) = v32;
      *(_DWORD *)(v24 + 48) = v32;
      *(_DWORD *)(v24 + 40) = v34;
      if ( v33 )
      {
        CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v33, (__int64)&v62, v26, v27);
        CScrollPositionKeyframeAnimation::GetLastKeyframeValueForPosition(
          *(CKeyframeAnimation **)(a1 + 464),
          (__int64)&v59);
        CScrollPositionKeyframeAnimation::GetPositionVelocity(*(_QWORD *)(a1 + 464), (__int64)&v56, v35, v36);
        v37 = v57;
        v38 = v58;
        *(_DWORD *)a2 = v56;
        *(_DWORD *)(a2 + 4) = v37;
        *(_DWORD *)(a2 + 8) = v38;
        v39 = v60;
        v40 = v61;
        *(_DWORD *)(a2 + 32) = v59;
        *(_DWORD *)(a2 + 36) = v39;
        *(_DWORD *)(a2 + 40) = v40;
        v41 = v63;
        v42 = v64;
        *(_DWORD *)(a2 + 16) = v62;
        *(_DWORD *)(a2 + 20) = v41;
        *(_DWORD *)(a2 + 24) = v42;
      }
      v43 = *(CScrollScaleKeyframeAnimation **)(a1 + 472);
      if ( v43 )
      {
        v44 = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v43, v24, v26, v27);
        LastKeyframeValueForScale = CScrollScaleKeyframeAnimation::GetLastKeyframeValueForScale(*(CScrollScaleKeyframeAnimation **)(a1 + 472));
        ScaleVelocity = CScrollScaleKeyframeAnimation::GetScaleVelocity(
                          *(CScrollScaleKeyframeAnimation **)(a1 + 472),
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
      *(_DWORD *)(v24 + 32) = v21;
      *(_DWORD *)(v24 + 36) = v22;
      *(_DWORD *)(v24 + 40) = v23;
      v28 = *(_DWORD *)(v25 + 144);
      v29 = *(_DWORD *)(v25 + 92);
      v30 = *(_DWORD *)(v25 + 96);
      v31 = *(_DWORD *)(v25 + 88);
      *(_DWORD *)(v24 + 48) = v28;
      *(_DWORD *)(v24 + 16) = v31;
      *(_DWORD *)(v24 + 20) = v29;
      *(_DWORD *)(v24 + 24) = v30;
      *(_DWORD *)(v24 + 28) = v28;
      *(_DWORD *)v24 = 0;
      *(_DWORD *)(v24 + 4) = 0;
      *(_DWORD *)(v24 + 8) = 0;
      *(_DWORD *)(v24 + 12) = 0;
    }
  }
  return a2;
}
