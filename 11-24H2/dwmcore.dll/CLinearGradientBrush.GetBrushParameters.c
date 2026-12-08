/*
 * XREFs of ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRealization@CComponentTransform2D@@UEBAXAEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLinearGradientBrush::GetBrushParameters(
        CLinearGradientBrush *this,
        struct CBrushDrawListGenerator *a2)
{
  int CurrentSurface; // eax
  __int64 v5; // rbx
  signed __int32 v6; // r14d
  CDrawListBitmap *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  bool v10; // zf
  const struct D2D_SIZE_F *v11; // rdx
  float v12; // xmm3_4
  float v13; // xmm5_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  unsigned int v16; // xmm1_4
  CComponentTransform2D *v17; // rcx
  float v18; // xmm1_4
  float v19; // xmm0_4
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64, _BYTE *); // rax
  _DWORD *Size; // rax
  CSurfaceDrawListBrush *v23; // rcx
  CSurfaceDrawListBrush *v24; // rax
  void (__fastcall *v26)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  unsigned int v27; // ecx
  float *v28; // rax
  float v29; // xmm1_4
  unsigned int v30; // eax
  __int16 v31; // [rsp+30h] [rbp-D0h] BYREF
  char v32; // [rsp+32h] [rbp-CEh]
  CSurfaceDrawListBrush *v33; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+48h] [rbp-B8h] BYREF
  char v35; // [rsp+58h] [rbp-A8h]
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-70h]
  __int128 v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+B0h] [rbp-50h]
  _BYTE v42[28]; // [rsp+C0h] [rbp-40h] BYREF
  float dy; // [rsp+DCh] [rbp-24h]
  int v44; // [rsp+E0h] [rbp-20h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+E8h] [rbp-18h] BYREF
  CSurfaceDrawListBrush **v46; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v47; // [rsp+108h] [rbp+8h] BYREF
  float v48; // [rsp+110h] [rbp+10h]
  float v49; // [rsp+114h] [rbp+14h]

  v33 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v35 = 0;
  v34 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v42);
  CurrentSurface = CGradientBrush::GetCurrentSurface(this, *(_QWORD *)a2, (__int64 *)v42, (__int64)&v36);
  v5 = *(_QWORD *)v42;
  v6 = CurrentSurface;
  if ( CurrentSurface < 0 )
  {
    v30 = 123;
  }
  else
  {
    v7 = CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v42, *(struct IBitmapResource **)v42);
    v8 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
    v9 = *((_QWORD *)v7 + 1);
    *((_QWORD *)v7 + 1) = 0LL;
    LOBYTE(v7) = *((_BYTE *)v7 + 16);
    *(_QWORD *)&v34 = v8;
    v35 = (char)v7;
    *((_QWORD *)&v34 + 1) = v9;
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v42);
    CBrushDrawListGenerator::Reset(a2);
    v10 = *((_DWORD *)this + 57) == 1;
    v11 = (const struct D2D_SIZE_F *)((char *)a2 + 44);
    v12 = *((float *)this + 60);
    v13 = *((float *)this + 61);
    v14 = *((float *)this + 62);
    v15 = *((float *)this + 63);
    v46 = (CSurfaceDrawListBrush **)__PAIR64__(LODWORD(v13), LODWORD(v12));
    v47 = __PAIR64__(LODWORD(v15), LODWORD(v14));
    if ( v10 )
    {
      v12 = v12 * v11->width;
      v14 = v14 * v11->width;
      *(float *)&v16 = *((float *)a2 + 12) * v15;
      *((float *)&v46 + 1) = *((float *)a2 + 12) * v13;
      v13 = *((float *)&v46 + 1);
      *(float *)&v46 = v12;
      v47 = __PAIR64__(v16, LODWORD(v14));
      LODWORD(v15) = v16;
    }
    v17 = (CComponentTransform2D *)*((_QWORD *)this + 27);
    v48 = v12 - (float)(v15 - v13);
    v49 = (float)(v14 - v12) + v13;
    if ( v17 )
    {
      v26 = *(void (__fastcall **)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v17 + 208LL);
      if ( v26 == CComponentTransform2D::GetRealization )
      {
        CComponentTransform2D::GetRealization(v17, v11, (struct D2D_MATRIX_3X2_F *)v42);
      }
      else
      {
        v26(v17, v11, (struct D2D_MATRIX_3X2_F *)v42);
      }
      v27 = 0;
      v28 = (float *)&v46;
      do
      {
        ++v27;
        v29 = (float)(*(float *)&v42[4] * *v28) + (float)(*(float *)&v42[12] * v28[1]);
        *v28 = (float)((float)(*v28 * *(float *)v42) + (float)(*(float *)&v42[8] * v28[1])) + *(float *)&v42[16];
        v28[1] = v29 + *(float *)&v42[20];
        v28 += 2;
      }
      while ( v27 < 3 );
    }
    v18 = 0.0;
    v19 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    if ( *((_BYTE *)this + 232) == 1 )
    {
      if ( *((_BYTE *)this + 235) )
      {
        v18 = 1.0 / *((float *)&v36 + 2);
      }
      v19 = 1.0 - (float)(1.0 / *((float *)&v36 + 2));
    }
    v41 = 10666;
    *(float *)v42 = v18;
    *(float *)&v42[4] = v18;
    *(float *)&v42[8] = v19;
    *(float *)&v42[12] = v19;
    v37 = _xmm;
    v38 = _xmm;
    v39 = _xmm;
    v40 = *(__int128 *)&_xmm.r;
    CMILMatrix::InferAffineMatrix((__int64)&v37, (float *)v42, (float *)&v46);
    *(_QWORD *)&matrix.m11 = v37;
    *(_QWORD *)&matrix.m[1][0] = v38;
    *(_QWORD *)&matrix.m[2][0] = v40;
    if ( D2D1InvertMatrix(&matrix) )
    {
      HIDWORD(v20) = 0;
      if ( v9 )
      {
        v21 = *(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 32LL);
        if ( (char *)v21 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
        {
          Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v9, v42);
        }
        else if ( (char *)v21 == (char *)CDxHandleBitmapRealization::GetSize )
        {
          Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(v9, v42);
        }
        else
        {
          Size = (_DWORD *)v21(v9, v42);
        }
        v20 = *(_QWORD *)Size;
      }
      matrix.m12 = 0.0;
      matrix.m22 = 0.0;
      v47 = 0LL;
      *(_DWORD *)&v42[4] = 0;
      *(_QWORD *)&v42[8] = __PAIR64__(LODWORD(matrix.m21), 0);
      *(_DWORD *)&v42[16] = 0;
      *(_QWORD *)&v42[20] = __PAIR64__(LODWORD(matrix.dx), 0);
      LOBYTE(v48) = 1;
      v44 = 1065353216;
      LOBYTE(v31) = 1;
      v32 = 1;
      v46 = &v33;
      HIBYTE(v31) = *((_BYTE *)this + 232);
      *(FLOAT *)v42 = matrix.m11;
      matrix.dy = (float)(*((float *)&v36 + 1) + 0.5) / (float)SHIDWORD(v20);
      dy = matrix.dy;
      v6 = CSurfaceDrawListBrush::CreateWithTextureTransform((__int64)&v34, &v31, v42, &v47);
      if ( LOBYTE(v48) )
      {
        v23 = *v46;
        *v46 = (CSurfaceDrawListBrush *)v47;
        if ( v23 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v23, 1);
        }
      }
      if ( v6 >= 0 )
      {
        v24 = v33;
        v33 = 0LL;
        *(_QWORD *)v42 = v24;
        CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)v42);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)v42);
        v6 = 0;
        goto LABEL_20;
      }
      v30 = 181;
    }
    else
    {
      v6 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
        2u,
        0x88980007,
        0x1A0u,
        0LL);
      v30 = 164;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
    2u,
    v6,
    v30,
    0LL);
  CBrushDrawListGenerator::Reset(a2);
LABEL_20:
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v34);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v33 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v33, 1);
  }
  return (unsigned int)v6;
}
