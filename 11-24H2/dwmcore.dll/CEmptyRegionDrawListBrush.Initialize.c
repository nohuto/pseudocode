/*
 * XREFs of ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?GetInputBrushParameters@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@IIPEAUEffectInput@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 *     ?GetStockTransparentBitmap@CComposition@@QEAAPEAVIBitmapResource@@XZ
 *     ?IsOfType@CNineGridDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     ?TransformRectConservative@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEmptyRegionDrawListBrush::Initialize(
        CEmptyRegionDrawListBrush *this,
        struct CDrawingContext *a2,
        struct D2D_RECT_F *a3)
{
  __int64 v3; // rax
  const struct FastRegion::Internal::CRgnData **v4; // rdi
  signed __int32 v7; // r14d
  __int64 v8; // xmm1_8
  struct D2D_RECT_F *v9; // r9
  float v10; // xmm0_4
  int v11; // r10d
  float v12; // xmm0_4
  int v13; // eax
  float v14; // xmm0_4
  int v15; // r11d
  int v16; // r9d
  const struct FastRegion::Internal::CRgnData *v17; // rdx
  __int64 v18; // rcx
  bool (__fastcall *v19)(__int64, int); // rax
  bool v20; // al
  bool v21; // cl
  __int64 v22; // rax
  float v23; // xmm0_4
  int v24; // edx
  float v25; // xmm0_4
  int v26; // r9d
  float v27; // xmm0_4
  __int64 v28; // rcx
  bool (__fastcall *v29)(__int64, int); // rax
  bool v30; // al
  const struct D2D_RECT_F *v31; // rdx
  FastRegion::CRegion **ContentRegion; // rax
  struct IBitmapResource *StockTransparentBitmap; // rax
  CSurfaceDrawListBrush *v35; // rcx
  __int64 v36; // rdx
  float v37; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v38[24]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v39[40]; // [rsp+60h] [rbp-51h] BYREF
  FastRegion::CRegion *v40; // [rsp+88h] [rbp-29h] BYREF
  _DWORD v41[2]; // [rsp+90h] [rbp-21h] BYREF
  int v42; // [rsp+98h] [rbp-19h]
  _DWORD v43[2]; // [rsp+9Ch] [rbp-15h] BYREF
  _DWORD v44[3]; // [rsp+A4h] [rbp-Dh] BYREF
  _DWORD v45[10]; // [rsp+B0h] [rbp-1h] BYREF

  v3 = *((_QWORD *)this + 9);
  v4 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 88);
  v7 = 0;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)(v3 + 8);
  *((_QWORD *)this + 3) = *(_QWORD *)(v3 + 24);
  v8 = *(_QWORD *)(v3 + 24);
  *(_OWORD *)&v39[16] = *(_OWORD *)(v3 + 8);
  *(_QWORD *)&v39[32] = v8;
  D2D1InvertMatrix((D2D1_MATRIX_3X2_F *)&v39[16]);
  *(_OWORD *)v39 = 0LL;
  D2DMatrixHelper::TransformRectConservative(
    (D2DMatrixHelper *)a3,
    (const struct D2D_RECT_F *)&v39[16],
    (const struct D2D_MATRIX_3X2_F *)v39,
    v9);
  v10 = *(float *)v39 + 6291456.25;
  v11 = (int)(LODWORD(v10) << 10) >> 11;
  v12 = *(float *)&v39[4] + 6291456.25;
  v13 = (int)(LODWORD(v12) << 10) >> 11;
  v14 = *(float *)&v39[8] + 6291456.25;
  v15 = (int)(LODWORD(v14) << 10) >> 11;
  v37 = *(float *)&v39[12] + 6291456.25;
  v16 = (int)(LODWORD(v37) << 10) >> 11;
  if ( v11 >= v15 || v13 >= v16 )
  {
    *(_DWORD *)*v4 = 0;
  }
  else
  {
    v17 = *v4;
    *(_DWORD *)v17 = 2;
    *((_DWORD *)v17 + 1) = v11;
    *((_DWORD *)v17 + 3) = v13;
    *((_DWORD *)v17 + 2) = v15;
    *((_DWORD *)v17 + 4) = 16;
    *((_DWORD *)v17 + 7) = v11;
    *((_DWORD *)v17 + 8) = v15;
    *((_DWORD *)v17 + 5) = v16;
    *((_DWORD *)v17 + 6) = 16;
  }
  v18 = *((_QWORD *)this + 9);
  v19 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v18 + 8LL);
  if ( v19 == CNineGridDrawListBrush::IsOfType )
  {
    v20 = CNineGridDrawListBrush::IsOfType(v18, 4);
  }
  else
  {
    v20 = v19(v18, 4);
  }
  v21 = v20;
  v22 = *((_QWORD *)this + 9);
  if ( v21 )
  {
    ContentRegion = CPrimitiveGroupDrawListGenerator::GetContentRegion(*(CPrimitiveGroupDrawListGenerator **)(v22 + 72));
    if ( ContentRegion )
    {
      CRegion::Subtract(v4, ContentRegion);
    }
  }
  else
  {
    if ( *(_BYTE *)(v22 + 52) )
    {
      v41[0] = 0;
      v40 = (FastRegion::CRegion *)v41;
      v23 = *(float *)(v22 + 32) + 6291456.25;
      v37 = v23;
      v24 = (int)(LODWORD(v23) << 10) >> 11;
      v25 = *(float *)(v22 + 36) + 6291456.25;
      v37 = v25;
      v26 = (int)(LODWORD(v25) << 10) >> 11;
      v27 = *(float *)(v22 + 40) + 6291456.25;
      v37 = v27;
      v37 = *(float *)(v22 + 44) + 6291456.25;
      if ( v24 < (int)(LODWORD(v27) << 10) >> 11 && v26 < (int)(LODWORD(v37) << 10) >> 11 )
      {
        v43[0] = v26;
        v41[0] = 2;
        v41[1] = v24;
        v42 = (int)(LODWORD(v27) << 10) >> 11;
        v43[1] = (unsigned int)v45 + 1 - 5 - (unsigned int)v43;
        v44[2] = v24;
        v45[0] = v42;
        v44[1] = (unsigned int)v45 + 1 - 5 - (unsigned int)v44 + 8;
        v44[0] = (int)(LODWORD(v37) << 10) >> 11;
      }
      CRegion::Subtract(v4, &v40);
      FastRegion::CRegion::FreeMemory(&v40);
    }
    else
    {
      *(_DWORD *)*v4 = 0;
    }
    v28 = *((_QWORD *)this + 9);
    v29 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v28 + 8LL);
    if ( v29 == CNineGridDrawListBrush::IsOfType )
    {
      v30 = CNineGridDrawListBrush::IsOfType(v28, 5);
    }
    else
    {
      v30 = v29(v28, 5);
    }
    if ( v30 )
    {
      v31 = (const struct D2D_RECT_F *)((*((_QWORD *)this + 9) + 552LL) & -(__int64)(*(_BYTE *)(*((_QWORD *)this + 9)
                                                                                              + 569LL) != 0));
      if ( v31 )
      {
        *(_OWORD *)v39 = *(_OWORD *)CMilRectLFromD2D_RECT_F((int *)v39, v31);
        CRegion::AddRectangle(v4, (const struct tagRECT *)v39);
      }
    }
  }
  if ( *(_DWORD *)*v4 )
  {
    *(_QWORD *)v39 = 0LL;
    *(_QWORD *)&v39[24] = 0LL;
    *(_QWORD *)&v39[16] = v39;
    v39[32] = 1;
    StockTransparentBitmap = CComposition::GetStockTransparentBitmap((CDxHandleBitmapRealization **)g_pComposition);
    CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v38, StockTransparentBitmap);
    LOWORD(v37) = SamplerMode::k_ClampClampLinear;
    BYTE2(v37) = 1;
    v7 = CSurfaceDrawListBrush::CreateWithTextureTransform((__int64)v38, (__int16 *)&v37, Matrix3x3::Zero, &v39[24]);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v38);
    if ( v39[32] )
    {
      v35 = **(CSurfaceDrawListBrush ***)&v39[16];
      **(_QWORD **)&v39[16] = *(_QWORD *)&v39[24];
      if ( v35 )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v35, 1);
      }
    }
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x6Du, 0LL);
    }
    else
    {
      v36 = *(_QWORD *)v39;
      *(_QWORD *)v39 = 0LL;
      std::unique_ptr<CDrawListBrush>::reset((CSurfaceDrawListBrush **)this + 10, v36);
    }
    if ( *(_QWORD *)v39 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(*(CSurfaceDrawListBrush **)v39, 1);
    }
  }
  return (unsigned int)v7;
}
