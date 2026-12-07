/*
 * XREFs of ?GetBrushParameters@CVisualSurfaceRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBrushParametersWorker@CBitmapResourceRenderStrategy@@KAJPEBVCSurfaceBrush@@PEAVIBitmapResource@@PEAULayoutData@CContent@@W4D2D1_INTERPOLATION_MODE@@PEAVCBrushDrawListGenerator@@@Z
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?GetVisualTree@CCachedVisualImage@@MEBAPEAVCVisualTree@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualSurfaceRenderStrategy::GetBrushParameters(
        CVisualSurfaceRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct CBrushDrawListGenerator *a3)
{
  struct CResource *Surface; // rax
  int v6; // r13d
  CVisualSurface *v7; // r15
  CCachedVisualImage *v8; // rbx
  char v9; // r12
  signed __int32 v10; // eax
  unsigned __int32 v11; // esi
  __int64 v12; // r8
  __m128 m21_low; // xmm6
  __m128 m22_low; // xmm7
  float dx; // xmm8_4
  float dy; // xmm9_4
  float v17; // xmm10_4
  float v18; // xmm11_4
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rbx
  __int64 v26; // rcx
  int v27; // edx
  signed __int32 v28; // eax
  float v29; // xmm5_4
  float v30; // xmm3_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm2_4
  float v34; // xmm1_4
  signed __int32 BrushParametersWorker; // eax
  struct CVisualTree *v36; // r14
  struct CVisualTree *(__fastcall *v37)(CCachedVisualImage *); // rax
  struct CVisualTree *VisualTree; // rax
  __int64 v40; // rax
  signed __int32 CVIForRealizationSize; // eax
  CMatrixStack *v42; // rcx
  struct D2D_VECTOR_2F v43[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_MATRIX_3X2_F v44; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v45[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v46; // [rsp+88h] [rbp-80h] BYREF
  __int128 v47; // [rsp+98h] [rbp-70h]
  _BYTE v48[20]; // [rsp+B8h] [rbp-50h]
  __int128 v49; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v50; // [rsp+E8h] [rbp-20h]
  __int128 v51; // [rsp+F8h] [rbp-10h]
  __int128 v52; // [rsp+108h] [rbp+0h]
  int v53; // [rsp+118h] [rbp+10h]
  __int128 v54; // [rsp+128h] [rbp+20h] BYREF
  __int128 v55; // [rsp+138h] [rbp+30h]
  __int128 v56; // [rsp+148h] [rbp+40h]
  __int128 v57; // [rsp+158h] [rbp+50h]
  int v58; // [rsp+168h] [rbp+60h]
  char v59; // [rsp+230h] [rbp+128h]
  struct D2D_VECTOR_2F v60; // [rsp+238h] [rbp+130h] BYREF
  float v61; // [rsp+240h] [rbp+138h] BYREF

  Surface = CSurfaceBrush::GetSurface(a2, (__int64)a2, (__int64)a3);
  v6 = *((_DWORD *)a2 + 31);
  v7 = Surface;
  v8 = 0LL;
  v59 = *((_BYTE *)Surface + 204);
  memset(&v44, 0, sizeof(v44));
  v9 = 0;
  memset(v45, 0, sizeof(v45));
  v10 = CSurfaceBrush::ComputeLayout(
          a2,
          (const struct D2D_SIZE_F *)((char *)a3 + 44),
          (struct CContent::LayoutData *)v44.m[1],
          0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x608u, 0LL);
    goto LABEL_14;
  }
  if ( v59 )
  {
    if ( *((_BYTE *)a2 + 201) )
    {
      CMILMatrix::CMILMatrix((CMILMatrix *)&v54, (struct D2D_MATRIX_3X2_F *)v44.m[1]);
      v42 = (CMatrixStack *)(*(_QWORD *)a3 + 288LL);
      *(_DWORD *)&v48[16] = 0;
      *(_OWORD *)&v43[0].x = *(_OWORD *)&v45[1];
      CMatrixStack::Top(v42, (struct CMILMatrix *)&v46);
      v51 = v56;
      v52 = v57;
      v49 = v54;
      v50 = v55;
      v53 = v58;
      CMILMatrix::Multiply((__m128 *)&v49, (__m128 *)&v46);
      v60.x = 0.0;
      v61 = 1.0;
      if ( CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)&v49, (float *)&v60, &v61, (float *)v43)
        && (v60.x < 1.0 || v61 < 1.0) )
      {
        v6 = 3;
      }
      v9 = 1;
    }
    v40 = *(_QWORD *)a3;
    v60.x = 0.0;
    v60.y = 0.0;
    CVIForRealizationSize = CVisualSurface::GetCVIForRealizationSize(
                              v7,
                              *(_DWORD *)(*(_QWORD *)(v40 + 40) + 960LL),
                              (struct CCachedVisualImage ***)&v60,
                              &v60,
                              (struct CCachedVisualImage **)&v44);
    v11 = CVIForRealizationSize;
    if ( CVIForRealizationSize >= 0 )
    {
      goto LABEL_7;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CVIForRealizationSize, 0x629u, 0LL);
LABEL_20:
    v8 = *(CCachedVisualImage **)&v44.m11;
    goto LABEL_14;
  }
  v12 = *(_QWORD *)a3;
  *(_DWORD *)&v48[8] = 0;
  m21_low = (__m128)LODWORD(v44.m21);
  m22_low = (__m128)LODWORD(v44.m22);
  dx = v44.dx;
  dy = v44.dy;
  v17 = *(float *)v45;
  v18 = *((float *)v45 + 1);
  *(_QWORD *)&v48[12] = 0x28003F800000LL;
  v46 = *(unsigned __int64 *)&v44.m[1][0];
  v19 = *(_DWORD *)(v12 + 296);
  v47 = *(unsigned __int64 *)&v44.m[2][0];
  *(_QWORD *)v48 = v45[0];
  v48[16] = 8;
  v53 = 0;
  if ( v19 )
  {
    v20 = (unsigned int)(v19 - 1);
    v21 = *(_QWORD *)(v12 + 288);
    v22 = *(_OWORD *)(68 * v20 + v21 + 16);
    v49 = *(_OWORD *)(68 * v20 + v21);
    v23 = *(_OWORD *)(68 * v20 + v21 + 32);
    v50 = v22;
    v24 = *(_OWORD *)(68 * v20 + v21 + 48);
    v53 = *(_DWORD *)(68 * v20 + v21 + 64);
  }
  else
  {
    v49 = _xmm;
    v23 = _xmm;
    v50 = _xmm;
    v24 = *(__int128 *)&_xmm.r;
    BYTE1(v53) = BYTE1(v53) & 0xC0 | 0x29;
    LOBYTE(v53) = -86;
  }
  v51 = v23;
  v54 = v46;
  v52 = v24;
  v57 = *(_OWORD *)v48;
  v55 = v47;
  v56 = _xmm;
  v58 = *(_DWORD *)&v48[16];
  CMILMatrix::Multiply((__m128 *)&v54, (__m128 *)&v49);
  v60.x = 0.0;
  v61 = 0.0;
  *(_OWORD *)&v43[0].x = *(_OWORD *)&v45[1];
  CMILMatrix::Get2DScaleDimensionsWithPerspective((__int64)&v54, (float *)&v60, &v61, (float *)v43);
  v25 = *((_BYTE *)v7 + 204) != 0 ? 8 : 0;
  v26 = *(_QWORD *)(*(_QWORD *)a3 + 40LL);
  v43[0] = *(struct D2D_VECTOR_2F *)((char *)v7 + v25 + 184);
  v27 = *(_DWORD *)(v26 + 960);
  v43[0].x = v43[0].x * v60.x;
  v43[0].y = v43[0].y * v61;
  v28 = CVisualSurface::GetCVIForRealizationSize(
          v7,
          v27,
          (struct CCachedVisualImage ***)v43,
          v43,
          (struct CCachedVisualImage **)&v44);
  v11 = v28;
  if ( v28 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x65Fu, 0LL);
    goto LABEL_20;
  }
  v29 = m21_low.m128_f32[0];
  v30 = *(float *)((char *)v7 + v25 + 188);
  v31 = *(float *)((char *)v7 + v25 + 184);
  v45[1] = 0LL;
  v32 = v30 / v43[0].y;
  v33 = v31 / v43[0].x;
  m21_low.m128_f32[0] = m21_low.m128_f32[0] * 0.0;
  v45[2] = v43[0];
  v34 = m22_low.m128_f32[0];
  m22_low.m128_f32[0] = m22_low.m128_f32[0] * 0.0;
  v43[1].x = (float)(dx * v32) + m21_low.m128_f32[0];
  m21_low.m128_f32[0] = (float)(m21_low.m128_f32[0] + (float)(dx * 0.0)) + v17;
  v43[1].y = (float)(dy * v32) + m22_low.m128_f32[0];
  m22_low.m128_f32[0] = (float)(m22_low.m128_f32[0] + (float)(dy * 0.0)) + v18;
  v43[0].y = (float)(v34 * v33) + (float)(dy * 0.0);
  v43[0].x = (float)(v29 * v33) + (float)(dx * 0.0);
  v45[0] = _mm_unpacklo_ps(m21_low, m22_low).m128_u64[0];
  *(_OWORD *)&v44.m[1][0] = *(_OWORD *)&v43[0].x;
LABEL_7:
  v8 = *(CCachedVisualImage **)&v44.m11;
  BrushParametersWorker = CBitmapResourceRenderStrategy::GetBrushParametersWorker(
                            a2,
                            (struct IBitmapResource *)((*(_QWORD *)&v44.m11 + 72LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)&v44.m11 >> 64)),
                            (struct CContent::LayoutData *)v44.m[1],
                            v6,
                            a3);
  v11 = BrushParametersWorker;
  if ( BrushParametersWorker < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BrushParametersWorker, 0x681u, 0LL);
  }
  else if ( *((_DWORD *)a3 + 10) )
  {
    v36 = *(struct CVisualTree **)(*(_QWORD *)a3 + 7944LL);
    v37 = *(struct CVisualTree *(__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v8 + 216LL);
    if ( v37 == CCachedVisualImage::GetVisualTree )
    {
      VisualTree = CCachedVisualImage::GetVisualTree(v8);
    }
    else
    {
      VisualTree = v37(v8);
    }
    if ( VisualTree == v36 )
    {
      *((_DWORD *)a3 + 13) |= 0x40u;
    }
    else if ( !v59 || v9 )
    {
      *((_DWORD *)a3 + 13) |= 0x10u;
    }
  }
LABEL_14:
  if ( v8 )
  {
    (*(void (__fastcall **)(CCachedVisualImage *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v11;
}
