/*
 * XREFs of ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??0SamplerMode@@QEAA@W4D2D1_INTERPOLATION_MODE@@W4Enum@ExtendMode@@1@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@QEBA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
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
  signed __int32 v9; // ebx
  FLOAT height; // xmm0_4
  _QWORD *v11; // rax
  __int128 v12; // xmm1
  int v13; // eax
  char v14; // r9
  CSurfaceDrawListBrush *v15; // rax
  int v16; // xmm1_4
  int v17; // xmm2_4
  int v18; // xmm3_4
  int v19; // xmm4_4
  int v20; // xmm5_4
  signed __int32 DrawList; // eax
  __int16 v23; // [rsp+30h] [rbp-D0h] BYREF
  char v24; // [rsp+32h] [rbp-CEh]
  __int16 v25; // [rsp+40h] [rbp-C0h] BYREF
  char v26; // [rsp+42h] [rbp-BEh]
  CSurfaceDrawListBrush *v27; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v28; // [rsp+58h] [rbp-A8h] BYREF
  struct CGeometryOnlyDrawListBrush *v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+70h] [rbp-90h]
  __int64 v31[3]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v32[20]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+13Ch] [rbp+3Ch]
  char v36; // [rsp+140h] [rbp+40h]
  struct D2D_RECT_F v37; // [rsp+150h] [rbp+50h] BYREF
  struct D2D_RECT_F v38; // [rsp+160h] [rbp+60h] BYREF
  CDrawingContext *v39[6]; // [rsp+170h] [rbp+70h] BYREF
  int v40; // [rsp+1A4h] [rbp+A4h]
  _BYTE v41[4496]; // [rsp+1C0h] [rbp+C0h] BYREF

  v32[16] = 0;
  v38 = 0LL;
  v37 = 0LL;
  v8 = CCompositionSurfaceBitmap::CalcImageTransform(this, (struct D2D_SIZE_F *)a3, (CMILMatrix *)v32, &v38, &v37);
  if ( IsEmpty(&v37) )
  {
    return 0;
  }
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v39, a2);
  v28 = 0LL;
  if ( CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3) )
  {
    v29[1] = 0LL;
    v29[0] = (struct CGeometryOnlyDrawListBrush *)&v28;
    v30 = 1;
    v9 = CGeometryOnlyDrawListBrush::Create(&v29[1]);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)v29);
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x205u, 0LL);
LABEL_13:
      std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v28);
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v39);
      return (unsigned int)v9;
    }
    height = a3->height;
    v11 = v28;
    *(FLOAT *)&v29[1] = a3->width;
    *((FLOAT *)&v29[1] + 1) = height;
    v29[0] = 0LL;
    v12 = *(_OWORD *)v29;
    *((_BYTE *)v28 + 52) = 1;
    *((_DWORD *)v11 + 12) = 50529027;
    *((_OWORD *)v11 + 2) = v12;
  }
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v31,
    (struct IBitmapResource *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)));
  v13 = D2DInterpolationModeFromMilInterpolationMode(*((_DWORD *)a2 + 58));
  SamplerMode::SamplerMode((char *)&v23, v13, 1, 1);
  v30 = v14;
  v29[0] = (struct CGeometryOnlyDrawListBrush *)&v27;
  v25 = v23;
  v26 = v24;
  v27 = 0LL;
  v29[1] = 0LL;
  v9 = CSurfaceDrawListBrush::CreateWithContentRect(v31, &v25, &v37.left, (__int64)&v29[1]);
  wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)v29);
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x21Au, 0LL);
    goto LABEL_16;
  }
  if ( v8 )
  {
    v15 = v27;
    v16 = v32[1];
    v17 = v32[4];
    v18 = v32[5];
    v19 = v32[12];
    v20 = v32[13];
    *((_DWORD *)v27 + 2) = v32[0];
    *((_DWORD *)v15 + 3) = v16;
    *((_DWORD *)v15 + 4) = v17;
    *((_DWORD *)v15 + 5) = v18;
    *((_DWORD *)v15 + 6) = v19;
    *((_DWORD *)v15 + 7) = v20;
  }
  v29[0] = v27;
  v27 = 0LL;
  CBrushDrawListGenerator::AttachInput((__int64)v39, 0, (__int64 *)v29);
  std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))v29);
  v33[0] = v28;
  v40 = 128;
  v33[1] = 0LL;
  v34 = 0;
  v35 = 257;
  v36 = 0;
  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v41);
  DrawList = CBrushDrawListGenerator::GenerateDrawList(
               v39,
               (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v33,
               (struct CDrawListEntryBuilder *)v41);
  v9 = DrawList;
  if ( DrawList < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x229u, 0LL);
    CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v41);
LABEL_16:
    std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v27);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v31);
    goto LABEL_13;
  }
  CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v41);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v41);
  std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v27);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v31);
  std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v28);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v39);
  return 0;
}
