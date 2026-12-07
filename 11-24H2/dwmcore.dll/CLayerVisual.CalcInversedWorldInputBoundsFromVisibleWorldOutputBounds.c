/*
 * XREFs of ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CLayerVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CDrawingContext@@AEBAJPEAVCVisual@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetMaskBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetShadowBounds@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLayerVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
        CLayerVisual *this,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        float *a5,
        struct D2D_RECT_F *a6)
{
  bool v6; // zf
  signed __int32 BoundsWithLayerEffect; // eax
  unsigned __int32 v12; // ebx
  FLOAT v14; // xmm0_4
  float left; // xmm2_4
  FLOAT top; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm4_4
  float right; // xmm1_4
  float v20; // xmm0_4
  FLOAT v21; // xmm5_4
  FLOAT v22; // xmm8_4
  float bottom; // xmm6_4
  float v24; // xmm0_4
  FLOAT v25; // xmm7_4
  int v26; // xmm1_4
  signed __int32 v27; // eax
  signed __int32 ShadowBounds; // eax
  FLOAT v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm4_4
  float v36; // xmm1_4
  void *v37; // rdx
  FLOAT v38; // xmm1_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm4_4
  float v42; // xmm1_4
  float v43; // xmm3_4
  float v44; // xmm2_4
  float v45; // xmm1_4
  int v46; // xmm3_4
  signed __int32 v47; // eax
  struct D2D_RECT_F v48; // xmm1
  __int128 v49; // xmm0
  signed __int32 v50; // eax
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  struct D2D_RECT_F v59; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v60; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v61; // [rsp+58h] [rbp-B0h]
  __int128 v62; // [rsp+68h] [rbp-A0h]
  __int128 v63; // [rsp+78h] [rbp-90h]
  int v64; // [rsp+88h] [rbp-80h]
  struct D2D_RECT_F v65; // [rsp+98h] [rbp-70h] BYREF
  struct D2D_RECT_F v66; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v67; // [rsp+B8h] [rbp-50h] BYREF
  int v68; // [rsp+C8h] [rbp-40h]
  int v69; // [rsp+CCh] [rbp-3Ch]
  __int64 v70[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v71; // [rsp+E0h] [rbp-28h]
  int v72; // [rsp+E4h] [rbp-24h]

  v6 = *((_QWORD *)this + 85) == 0LL;
  v65 = 0LL;
  if ( v6 )
  {
    BoundsWithLayerEffect = CLayerVisual::GetBoundsWithLayerEffect((__int64)this, (__m128i *)&v65);
    v12 = BoundsWithLayerEffect;
    if ( BoundsWithLayerEffect >= 0 )
    {
      CMILMatrix::Transform2DBoundsHelper<1>(a2, &v65, &v65.left);
      v14 = *(float *)a3;
      left = v65.left;
      if ( *(float *)a3 > v65.left )
      {
        v65.left = *(FLOAT *)a3;
        left = v14;
      }
      top = v65.top;
      v17 = *(float *)(a3 + 4);
      v18 = v65.top;
      if ( v17 > v65.top )
      {
        v65.top = *(FLOAT *)(a3 + 4);
        top = v17;
        v18 = v17;
      }
      right = v65.right;
      v20 = *(float *)(a3 + 8);
      v21 = v65.right;
      v22 = v65.right;
      if ( v65.right > v20 )
      {
        v65.right = *(FLOAT *)(a3 + 8);
        right = v20;
        v21 = v20;
        v22 = v20;
      }
      bottom = v65.bottom;
      v24 = *(float *)(a3 + 12);
      v25 = v65.bottom;
      if ( v65.bottom > v24 )
      {
        v65.bottom = *(FLOAT *)(a3 + 12);
        bottom = v24;
        v21 = v22;
        v25 = v24;
      }
      if ( right <= left || bottom <= v18 )
      {
        v65.bottom = 0.0;
        left = 0.0;
        v65.right = 0.0;
        top = 0.0;
        v65.top = 0.0;
        v21 = 0.0;
        v65.left = 0.0;
        v25 = 0.0;
      }
      v26 = *(_DWORD *)(a3 + 20);
      v71 = *(_DWORD *)(a3 + 16);
      v72 = v26;
      v70[0] = __PAIR64__(LODWORD(top), LODWORD(left));
      v70[1] = __PAIR64__(LODWORD(v25), LODWORD(v21));
      v27 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(this, a2, (float *)v70, a4, a5, a6);
      v12 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x11Bu, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BoundsWithLayerEffect, 0x109u, 0LL);
    }
    return v12;
  }
  *(_OWORD *)v70 = 0LL;
  v66 = 0LL;
  v59 = 0LL;
  ShadowBounds = CLayerVisual::GetShadowBounds((__int64)this, &v65);
  v12 = ShadowBounds;
  if ( ShadowBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShadowBounds, 0x125u, 0LL);
    return v12;
  }
  if ( *((_BYTE *)this + 705) )
  {
    v51 = *(_OWORD *)(a2 + 16);
    v64 = *(_DWORD *)(a2 + 64);
    v67 = 0LL;
    v52 = *(_OWORD *)a2;
    v61 = v51;
    v53 = *(_OWORD *)(a2 + 48);
    v60 = v52;
    v54 = *(_OWORD *)(a2 + 32);
    v63 = v53;
    v62 = v54;
    if ( CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)&v60, (float *)a3, (float *)&v67) )
    {
      if ( *(float *)&v67 > v65.left )
      {
        LODWORD(v65.left) = v67;
      }
      if ( *((float *)&v67 + 1) > v65.top )
      {
        v65.top = *((FLOAT *)&v67 + 1);
      }
      if ( v65.right > *((float *)&v67 + 2) )
      {
        v65.right = *((FLOAT *)&v67 + 2);
      }
      if ( v65.bottom > *((float *)&v67 + 3) )
      {
        v65.bottom = *((FLOAT *)&v67 + 3);
      }
      if ( IsEmpty(&v65) )
      {
        v65.bottom = 0.0;
        v65.right = 0.0;
        v65.top = 0.0;
        v65.left = 0.0;
      }
    }
    v37 = &CMILMatrix::Identity;
  }
  else
  {
    CMILMatrix::Transform2DBoundsHelper<1>(a2, &v65, &v65.left);
    v29 = *(float *)a3;
    v30 = v65.left;
    if ( *(float *)a3 > v65.left )
    {
      v65.left = *(FLOAT *)a3;
      v30 = v29;
    }
    v31 = *(float *)(a3 + 4);
    v32 = v65.top;
    if ( v31 > v65.top )
    {
      v65.top = *(FLOAT *)(a3 + 4);
      v32 = v31;
    }
    v33 = *(float *)(a3 + 8);
    v34 = v65.right;
    if ( v65.right > v33 )
    {
      v65.right = *(FLOAT *)(a3 + 8);
      v34 = v33;
    }
    v35 = *(float *)(a3 + 12);
    v36 = v65.bottom;
    if ( v65.bottom > v35 )
    {
      v65.bottom = *(FLOAT *)(a3 + 12);
      v36 = v35;
    }
    if ( v34 <= v30 || v36 <= v32 )
    {
      v65.bottom = 0.0;
      v65.right = 0.0;
      v65.top = 0.0;
      v65.left = 0.0;
    }
    v37 = (void *)a2;
  }
  CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds(
    (__int64)this,
    (__int64)v37,
    &v65,
    &v59,
    (struct D2D_RECT_F *)v70);
  CLayerVisual::GetMaskBounds((__int64)this, &v66);
  if ( *((_BYTE *)this + 705) )
  {
    v55 = *(_OWORD *)(a2 + 16);
    v64 = *(_DWORD *)(a2 + 64);
    v67 = 0LL;
    v56 = *(_OWORD *)a2;
    v61 = v55;
    v57 = *(_OWORD *)(a2 + 48);
    v60 = v56;
    v58 = *(_OWORD *)(a2 + 32);
    v63 = v57;
    v62 = v58;
    if ( !CMILMatrix::Get2DBoundsUsing2DInverse((CMILMatrix *)&v60, (float *)a3, (float *)&v67) )
    {
      goto LABEL_41;
    }
    if ( *(float *)&v67 > v66.left )
    {
      LODWORD(v66.left) = v67;
    }
    if ( *((float *)&v67 + 1) > v66.top )
    {
      v66.top = *((FLOAT *)&v67 + 1);
    }
    if ( v66.right > *((float *)&v67 + 2) )
    {
      v66.right = *((FLOAT *)&v67 + 2);
    }
    if ( v66.bottom > *((float *)&v67 + 3) )
    {
      v66.bottom = *((FLOAT *)&v67 + 3);
    }
    if ( !IsEmpty(&v66) )
    {
      goto LABEL_41;
    }
  }
  else
  {
    CMILMatrix::Transform2DBoundsHelper<1>(a2, &v66, &v66.left);
    v38 = *(float *)a3;
    v39 = v66.left;
    if ( *(float *)a3 > v66.left )
    {
      v66.left = *(FLOAT *)a3;
      v39 = v38;
    }
    v40 = *(float *)(a3 + 4);
    v41 = v66.top;
    if ( v40 > v66.top )
    {
      v66.top = *(FLOAT *)(a3 + 4);
      v41 = v40;
    }
    v42 = *(float *)(a3 + 8);
    v43 = v66.right;
    if ( v66.right > v42 )
    {
      v66.right = *(FLOAT *)(a3 + 8);
      v43 = v42;
    }
    v44 = *(float *)(a3 + 12);
    v45 = v66.bottom;
    if ( v66.bottom > v44 )
    {
      v66.bottom = *(FLOAT *)(a3 + 12);
      v45 = v44;
    }
    if ( v43 > v39 && v45 > v41 )
    {
      goto LABEL_41;
    }
  }
  v66.bottom = 0.0;
  v66.right = 0.0;
  v66.top = 0.0;
  v66.left = 0.0;
LABEL_41:
  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v59.left, &v66.left);
  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)v70, &v66.left);
  if ( CDropShadow::GetMaskForLayerVisualNoRef(*((CDropShadow **)this + 85)) )
  {
    v48 = *(struct D2D_RECT_F *)v70;
    *(struct D2D_RECT_F *)a5 = v59;
    *a6 = v48;
  }
  else
  {
    v46 = *(_DWORD *)(a3 + 20);
    v71 = *(_DWORD *)(a3 + 16);
    v72 = v46;
    *(struct D2D_RECT_F *)v70 = v59;
    if ( *((_BYTE *)this + 705) )
    {
      v49 = *((_OWORD *)this + 11);
      v68 = 0;
      v69 = 0;
      v67 = v49;
      v50 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(
              this,
              (__int64)&CMILMatrix::Identity,
              (float *)v70,
              &v67,
              a5,
              a6);
      v12 = v50;
      if ( v50 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x18Du, 0LL);
      }
    }
    else
    {
      v47 = CVisual::CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds(this, a2, (float *)v70, a4, a5, a6);
      v12 = v47;
      if ( v47 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x19Au, 0LL);
      }
    }
  }
  return v12;
}
