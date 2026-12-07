/*
 * XREFs of ?GetProperty@CInteractionTracker@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetNaturalEndpoint@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?HasImpulse@CInteractionTracker@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::GetProperty(__int64 a1, unsigned int a2, CExpressionValue *a3)
{
  __m128 v3; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int32 v8; // xmm6_4
  unsigned int v9; // ebx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  bool v24; // si
  char v25; // bl
  double v26; // xmm0_8
  int v27; // xmm7_4
  double v28; // xmm0_8
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  CScrollScaleKeyframeAnimation *v32; // rcx
  __int64 v33; // rax
  int v34; // esi
  __int64 v35; // r8
  const char *v36; // r9
  __m128 v37; // xmm6
  unsigned __int64 v38; // xmm6_8
  __int64 v39; // rcx
  __int64 NaturalEndpoint; // r8
  __int64 ScaleAdjustedPositionIfNeeded; // rax
  __int64 v42; // [rsp+30h] [rbp-58h] BYREF
  char v43[16]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 > 0x36 )
  {
    v17 = a2 - 56;
    if ( !v17 )
    {
      v33 = *(_QWORD *)a1;
      v34 = 0;
      v42 = 0LL;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(v33 + 272))(a1) )
      {
        v3.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 424));
        v37 = v3;
        v3.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 432));
        v38 = _mm_unpacklo_ps(v37, v3).m128_u64[0];
      }
      else
      {
        v39 = *(_QWORD *)(a1 + 552);
        if ( v39 )
        {
          NaturalEndpoint = CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v39, (__int64)&v42, v35, v36);
        }
        else
        {
          NaturalEndpoint = a1 + 184;
        }
        ScaleAdjustedPositionIfNeeded = CInteractionTracker::GetScaleAdjustedPositionIfNeeded(
                                          a1,
                                          (__int64)v43,
                                          NaturalEndpoint);
        v34 = *(_DWORD *)(ScaleAdjustedPositionIfNeeded + 8);
        v38 = *(_QWORD *)ScaleAdjustedPositionIfNeeded;
      }
      CExpressionValue::DestroyCurrent(a3);
      *(_QWORD *)a3 = v38;
      *((_DWORD *)a3 + 2) = v34;
      *((_DWORD *)a3 + 16) = 52;
      return 0;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        v26 = (*(double (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 392LL))(a1, 1LL);
        v27 = LODWORD(v26);
        v28 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, 0LL);
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_DWORD *)a3 = LODWORD(v28);
        *((_DWORD *)a3 + 1) = v27;
        *((_DWORD *)a3 + 2) = 0;
        return 0;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          v25 = *(_BYTE *)(a1 + 596) & 1;
          CExpressionValue::DestroyCurrent(a3);
          *((_DWORD *)a3 + 16) = 17;
          *(_BYTE *)a3 = v25;
          return 0;
        }
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 3;
          if ( !v23 )
          {
            v8 = *(_DWORD *)(a1 + 276);
            goto LABEL_6;
          }
          if ( v23 == 4 )
          {
            v24 = CInteractionTracker::HasImpulse((CInteractionTracker *)a1)
               || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 488LL))(a1);
            CExpressionValue::DestroyCurrent(a3);
            *((_DWORD *)a3 + 16) = 17;
            *(_BYTE *)a3 = v24;
            return 0;
          }
          goto LABEL_35;
        }
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_QWORD *)a3 = *(_QWORD *)(a1 + 220);
        v16 = *(_DWORD *)(a1 + 228);
LABEL_23:
        *((_DWORD *)a3 + 2) = v16;
        return 0;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 392LL))(a1, 2LL);
    }
    else if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 272LL))(a1) )
    {
      v3.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*(CScrollAnimation **)(a1 + 416));
    }
    else
    {
      v32 = *(CScrollScaleKeyframeAnimation **)(a1 + 560);
      if ( !v32 )
      {
        v8 = *(_DWORD *)(a1 + 240);
        goto LABEL_6;
      }
      v3.m128_f32[0] = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v32, v29, v30, v31);
    }
    v8 = v3.m128_i32[0];
    goto LABEL_6;
  }
  if ( a2 != 54 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        goto LABEL_5;
      }
      v11 = v7 - 21;
      if ( v11 )
      {
        v12 = v11 - 3;
        if ( v12 )
        {
          v13 = v12 - 3;
          if ( !v13 )
          {
            v8 = *(_DWORD *)(a1 + 244);
            goto LABEL_6;
          }
          v14 = v13 - 1;
          if ( !v14 )
          {
            v8 = *(_DWORD *)(a1 + 248);
            goto LABEL_6;
          }
          v15 = v14 - 22;
          if ( !v15 )
          {
            v8 = *(_DWORD *)(a1 + 184);
            goto LABEL_6;
          }
          if ( v15 == 1 )
          {
            v8 = *(_DWORD *)(a1 + 188);
            goto LABEL_6;
          }
LABEL_35:
          v9 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x497u, 0LL);
          return v9;
        }
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_QWORD *)a3 = *(_QWORD *)(a1 + 208);
        v16 = *(_DWORD *)(a1 + 216);
      }
      else
      {
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_QWORD *)a3 = *(_QWORD *)(a1 + 196);
        v16 = *(_DWORD *)(a1 + 204);
      }
    }
    else
    {
      CExpressionValue::DestroyCurrent(a3);
      *((_DWORD *)a3 + 16) = 52;
      *(_QWORD *)a3 = *(_QWORD *)(a1 + 184);
      v16 = *(_DWORD *)(a1 + 192);
    }
    goto LABEL_23;
  }
LABEL_5:
  v8 = *(_DWORD *)(a1 + 240);
LABEL_6:
  CExpressionValue::DestroyCurrent(a3);
  *(_DWORD *)a3 = v8;
  *((_DWORD *)a3 + 16) = 18;
  return 0;
}
