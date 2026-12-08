/*
 * XREFs of ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAAXPEAVCDrawListBrush@@@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CCompositionSurfaceBitmap::GenerateDrawList(
        CCompositionSurfaceBitmap *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  char v8; // r15
  char v9; // cl
  __int64 v10; // r8
  int v11; // ecx
  int v12; // eax
  signed __int32 v13; // ebx
  CSurfaceDrawListBrush *v14; // r8
  CSurfaceDrawListBrush *v15; // rdx
  int v16; // eax
  signed __int32 DrawList; // eax
  CSurfaceDrawListBrush *v19; // rax
  unsigned __int64 v20; // xmm2_8
  FLOAT width; // xmm1_4
  FLOAT height; // xmm0_4
  CGeometryOnlyDrawListBrush *v23; // rax
  __int128 v24; // xmm1
  char v25; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v26; // [rsp+31h] [rbp-CFh]
  CSurfaceDrawListBrush *v27; // [rsp+40h] [rbp-C0h] BYREF
  CGeometryOnlyDrawListBrush *v28; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v30[6]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp-60h]
  unsigned int v32; // [rsp+A4h] [rbp-5Ch]
  int v33; // [rsp+B0h] [rbp-50h]
  _QWORD v34[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+11Ch] [rbp+1Ch]
  char v37; // [rsp+120h] [rbp+20h]
  struct CGeometryOnlyDrawListBrush *v38[2]; // [rsp+130h] [rbp+30h] BYREF
  char v39; // [rsp+140h] [rbp+40h]
  float v40[6]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v41[8]; // [rsp+160h] [rbp+60h] BYREF
  CSurfaceDrawListBrush *v42; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v43; // [rsp+188h] [rbp+88h]
  int v44; // [rsp+194h] [rbp+94h]
  _BYTE v45[4496]; // [rsp+1B0h] [rbp+B0h] BYREF

  v33 = 0;
  *(_OWORD *)v40 = 0LL;
  v8 = CCompositionSurfaceBitmap::CalcImageTransform(this, (float *)a3, (__int64)v30, v40);
  if ( v40[2] <= v40[0] || (v9 = 0, v40[3] <= v40[1]) )
  {
    v9 = 1;
  }
  if ( v9 )
  {
    return 0;
  }
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v41, a2);
  v28 = 0LL;
  if ( CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3, v10) )
  {
    v38[1] = 0LL;
    v38[0] = (struct CGeometryOnlyDrawListBrush *)&v28;
    v39 = 1;
    v13 = CGeometryOnlyDrawListBrush::Create(&v38[1]);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)v38);
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1A5u, 0LL);
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)&v28);
LABEL_26:
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v41);
      return (unsigned int)v13;
    }
    width = a3->width;
    height = a3->height;
    v23 = v28;
    v38[0] = 0LL;
    v38[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(height), LODWORD(width));
    v24 = *(_OWORD *)v38;
    *((_BYTE *)v28 + 52) = 1;
    *((_DWORD *)v23 + 12) = 50529027;
    *((_OWORD *)v23 + 2) = v24;
  }
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v29,
    (struct IBitmapResource *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)));
  v11 = *((_DWORD *)a2 + 60);
  v38[0] = (struct CGeometryOnlyDrawListBrush *)&v27;
  v27 = 0LL;
  v38[1] = 0LL;
  v39 = 1;
  v12 = D2DInterpolationModeFromMilInterpolationMode(v11);
  v25 = InterpolationMode::FromD2D1InterpolationMode(v12);
  v26 = 257;
  v13 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)v29, (__int16 *)&v25, v40, (__int64)&v38[1]);
  if ( v39 )
  {
    v14 = *(CSurfaceDrawListBrush **)v38[0];
    *(_QWORD *)v38[0] = v38[1];
    if ( v14 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v14, 1);
    }
  }
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1B9u, 0LL);
    goto LABEL_22;
  }
  if ( v8 )
  {
    v19 = v27;
    v38[0] = (struct CGeometryOnlyDrawListBrush *)v30[0];
    v38[1] = (struct CGeometryOnlyDrawListBrush *)v30[2];
    v20 = _mm_unpacklo_ps((__m128)v31, (__m128)v32).m128_u64[0];
    *(_OWORD *)((char *)v27 + 8) = *(_OWORD *)v38;
    *((_QWORD *)v19 + 3) = v20;
  }
  v15 = v27;
  v27 = 0LL;
  v38[0] = 0LL;
  std::unique_ptr<CDrawListBrush>::reset(&v42, (__int64)v15);
  v16 = v43;
  if ( v43 <= 1 )
  {
    v16 = 1;
  }
  v43 = v16;
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(v38);
  v34[0] = v28;
  v44 = 128;
  v34[1] = 0LL;
  v35 = 0;
  v36 = 257;
  v37 = 0;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v45);
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               (CBrushDrawListGenerator *)v41,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v34,
               (struct CDrawListEntryBuilder *)v45);
  v13 = DrawList;
  if ( DrawList < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x1D1u, 0LL);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v45);
LABEL_22:
    if ( v27 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v27, 1);
    }
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v29);
    if ( v28 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v28, 1);
    }
    goto LABEL_26;
  }
  CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v45);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v45);
  if ( v27 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v27, 1);
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v29);
  if ( v28 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v28, 1);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v41);
  return 0;
}
