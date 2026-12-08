/*
 * XREFs of ?UpdateSize@CMonitorTransform@@AEAAXAEBUD2D_SIZE_U@@@Z
 * Callers:
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Rotate270@CMILMatrix@@QEAAXXZ
 *     ?Rotate90@CMILMatrix@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 */

void __fastcall CMonitorTransform::UpdateSize(CMonitorTransform *this, const struct D2D_SIZE_U *a2, double a3)
{
  char *v4; // rsi
  char v5; // di
  char v6; // al
  char v7; // al
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  _DWORD *v11; // r10
  double v12; // xmm6_8
  double v13; // xmm7_8
  const struct D2D_RECT_F *v14; // r14
  unsigned __int8 IsEnabled; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  __int128 v18; // xmm0
  int v19; // ecx
  int v20; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // ecx
  int v24; // ecx
  CMILMatrix *v25; // rcx
  float v26; // xmm1_4
  unsigned __int8 v27; // al
  const struct D2D_RECT_F *v28; // rdx
  int *v29; // rax
  __int128 v30; // xmm0
  unsigned int v31; // xmm1_4
  float v32; // xmm1_4
  __int64 v33; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  bool v38; // al
  struct D2D_SIZE_U v39; // [rsp+28h] [rbp-69h] BYREF
  float v40; // [rsp+30h] [rbp-61h]
  float v41; // [rsp+34h] [rbp-5Dh]
  float v42[4]; // [rsp+38h] [rbp-59h] BYREF
  __m128 v43[4]; // [rsp+48h] [rbp-49h] BYREF
  int v44; // [rsp+88h] [rbp-9h]
  struct D2D_RECT_F v45; // [rsp+98h] [rbp+7h] BYREF

  v4 = (char *)this + 84;
  v5 = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 21) = 1065353216;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 1065353216LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *(_QWORD *)((char *)this + 124) = 1065353216LL;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 1065353216;
  v6 = *((_BYTE *)this + 149);
  *((_BYTE *)this + 148) = -86;
  *((_BYTE *)this + 149) = v6 & 0xC0 | 0x29;
  *((_QWORD *)this + 35) = 1065353216LL;
  *(_QWORD *)((char *)this + 220) = 1065353216LL;
  *(_QWORD *)((char *)this + 228) = 0LL;
  *((_DWORD *)this + 59) = 0;
  *((_QWORD *)this + 30) = 1065353216LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *(_QWORD *)((char *)this + 260) = 1065353216LL;
  *(_QWORD *)((char *)this + 268) = 0LL;
  *((_DWORD *)this + 69) = 0;
  v7 = *((_BYTE *)this + 285) & 0xE9;
  *((_BYTE *)this + 284) = -86;
  *((_BYTE *)this + 285) = v7 | 0x29;
  v39 = *a2;
  v39 = (struct D2D_SIZE_U)*((_QWORD *)this + 9);
  if ( TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)this + 10) )
  {
    *v9 = 0;
    *((_DWORD *)this + 11) = 0;
    *((_DWORD *)this + 12) = *v11;
    *((_DWORD *)this + 13) = v11[1];
  }
  v39 = 0LL;
  HIDWORD(v12) = 0;
  HIDWORD(v13) = 0;
  *(float *)&v12 = (float)(int)v8;
  *(float *)&v13 = (float)(int)v10;
  v40 = (float)(int)v8;
  v41 = (float)(int)v10;
  v14 = (const struct D2D_RECT_F *)((char *)this + 8);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
                v8,
                v10);
  CMILMatrix::InferAffineMatrix((__int64)v4, (float *)this + 4 * IsEnabled + 2, (float *)&v39);
  v18 = *((_OWORD *)v4 + 1);
  v19 = *((_DWORD *)this + 20);
  v20 = *((_DWORD *)v4 + 16);
  v21 = *((_OWORD *)v4 + 2);
  *(_OWORD *)((char *)this + 220) = *(_OWORD *)v4;
  *(_OWORD *)((char *)this + 236) = v18;
  v22 = *((_OWORD *)v4 + 3);
  *(_OWORD *)((char *)this + 252) = v21;
  *(_OWORD *)((char *)this + 268) = v22;
  *((_DWORD *)this + 71) = v20;
  v23 = v19 - 2;
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 1 )
      {
        goto LABEL_10;
      }
      CMILMatrix::Rotate90((CMILMatrix *)v4);
      v26 = *(float *)&v13;
      a3 = 0.0;
    }
    else
    {
      CMILMatrix::Scale((CMILMatrix *)v4, -1.0, -1.0, 1.0);
      a3 = v13;
      v26 = *(float *)&v12;
    }
  }
  else
  {
    CMILMatrix::Rotate270((CMILMatrix *)v4);
    a3 = v12;
    v26 = 0.0;
  }
  CMILMatrix::Translate(v25, v26, *(float *)&a3);
LABEL_10:
  v45 = 0LL;
  v27 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
          v16,
          v17);
  v28 = (const struct D2D_RECT_F *)((char *)this + 24);
  if ( !v27 )
  {
    v28 = (const struct D2D_RECT_F *)((char *)this + 8);
  }
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)v4, v28, &v45.left);
  v29 = PixelAlign((int *)&v39, (unsigned int *)&v45, a3);
  v44 = 0;
  v30 = *(_OWORD *)v29;
  LODWORD(v29) = *((_DWORD *)this + 10);
  *(_OWORD *)((char *)this + 56) = v30;
  *(float *)&v31 = (float)(int)v29;
  LODWORD(v29) = *((_DWORD *)this + 12);
  v39 = (struct D2D_SIZE_U)__PAIR64__((float)*((int *)this + 11), v31);
  v32 = (float)(int)v29;
  LODWORD(v29) = *((_DWORD *)this + 13);
  v40 = v32;
  v41 = (float)(int)v29;
  CMILMatrix::InferAffineMatrix((__int64)v43, &v45.left, (float *)&v39);
  CMILMatrix::Multiply((__m128 *)v4, v43);
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)this + 84);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)this + 100);
  *(_OWORD *)((char *)this + 184) = *(_OWORD *)((char *)this + 116);
  *(_OWORD *)((char *)this + 200) = *(_OWORD *)((char *)this + 132);
  *((_DWORD *)this + 54) = *((_DWORD *)this + 37);
  CMILMatrix::Invert((CMonitorTransform *)((char *)this + 152), v33, v34);
  v45 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v35,
         v36) )
  {
    v14 = (const struct D2D_RECT_F *)((char *)this + 24);
  }
  CMILMatrix::Transform2DBoundsHelper<0>((__int64)v4, v14, &v45.left);
  v38 = IsPixelAligned(&v45, v37, a3);
  v42[0] = 0.0;
  v39.width = 0;
  *((_BYTE *)this + 292) = v38;
  CMILMatrix::Get2DScaleDimensions((CMILMatrix *)v4, v42, (float *)&v39);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v42[0] - *(float *)this) & _xmm) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v39.width - *(float *)this) & _xmm) > 0.0000011920929 )
  {
    v5 = 1;
  }
  *((_BYTE *)this + 293) = v5;
}
