/*
 * XREFs of ?GetProperty@CInteractionTracker@@MEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetCurrentVelocity@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetNaturalEndpoint@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CInteractionTracker::GetProperty(
        CInteractionTracker *this,
        unsigned int a2,
        struct CExpressionValue *a3)
{
  __m128 v3; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // xmm0_4
  unsigned int v9; // edx
  unsigned int v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  char v19; // al
  unsigned int v20; // edx
  unsigned int v21; // edx
  int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  const char *v25; // r9
  __m128 v26; // xmm6
  unsigned __int64 v27; // xmm2_8
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  bool v31; // dl
  double v32; // xmm0_8
  float CurrentVelocity; // xmm6_4
  float v34; // xmm0_4
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rcx
  char *NaturalEndpoint; // r8
  CScrollScaleKeyframeAnimation *v41; // rcx
  __int64 ScaleAdjustedPositionIfNeeded; // rax
  __int64 v43; // [rsp+30h] [rbp-38h] BYREF
  char v44[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( a2 > 0x36 )
  {
    v14 = a2 - 56;
    if ( !v14 )
    {
      v22 = 0;
      v43 = 0LL;
      if ( CInteractionTracker::AreInteractionAnimationsAlive(this) )
      {
        *(double *)v3.m128_u64 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(v23 + 336));
        v26 = v3;
        *(double *)v3.m128_u64 = CScrollAnimation::GetNaturalEndpoint(*((CScrollAnimation **)this + 43));
        v27 = _mm_unpacklo_ps(v26, v3).m128_u64[0];
      }
      else
      {
        v39 = *(_QWORD *)(v23 + 464);
        if ( v39 )
        {
          NaturalEndpoint = (char *)CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v39, (__int64)&v43, v24, v25);
        }
        else
        {
          NaturalEndpoint = (char *)this + 88;
        }
        ScaleAdjustedPositionIfNeeded = CInteractionTracker::GetScaleAdjustedPositionIfNeeded(
                                          (__int64)this,
                                          (__int64)v44,
                                          (__int64)NaturalEndpoint);
        v22 = *(_DWORD *)(ScaleAdjustedPositionIfNeeded + 8);
        v27 = *(_QWORD *)ScaleAdjustedPositionIfNeeded;
      }
      *(_QWORD *)a3 = v27;
      *((_DWORD *)a3 + 2) = v22;
      *((_DWORD *)a3 + 18) = 52;
      return 0;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        CurrentVelocity = CInteractionTracker::GetCurrentVelocity(this, 1);
        v34 = CInteractionTracker::GetCurrentVelocity(this, 0);
        *((_DWORD *)a3 + 18) = 52;
        *(float *)a3 = v34;
        *((float *)a3 + 1) = CurrentVelocity;
        *((_DWORD *)a3 + 2) = 0;
        return 0;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          v19 = *((_BYTE *)this + 540) & 1;
          *((_DWORD *)a3 + 18) = 17;
          *(_BYTE *)a3 = v19;
          return 0;
        }
        v29 = v18 - 1;
        if ( !v29 )
        {
          *((_DWORD *)a3 + 18) = 52;
          *(_QWORD *)a3 = *(_QWORD *)((char *)this + 124);
          v11 = *((_DWORD *)this + 33);
          goto LABEL_10;
        }
        v30 = v29 - 3;
        if ( !v30 )
        {
          v8 = *((_DWORD *)this + 45);
          goto LABEL_6;
        }
        if ( v30 == 5 )
        {
          v31 = CInteractionTracker::HasImpulse(this) || CInteractionTracker::HasDefaultAnimations(this);
          *((_DWORD *)a3 + 18) = 17;
          *(_BYTE *)a3 = v31;
          return 0;
        }
        goto LABEL_38;
      }
      *(float *)&v32 = CInteractionTracker::GetCurrentVelocity(this, 2);
    }
    else if ( CInteractionTracker::AreInteractionAnimationsAlive(this) )
    {
      v32 = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(v36 + 328));
    }
    else
    {
      v41 = *(CScrollScaleKeyframeAnimation **)(v36 + 472);
      if ( v41 )
      {
        *(float *)&v32 = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v41, v35, v37, v38);
      }
      else
      {
        LODWORD(v32) = *((_DWORD *)this + 36);
      }
    }
    *(_DWORD *)a3 = LODWORD(v32);
    *((_DWORD *)a3 + 18) = 18;
    return 0;
  }
  if ( a2 != 54 )
  {
    v6 = a2 - 1;
    if ( !v6 )
    {
      *((_DWORD *)a3 + 18) = 52;
      *(_QWORD *)a3 = *((_QWORD *)this + 11);
      v11 = *((_DWORD *)this + 24);
      goto LABEL_10;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_5;
    }
    v9 = v7 - 21;
    if ( !v9 )
    {
      *((_DWORD *)a3 + 18) = 52;
      *(_QWORD *)a3 = *(_QWORD *)((char *)this + 100);
      v11 = *((_DWORD *)this + 27);
      goto LABEL_10;
    }
    v10 = v9 - 3;
    if ( !v10 )
    {
      *((_DWORD *)a3 + 18) = 52;
      *(_QWORD *)a3 = *((_QWORD *)this + 14);
      v11 = *((_DWORD *)this + 30);
LABEL_10:
      *((_DWORD *)a3 + 2) = v11;
      return 0;
    }
    v20 = v10 - 3;
    if ( !v20 )
    {
      v8 = *((_DWORD *)this + 37);
      goto LABEL_6;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v8 = *((_DWORD *)this + 38);
      goto LABEL_6;
    }
    v28 = v21 - 22;
    if ( !v28 )
    {
      v8 = *((_DWORD *)this + 22);
      goto LABEL_6;
    }
    if ( v28 == 1 )
    {
      v8 = *((_DWORD *)this + 23);
      goto LABEL_6;
    }
LABEL_38:
    v12 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x502u, 0LL);
    return v12;
  }
LABEL_5:
  v8 = *((_DWORD *)this + 36);
LABEL_6:
  *(_DWORD *)a3 = v8;
  *((_DWORD *)a3 + 18) = 18;
  return 0;
}
