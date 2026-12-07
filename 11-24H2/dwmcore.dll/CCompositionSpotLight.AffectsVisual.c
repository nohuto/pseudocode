/*
 * XREFs of ?AffectsVisual@CCompositionSpotLight@@UEAA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ?GetDestLightsArray@CLightStack@@QEBAJPEAVCVisual@@PEBVCVisualTree@@_N2AEAV?$DynArrayIANoCtor@PEAVCCompositionLight@@$02$0A@@@PEA_N@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tanf_0
 */

char __fastcall CCompositionSpotLight::AffectsVisual(
        CCompositionSpotLight *this,
        const struct CVisualTree *a2,
        struct CVisual *a3)
{
  bool v3; // zf
  char v6; // di
  float v7; // xmm1_4
  float v8; // xmm7_4
  signed __int32 ContentBounds; // eax
  float v10; // xmm3_4
  __int64 *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // al
  __int64 (__fastcall *v17)(CSpriteVisual *, float *); // rax
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  CVisual *v21; // rcx
  float v22; // xmm3_4
  unsigned int v23; // edx
  signed __int32 v24; // ebx
  unsigned int v25; // eax
  DWORD v26; // r9d
  unsigned int v27; // [rsp+28h] [rbp-99h]
  CSpriteVisual *v28; // [rsp+38h] [rbp-89h] BYREF
  struct D2D_RECT_F v29; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v30[12]; // [rsp+58h] [rbp-69h] BYREF
  int v31; // [rsp+64h] [rbp-5Dh]
  int v32; // [rsp+74h] [rbp-4Dh]
  int v33; // [rsp+94h] [rbp-2Dh]
  int v34; // [rsp+98h] [rbp-29h]
  __int128 v35; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-9h] BYREF
  struct D2D_RECT_F v37; // [rsp+C8h] [rbp+7h] BYREF

  v3 = *((_BYTE *)this + 170) == 0;
  v28 = a3;
  v6 = 1;
  if ( !v3 )
  {
    if ( *((float *)this + 92) != 0.0 )
    {
      return v6;
    }
    if ( *((float *)this + 93) != 0.0 )
    {
      return v6;
    }
    if ( *((float *)this + 94) != -1.0 )
    {
      return v6;
    }
    v7 = *((float *)this + 96);
    if ( *((float *)this + 95) > v7 || v7 > 1.5707952 )
    {
      return v6;
    }
    v8 = *((float *)this + 91) - *((float *)a3 + 31);
    v34 = 0;
    v36 = 0LL;
    v35 = 0LL;
    ContentBounds = CVisual::EnsureWorldTransform(a3, a2, (struct CMILMatrix *)v30, 0LL, 0LL);
    if ( ContentBounds < 0 )
    {
      v27 = 606;
    }
    else
    {
      if ( (char)(4 * BYTE1(v34)) >> 6 == 1 )
      {
        return v6;
      }
      if ( (char)(4 * BYTE1(v34)) >> 6 >= 0 )
      {
        LODWORD(v10) = COERCE_UNSIGNED_INT(
                         (float)((float)((float)(COERCE_FLOAT(v32 & _xmm) * 61440.0)
                                       + (float)(COERCE_FLOAT(v31 & _xmm) * 61440.0))
                               + COERCE_FLOAT(v33 & _xmm))
                       - 1.0) & _xmm;
        BYTE1(v34) = BYTE1(v34) & 0xCF | (32 * (v10 < 0.000081380211) + 16);
        if ( v10 >= 0.000081380211 )
        {
          return v6;
        }
      }
      if ( v8 <= 0.0 || *((float *)this + 96) <= 0.0 )
      {
LABEL_12:
        v6 = 0;
LABEL_13:
        v11 = (__int64 *)((char *)this + 256);
        v12 = *((_QWORD *)this + 32);
        v13 = 0LL;
        v14 = *((unsigned int *)this + 70);
        while ( (unsigned int)v13 < (unsigned int)v14 )
        {
          if ( v28 == *(CSpriteVisual **)(v12 + 8 * v13) )
          {
            v15 = 1;
            goto LABEL_18;
          }
          v13 = (unsigned int)(v13 + 1);
        }
        v15 = 0;
LABEL_18:
        if ( v6 )
        {
          if ( v15 )
          {
            DynArray<CChannelContext *,1>::Remove(v11, &v28);
          }
          return v6;
        }
        if ( v15 )
        {
          return v6;
        }
        v23 = v14 + 1;
        v6 = 1;
        if ( (int)v14 + 1 >= (unsigned int)v14 )
        {
          if ( v23 <= *((_DWORD *)this + 69) )
          {
            *(_QWORD *)(v12 + 8 * v14) = v28;
            *((_DWORD *)this + 70) = v23;
            return v6;
          }
          v24 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v11, 8u, 1, &v28);
          v26 = v24;
          if ( v24 >= 0 )
          {
            return v6;
          }
          v25 = 192;
        }
        else
        {
          v24 = -2147024362;
          v25 = 181;
          v26 = -2147024362;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, v25, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x2A0u, 0LL);
        return v6;
      }
      v37 = 0LL;
      v17 = *(__int64 (__fastcall **)(CSpriteVisual *, float *))(*(_QWORD *)v28 + 232LL);
      if ( v17 == CSpriteVisual::GetContentBounds )
      {
        ContentBounds = CSpriteVisual::GetContentBounds(v28, &v37.left);
      }
      else
      {
        ContentBounds = v17(v28, &v37.left);
      }
      if ( ContentBounds < 0 )
      {
        v27 = 622;
      }
      else
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)v30, &v37, (float *)&v35);
        v18 = tanf_0(*((float *)this + 96));
        v19 = *((float *)this + 90);
        v20 = *((float *)this + 89);
        v21 = (CVisual *)*((_QWORD *)this + 38);
        v34 = 0;
        v22 = (float)(v18 * v8) + (float)(v18 * v8);
        v29.left = v20 - (float)(v18 * v8);
        v29.top = v19 - (float)(v18 * v8);
        v29.bottom = v22 + v29.top;
        v29.right = v22 + v29.left;
        ContentBounds = CVisual::EnsureWorldTransform(v21, a2, (struct CMILMatrix *)v30, 0LL, 0LL);
        if ( ContentBounds >= 0 )
        {
          CMILMatrix::Transform2DBoundsHelper<1>((__int64)v30, &v29, (float *)&v36);
          if ( *((float *)&v36 + 2) > *(float *)&v36
            && *((float *)&v36 + 3) > *((float *)&v36 + 1)
            && *((float *)&v35 + 2) > *(float *)&v35
            && *((float *)&v35 + 3) > *((float *)&v35 + 1)
            && *((float *)&v36 + 2) > *(float *)&v35
            && *((float *)&v35 + 2) > *(float *)&v36
            && *((float *)&v36 + 3) > *((float *)&v35 + 1)
            && *((float *)&v35 + 3) > *((float *)&v36 + 1) )
          {
            goto LABEL_13;
          }
          goto LABEL_12;
        }
        v27 = 640;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ContentBounds, v27, 0LL);
    return v6;
  }
  return 0;
}
