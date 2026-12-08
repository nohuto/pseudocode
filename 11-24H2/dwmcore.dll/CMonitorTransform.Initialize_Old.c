/*
 * XREFs of ?Initialize_Old@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 * Callers:
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Rotate270@CMILMatrix@@QEAAXXZ
 *     ?Rotate90@CMILMatrix@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 */

void __fastcall CMonitorTransform::Initialize_Old(
        __int64 a1,
        struct D2D_SIZE_U *a2,
        const struct D2D_RECT_F *a3,
        float a4,
        int a5,
        int a6,
        int *a7,
        float a8,
        float a9,
        float a10)
{
  double v10; // xmm2_8
  char v11; // di
  const struct D2D_RECT_F *v13; // r15
  __int64 v16; // r8
  char v17; // al
  float left; // xmm1_4
  float v19; // xmm6_4
  float bottom; // xmm4_4
  float top; // xmm3_4
  float right; // xmm0_4
  char v23; // al
  char v24; // al
  float v25; // xmm0_4
  int width; // ecx
  __int64 height; // rdx
  UINT32 v28; // eax
  unsigned int v29; // eax
  unsigned __int8 IsEnabled; // al
  float *p_left; // rdx
  __int64 v32; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v33; // r8
  int v34; // eax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  float v38; // xmm1_4
  int v39; // eax
  int v40; // r11d
  float v41; // xmm1_4
  int v42; // eax
  float v43; // xmm1_4
  __int64 v44; // rdx
  __int64 v45; // r8
  char v46; // al
  char v47; // cl
  unsigned __int8 v48; // al
  const struct D2D_RECT_F *v49; // rdx
  __int64 v50; // rdx
  char v51; // [rsp+28h] [rbp-C9h]
  float v52; // [rsp+2Ch] [rbp-C5h] BYREF
  float v53; // [rsp+30h] [rbp-C1h] BYREF
  float v54; // [rsp+38h] [rbp-B9h] BYREF
  float v55; // [rsp+3Ch] [rbp-B5h]
  float v56; // [rsp+40h] [rbp-B1h]
  float v57; // [rsp+44h] [rbp-ADh]
  __m128 v58[4]; // [rsp+48h] [rbp-A9h] BYREF
  int v59; // [rsp+88h] [rbp-69h]
  struct D2D_RECT_F v60; // [rsp+98h] [rbp-59h] BYREF

  v54 = 0.0;
  v11 = 0;
  v55 = 0.0;
  v13 = a3;
  if ( !a2->width || (v51 = 1, !a2->height) )
  {
    v51 = 0;
  }
  *(_DWORD *)(a1 + 4) = a5;
  *(float *)a1 = a4;
  *(struct D2D_RECT_F *)(a1 + 8) = *a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3) )
  {
    if ( a8 > 1.0 || a9 != 0.0 || (v17 = 0, a10 != 0.0) )
    {
      v17 = 1;
    }
    *(_BYTE *)(a1 + 294) = v17;
    if ( v17 )
    {
      left = v13->left;
      v19 = fmaxf(a8, 1.0);
      bottom = v13->bottom;
      *(_QWORD *)&v10 = LODWORD(v13->left);
      *(float *)&v10 = *(float *)&v10 + a9;
      top = v13->top;
      right = v13->right;
      *(_DWORD *)(a1 + 24) = LODWORD(v10);
      *(float *)(a1 + 28) = top + a10;
      *(float *)(a1 + 32) = (float)((float)(right - left) / v19) + *(float *)&v10;
      *(float *)(a1 + 36) = (float)((float)(bottom - top) / v19) + (float)(top + a10);
    }
    else
    {
      *(struct D2D_RECT_F *)(a1 + 24) = *v13;
    }
  }
  if ( a7 )
  {
    *(_OWORD *)(a1 + 40) = *(_OWORD *)a7;
  }
  else
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  *(_DWORD *)(a1 + 80) = a6;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 84) = 1065353216;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 1065353216LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 124) = 1065353216LL;
  *(_QWORD *)(a1 + 132) = 0LL;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 1065353216;
  v23 = *(_BYTE *)(a1 + 149);
  *(_BYTE *)(a1 + 148) = -86;
  *(_BYTE *)(a1 + 149) = v23 & 0xC0 | 0x29;
  *(_QWORD *)(a1 + 280) = 1065353216LL;
  *(_QWORD *)(a1 + 220) = 1065353216LL;
  *(_QWORD *)(a1 + 228) = 0LL;
  *(_DWORD *)(a1 + 236) = 0;
  *(_QWORD *)(a1 + 240) = 1065353216LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 260) = 1065353216LL;
  *(_QWORD *)(a1 + 268) = 0LL;
  *(_DWORD *)(a1 + 276) = 0;
  v24 = *(_BYTE *)(a1 + 285);
  *(_BYTE *)(a1 + 284) = -86;
  *(_BYTE *)(a1 + 285) = v24 & 0xC0 | 0x29;
  v25 = (float)((float)(v13->right - v13->left) * a4) + 6291456.25;
  v52 = v25;
  width = (int)(LODWORD(v25) << 10) >> 11;
  *(_DWORD *)(a1 + 72) = width;
  v52 = (float)((float)(v13->bottom - v13->top) * a4) + 6291456.25;
  height = (unsigned int)((int)(LODWORD(v52) << 10) >> 11);
  *(_DWORD *)(a1 + 76) = height;
  if ( v51 )
  {
    v28 = (int)(LODWORD(v25) << 10) >> 11;
    if ( ((a6 - 2) & 0xFFFFFFFD) != 0 )
    {
      width = a2->width;
      if ( v28 < a2->width )
      {
        width = (int)(LODWORD(v25) << 10) >> 11;
      }
      v29 = height;
      *(_DWORD *)(a1 + 72) = width;
      height = a2->height;
    }
    else
    {
      width = a2->height;
      if ( v28 < width )
      {
        width = (int)(LODWORD(v25) << 10) >> 11;
      }
      v29 = height;
      *(_DWORD *)(a1 + 72) = width;
      height = a2->width;
    }
    if ( v29 < (unsigned int)height )
    {
      height = v29;
    }
    *(_DWORD *)(a1 + 76) = height;
  }
  v56 = (float)width;
  v57 = (float)(int)height;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
                height,
                v16);
  p_left = (float *)(a1 + 24);
  if ( !IsEnabled )
  {
    p_left = &v13->left;
  }
  CMILMatrix::InferAffineMatrix(a1 + 84, p_left, &v54);
  v34 = *(_DWORD *)(a1 + 148);
  v35 = *(_OWORD *)(a1 + 100);
  *(_OWORD *)(a1 + 220) = *(_OWORD *)(a1 + 84);
  v36 = *(_OWORD *)(a1 + 116);
  *(_OWORD *)(a1 + 236) = v35;
  v37 = *(_OWORD *)(a1 + 132);
  *(_OWORD *)(a1 + 252) = v36;
  *(_OWORD *)(a1 + 268) = v37;
  *(_DWORD *)(a1 + 284) = v34;
  switch ( a6 )
  {
    case 2:
      CMILMatrix::Rotate270((CMILMatrix *)(a1 + 84));
      HIDWORD(v10) = 0;
      v38 = 0.0;
      *(float *)&v10 = (float)*(int *)(a1 + 72);
      break;
    case 3:
      CMILMatrix::Scale((CMILMatrix *)(a1 + 84), -1.0, -1.0, 1.0);
      HIDWORD(v10) = 0;
      *(float *)&v10 = (float)*(int *)(a1 + 76);
      v38 = (float)*(int *)(a1 + 72);
      break;
    case 4:
      CMILMatrix::Rotate90((CMILMatrix *)(a1 + 84));
      v10 = 0.0;
      v38 = (float)*(int *)(a1 + 76);
      break;
    default:
      goto LABEL_35;
  }
  CMILMatrix::Translate((CMILMatrix *)(a1 + 84), v38, *(float *)&v10);
LABEL_35:
  if ( a7 )
  {
    v60 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
           v32,
           (__int64)v33) )
    {
      v13 = (const struct D2D_RECT_F *)(a1 + 24);
    }
    CMILMatrix::Transform2DBoundsHelper<0>(a1 + 84, v13, &v60.left);
    v39 = a7[1];
    v40 = *a7;
    v59 = 0;
    v41 = (float)v39;
    v42 = a7[2];
    v55 = v41;
    v54 = (float)v40;
    v43 = (float)a7[3];
    v56 = (float)v42;
    v57 = v43;
    CMILMatrix::InferAffineMatrix((__int64)v58, &v60.left, &v54);
    CMILMatrix::Multiply((__m128 *)(a1 + 84), v58);
  }
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a1 + 84);
  *(_OWORD *)(a1 + 168) = *(_OWORD *)(a1 + 100);
  *(_OWORD *)(a1 + 184) = *(_OWORD *)(a1 + 116);
  *(_OWORD *)(a1 + 200) = *(_OWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 216) = *(_DWORD *)(a1 + 148);
  CMILMatrix::Invert((CMILMatrix *)(a1 + 152), v32, v33);
  if ( a7 && v51 && (*a7 || a7[1] || a7[2] != a2->width || a7[3] != a2->height) )
  {
    v46 = 1;
    v47 = 1;
  }
  else
  {
    v46 = 0;
    v47 = 0;
  }
  *(_BYTE *)(a1 + 290) = v47;
  *(_BYTE *)(a1 + 291) = v46;
  v60 = 0LL;
  v48 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
          v44,
          v45);
  v49 = (const struct D2D_RECT_F *)(a1 + 24);
  if ( !v48 )
  {
    v49 = (const struct D2D_RECT_F *)(a1 + 8);
  }
  CMILMatrix::Transform2DBoundsHelper<0>(a1 + 84, v49, &v60.left);
  v53 = 0.0;
  v52 = 0.0;
  *(_BYTE *)(a1 + 292) = IsPixelAligned(&v60, v50, v10);
  CMILMatrix::Get2DScaleDimensions((CMILMatrix *)(a1 + 84), &v53, &v52);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v53 - a4) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v52 - a4) & _xmm) > 0.0000011920929 )
  {
    v11 = 1;
  }
  *(_BYTE *)(a1 + 293) = v11;
}
