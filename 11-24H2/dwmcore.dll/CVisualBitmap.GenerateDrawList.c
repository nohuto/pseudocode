/*
 * XREFs of ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??0SamplerMode@@QEAA@W4D2D1_INTERPOLATION_MODE@@W4Enum@ExtendMode@@1@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CVisualBitmap::GenerateDrawList(
        CVisualBitmap *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  int v7; // ecx
  int v8; // eax
  signed __int32 v9; // ebx
  CSurfaceDrawListBrush *v10; // rax
  signed __int32 DrawList; // eax
  __int16 v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+32h] [rbp-CEh]
  __int16 v15; // [rsp+40h] [rbp-C0h] BYREF
  char v16; // [rsp+42h] [rbp-BEh]
  CSurfaceDrawListBrush *v17; // [rsp+50h] [rbp-B0h] BYREF
  CSurfaceDrawListBrush *v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  float v20; // [rsp+68h] [rbp-98h]
  float v21; // [rsp+6Ch] [rbp-94h]
  CSurfaceDrawListBrush **v22; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  char v24; // [rsp+80h] [rbp-80h]
  _BYTE v25[24]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+FCh] [rbp-4h]
  char v29; // [rsp+100h] [rbp+0h]
  _BYTE v30[52]; // [rsp+110h] [rbp+10h] BYREF
  int v31; // [rsp+144h] [rbp+44h]
  _BYTE v32[4496]; // [rsp+160h] [rbp+60h] BYREF

  CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v32);
  v7 = *((_DWORD *)a2 + 60);
  v18 = 0LL;
  v19 = 0LL;
  v8 = D2DInterpolationModeFromMilInterpolationMode(v7);
  SamplerMode::SamplerMode((char *)&v13, v8, 1, 1);
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v30, a2);
  v27 = 0;
  v28 = 257;
  v26 = 0LL;
  v29 = 0;
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v25,
    (struct IBitmapResource *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
  CDrawListBitmap::GetSize((CDrawListBitmap *)v25, &v17);
  v20 = (float)(int)v17;
  CDrawListBitmap::GetSize((CDrawListBitmap *)v25, &v17);
  v23 = 0LL;
  v24 = 1;
  v22 = &v18;
  v15 = v13;
  v16 = v14;
  v21 = (float)SHIDWORD(v17);
  v9 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)v25, &v15, (float *)&v19, (__int64)&v23);
  wil::details::out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>::~out_param_t<std::unique_ptr<CSurfaceDrawListBrush>>((__int64)&v22);
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xB5u, 0LL);
  }
  else
  {
    v10 = v18;
    v18 = 0LL;
    v17 = v10;
    CBrushDrawListGenerator::AttachInput((__int64)v30, 0, (__int64 *)&v17);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(&v17);
    v31 = 128;
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v30,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v26,
                 (struct CDrawListEntryBuilder *)v32);
    v9 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0xB9u, 0LL);
    }
    else
    {
      CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v32);
      v9 = 0;
    }
  }
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v25);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v30);
  std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v18);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawListEntryBuilder *)v32);
  return (unsigned int)v9;
}
