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
  struct D2D_SIZE_U v5; // rax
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
  bool v34; // al
  __int64 v35; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v36; // r8
  int v37; // eax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  int v41; // ecx
  int v42; // ecx
  CMILMatrix *v43; // rcx
  float v44; // xmm1_4
  CMILMatrix *v45; // rcx
  int v46; // eax
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  FLOAT v50; // xmm1_4
  int v51; // eax
  FLOAT v52; // xmm0_4
  int v53; // eax
  unsigned __int8 v54; // al
  unsigned __int8 v55; // al
  __int64 v56; // rdx
  bool v57; // al
  bool v58; // zf
  __int32 v59; // xmm1_4
  __int128 v60; // [rsp+28h] [rbp-69h] BYREF
  struct D2D_RECT_F v61; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v62[64]; // [rsp+48h] [rbp-49h] BYREF
  int v63; // [rsp+88h] [rbp-9h]
  __int64 v64; // [rsp+F8h] [rbp+67h] BYREF
  float v65; // [rsp+100h] [rbp+6Fh] BYREF

  v5 = *a2;
  v6 = (_DWORD *)((char *)this + 68);
  *((struct D2D_SIZE_U *)this + 8) = v5;
  if ( ((*((_DWORD *)this + 24) - 2) & 0xFFFFFFFD) == 0 )
  {
    v7 = *((_DWORD *)this + 16);
    *((_DWORD *)this + 16) = *v6;
    *v6 = v7;
  }
  v64 = *((_QWORD *)this + 7);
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
  *(_QWORD *)&v60 = 0LL;
  HIDWORD(v16) = 0;
  *(float *)&v15 = (float)v9;
  *(float *)&v16 = (float)v10;
  *((float *)&v60 + 2) = (float)v9;
  *((float *)&v60 + 3) = (float)v10;
  CMILMatrix::InferAffineMatrix((__int64)this + 100, (float *)this + 2, (float *)&v60);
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
          v61 = 0LL;
          CMILMatrix::Transform2DBoundsHelper<0>(
            (__int64)this + 236,
            (const struct D2D_RECT_F *)((char *)this + 8),
            &v61.left);
          v30 = *(_OWORD *)PixelAlign((int *)&v60, (unsigned int *)&v61, a3);
          v31 = *((_DWORD *)this + 10);
          *((_OWORD *)this + 5) = v30;
          *(float *)&v30 = (float)v31;
          v32 = *v12;
          *(_QWORD *)&v60 = __PAIR64__((float)*v11, v30);
          *(float *)&v30 = (float)v32;
          v33 = *v13;
          DWORD2(v60) = v30;
          *((float *)&v60 + 3) = (float)v33;
          CMILMatrix::InferAffineMatrix((__int64)this + 304, (float *)&v60, &v61.left);
          v63 = 0;
          CMILMatrix::InferAffineMatrix((__int64)v62, &v61.left, (float *)&v60);
          CMILMatrix::Multiply((CMonitorTransform *)((char *)this + 100), (const struct CMILMatrix *)v62);
          LODWORD(v60) = *((_DWORD *)this + 10);
          DWORD1(v60) = *v11;
          DWORD2(v60) = *v12;
          HIDWORD(v60) = *v13;
          LODWORD(v61.right) = a2->width;
          LODWORD(v61.bottom) = a2->height;
          *(_QWORD *)&v61.left = 0LL;
          v34 = !TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::DoesContain((__int64)&v60, &v61);
          *((_BYTE *)this + 382) = v34;
          *((_BYTE *)this + 383) = v34;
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
  v37 = *((_DWORD *)this + 41);
  v38 = *(_OWORD *)((char *)this + 116);
  *(_OWORD *)((char *)this + 236) = *v14;
  v39 = *(_OWORD *)((char *)this + 132);
  *(_OWORD *)((char *)this + 252) = v38;
  v40 = *(_OWORD *)((char *)this + 148);
  *(_OWORD *)((char *)this + 268) = v39;
  *(_OWORD *)((char *)this + 284) = v40;
  *((_DWORD *)this + 75) = v37;
  v41 = v21 - 2;
  if ( !v41 )
  {
    CMILMatrix::Rotate270((CMonitorTransform *)((char *)this + 100));
    a3 = v15;
    v44 = 0.0;
    goto LABEL_20;
  }
  v42 = v41 - 1;
  if ( v42 )
  {
    if ( v42 == 1 )
    {
      CMILMatrix::Rotate90((CMonitorTransform *)((char *)this + 100));
      v44 = *(float *)&v16;
      a3 = 0.0;
LABEL_20:
      CMILMatrix::Translate(v43, v44, *(float *)&a3);
    }
  }
  else
  {
    CMILMatrix::Scale((CMonitorTransform *)((char *)this + 100), -1.0, -1.0, 1.0);
    a3 = v16;
    CMILMatrix::Translate(v45, *(float *)&v15, *(float *)&v16);
    v46 = *((_DWORD *)this + 41);
    v47 = *(_OWORD *)((char *)this + 116);
    *(_OWORD *)((char *)this + 236) = *v14;
    v48 = *(_OWORD *)((char *)this + 132);
    *(_OWORD *)((char *)this + 252) = v47;
    v49 = *(_OWORD *)((char *)this + 148);
    *(_OWORD *)((char *)this + 268) = v48;
    *(_OWORD *)((char *)this + 284) = v49;
    *((_DWORD *)this + 75) = v46;
  }
  v50 = (float)*v11;
  v51 = *v12;
  v61.left = (float)*v8;
  v52 = (float)v51;
  v53 = *v13;
  v61.top = v50;
  v61.right = v52;
  v60 = 0LL;
  v61.bottom = (float)v53;
  v54 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)this + 100,
    (const struct D2D_RECT_F *)((char *)this + 16 * v54 + 8),
    (float *)&v60);
  v63 = 0;
  CMILMatrix::InferAffineMatrix((__int64)v62, (float *)&v60, &v61.left);
  CMILMatrix::Multiply((CMonitorTransform *)((char *)this + 100), (const struct CMILMatrix *)v62);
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
  CMILMatrix::Invert((CMonitorTransform *)((char *)this + 168), v35, v36);
  v61 = 0LL;
  v55 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)this + 100,
    (const struct D2D_RECT_F *)((char *)this + 16 * v55 + 8),
    &v61.left);
  v57 = IsPixelAligned(&v61, v56, a3);
  v58 = *((_DWORD *)this + 93) == -1;
  *((_BYTE *)this + 385) = v57;
  if ( v58 )
  {
    LODWORD(v64) = 0;
    v65 = 0.0;
    CMILMatrix::Get2DScaleDimensions((CMonitorTransform *)((char *)this + 100), (float *)&v64, &v65);
    COERCE_FLOAT(v59 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    *((_DWORD *)this + 93) = COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v64 - *(float *)this) & v59) > 0.0000011920929
                          || COERCE_FLOAT(COERCE_UNSIGNED_INT(v65 - *(float *)this) & v59) > 0.0000011920929;
  }
}
