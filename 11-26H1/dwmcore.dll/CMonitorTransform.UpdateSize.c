/*
 * XREFs of ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 * Callers:
 *     ?CalcSwapChainBufferSize@CMonitorTransform@@QEAA?AUD2D_SIZE_U@@AEBU2@PEBVCD3DDevice@@AEBVOverlayCaps@@@Z
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?Initialize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MMW4DXGI_MODE_ROTATION@@PEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@MMM@Z
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?DoesContain@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Rotate270@CMILMatrix@@QEAAXXZ
 *     ?Rotate90@CMILMatrix@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

void __fastcall CMonitorTransform::UpdateSize(CMonitorTransform *this, const struct D2D_SIZE_U *a2, double a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rdx
  int v7; // ecx
  int *v8; // r14
  int v9; // r8d
  int v10; // r9d
  int *v11; // r15
  int *v12; // r12
  int *v13; // r13
  _OWORD *v14; // rdi
  double v15; // xmm6_8
  double v16; // xmm7_8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  char IsEnabled; // al
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  CMILMatrix *v24; // rcx
  float v25; // xmm1_4
  int v26; // eax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  bool v35; // al
  __int64 v36; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v37; // r8
  int v38; // eax
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  int v42; // ecx
  int v43; // ecx
  CMILMatrix *v44; // rcx
  float v45; // xmm1_4
  CMILMatrix *v46; // rcx
  int v47; // eax
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  FLOAT v51; // xmm1_4
  int v52; // eax
  FLOAT v53; // xmm0_4
  int v54; // eax
  unsigned __int8 v55; // al
  unsigned __int8 v56; // al
  __int64 v57; // rdx
  bool v58; // al
  bool v59; // zf
  __int32 v60; // xmm1_4
  __int128 v61; // [rsp+28h] [rbp-69h] BYREF
  struct D2D_RECT_F v62; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v63[64]; // [rsp+48h] [rbp-49h] BYREF
  int v64; // [rsp+88h] [rbp-9h]
  __int64 v65; // [rsp+F8h] [rbp+67h] BYREF
  float v66; // [rsp+100h] [rbp+6Fh] BYREF

  v5 = (__int64)*a2;
  v6 = (_DWORD *)((char *)this + 68);
  *((_QWORD *)this + 8) = v5;
  if ( ((*((_DWORD *)this + 24) - 2) & 0xFFFFFFFD) == 0 )
  {
    v7 = *((_DWORD *)this + 16);
    *((_DWORD *)this + 16) = *v6;
    *v6 = v7;
  }
  v65 = *((_QWORD *)this + 7);
  v8 = (int *)((char *)this + 40);
  v11 = (int *)((char *)this + 44);
  v12 = (int *)((char *)this + 48);
  v13 = (int *)((char *)this + 52);
  if ( TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)this + 10) )
  {
    *v8 = 0;
    v8 = (int *)((char *)this + 40);
    *v11 = 0;
    *v12 = a2->width;
    *v13 = a2->height;
  }
  v14 = (_OWORD *)((char *)this + 100);
  HIDWORD(v15) = 0;
  *(_QWORD *)&v61 = 0LL;
  HIDWORD(v16) = 0;
  *(float *)&v15 = (float)v9;
  *(float *)&v16 = (float)v10;
  *((float *)&v61 + 2) = (float)v9;
  *((float *)&v61 + 3) = (float)v10;
  CMILMatrix::InferAffineMatrix((__int64)this + 100, (float *)this + 2, (float *)&v61);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                v17,
                v18,
                v19);
  v21 = *((_DWORD *)this + 24);
  if ( IsEnabled )
  {
    v22 = v21 - 2;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
LABEL_13:
          v26 = *((_DWORD *)this + 41);
          v27 = *(_OWORD *)((char *)this + 116);
          *(_OWORD *)((char *)this + 236) = *v14;
          v28 = *(_OWORD *)((char *)this + 132);
          *(_OWORD *)((char *)this + 252) = v27;
          v29 = *(_OWORD *)((char *)this + 148);
          *(_OWORD *)((char *)this + 268) = v28;
          *(_OWORD *)((char *)this + 284) = v29;
          *((_DWORD *)this + 75) = v26;
          v62 = 0LL;
          CMILMatrix::Transform2DBoundsHelper<0>(
            (__int64)this + 236,
            (const struct D2D_RECT_F *)((char *)this + 8),
            &v62.left);
          v30 = *(_OWORD *)PixelAlign((int *)&v61, (unsigned int *)&v62, a3);
          v31 = *((_DWORD *)this + 10);
          *((_OWORD *)this + 5) = v30;
          *(float *)&v30 = (float)v31;
          v32 = *v12;
          *(_QWORD *)&v61 = __PAIR64__((float)*v11, v30);
          *(float *)&v30 = (float)v32;
          v33 = *v13;
          DWORD2(v61) = v30;
          *((float *)&v61 + 3) = (float)v33;
          CMILMatrix::InferAffineMatrix((__int64)this + 304, (float *)&v61, &v62.left);
          v64 = 0;
          CMILMatrix::InferAffineMatrix((__int64)v63, &v62.left, (float *)&v61);
          CMILMatrix::Multiply((CMonitorTransform *)((char *)this + 100), (const struct CMILMatrix *)v63);
          LODWORD(v61) = *((_DWORD *)this + 10);
          DWORD1(v61) = *v11;
          DWORD2(v61) = *v12;
          HIDWORD(v61) = *v13;
          LODWORD(v62.right) = a2->width;
          LODWORD(v62.bottom) = a2->height;
          *(_QWORD *)&v62.left = 0LL;
          v35 = !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::DoesContain((__int64)&v61, &v62, v34);
          *((_BYTE *)this + 382) = v35;
          *((_BYTE *)this + 383) = v35;
          goto LABEL_26;
        }
        CMILMatrix::Rotate90((CMonitorTransform *)((char *)this + 100));
        v25 = *(float *)&v16;
        a3 = 0.0;
      }
      else
      {
        CMILMatrix::Scale((CMonitorTransform *)((char *)this + 100), -1.0, -1.0, 1.0);
        a3 = v16;
        v25 = *(float *)&v15;
      }
    }
    else
    {
      CMILMatrix::Rotate270((CMonitorTransform *)((char *)this + 100));
      a3 = v15;
      v25 = 0.0;
    }
    CMILMatrix::Translate(v24, v25, *(float *)&a3);
    goto LABEL_13;
  }
  v38 = *((_DWORD *)this + 41);
  v39 = *(_OWORD *)((char *)this + 116);
  *(_OWORD *)((char *)this + 236) = *v14;
  v40 = *(_OWORD *)((char *)this + 132);
  *(_OWORD *)((char *)this + 252) = v39;
  v41 = *(_OWORD *)((char *)this + 148);
  *(_OWORD *)((char *)this + 268) = v40;
  *(_OWORD *)((char *)this + 284) = v41;
  *((_DWORD *)this + 75) = v38;
  v42 = v21 - 2;
  if ( !v42 )
  {
    CMILMatrix::Rotate270((CMonitorTransform *)((char *)this + 100));
    a3 = v15;
    v45 = 0.0;
    goto LABEL_20;
  }
  v43 = v42 - 1;
  if ( v43 )
  {
    if ( v43 == 1 )
    {
      CMILMatrix::Rotate90((CMonitorTransform *)((char *)this + 100));
      v45 = *(float *)&v16;
      a3 = 0.0;
LABEL_20:
      CMILMatrix::Translate(v44, v45, *(float *)&a3);
    }
  }
  else
  {
    CMILMatrix::Scale((CMonitorTransform *)((char *)this + 100), -1.0, -1.0, 1.0);
    a3 = v16;
    CMILMatrix::Translate(v46, *(float *)&v15, *(float *)&v16);
    v47 = *((_DWORD *)this + 41);
    v48 = *(_OWORD *)((char *)this + 116);
    *(_OWORD *)((char *)this + 236) = *v14;
    v49 = *(_OWORD *)((char *)this + 132);
    *(_OWORD *)((char *)this + 252) = v48;
    v50 = *(_OWORD *)((char *)this + 148);
    *(_OWORD *)((char *)this + 268) = v49;
    *(_OWORD *)((char *)this + 284) = v50;
    *((_DWORD *)this + 75) = v47;
  }
  v51 = (float)*v11;
  v52 = *v12;
  v62.left = (float)*v8;
  v53 = (float)v52;
  v54 = *v13;
  v62.top = v51;
  v62.right = v53;
  v61 = 0LL;
  v62.bottom = (float)v54;
  v55 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)this + 100,
    (const struct D2D_RECT_F *)((char *)this + 16 * v55 + 8),
    (float *)&v61);
  v64 = 0;
  CMILMatrix::InferAffineMatrix((__int64)v63, (float *)&v61, &v62.left);
  CMILMatrix::Multiply((CMonitorTransform *)((char *)this + 100), (const struct CMILMatrix *)v63);
  if ( *((_DWORD *)this + 10)
    || *((_DWORD *)this + 11)
    || *((_DWORD *)this + 12) != a2->width
    || *((_DWORD *)this + 13) != a2->height )
  {
    *((_WORD *)this + 191) = 257;
  }
LABEL_26:
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)((char *)this + 100);
  *(_OWORD *)((char *)this + 184) = *(_OWORD *)((char *)this + 116);
  *(_OWORD *)((char *)this + 200) = *(_OWORD *)((char *)this + 132);
  *(_OWORD *)((char *)this + 216) = *(_OWORD *)((char *)this + 148);
  *((_DWORD *)this + 58) = *((_DWORD *)this + 41);
  CMILMatrix::Invert((CMonitorTransform *)((char *)this + 168), v36, v37);
  v62 = 0LL;
  v56 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)this + 100,
    (const struct D2D_RECT_F *)((char *)this + 16 * v56 + 8),
    &v62.left);
  v58 = IsPixelAligned(&v62, v57, a3);
  v59 = *((_DWORD *)this + 93) == -1;
  *((_BYTE *)this + 385) = v58;
  if ( v59 )
  {
    LODWORD(v65) = 0;
    v66 = 0.0;
    CMILMatrix::Get2DScaleDimensions((CMonitorTransform *)((char *)this + 100), (float *)&v65, &v66);
    COERCE_FLOAT(v60 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    *((_DWORD *)this + 93) = COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v65 - *(float *)this) & v60) > 0.0000011920929
                          || COERCE_FLOAT(COERCE_UNSIGNED_INT(v66 - *(float *)this) & v60) > 0.0000011920929;
  }
}
