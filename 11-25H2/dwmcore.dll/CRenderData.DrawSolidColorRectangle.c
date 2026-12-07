/*
 * XREFs of ?DrawSolidColorRectangle@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Convert_D2D_COLOR_F_scRGB_To_D2D_COLOR_F_sRGB@@YA?AU_D3DCOLORVALUE@@PEBU1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRenderData::DrawSolidColorRectangle(
        struct CDrawingContext *a1,
        struct CDrawListEntryBuilder *a2,
        const struct D2D_RECT_F *a3,
        const struct _D3DCOLORVALUE *a4)
{
  __int128 v7; // xmm0
  signed __int32 v8; // ebx
  CGeometryOnlyDrawListBrush *v9; // rcx
  CGeometryOnlyDrawListBrush *v11; // rax
  __int128 v12; // xmm0
  CGeometryOnlyDrawListBrush *v13; // rax
  signed __int32 DrawList; // eax
  CGeometryOnlyDrawListBrush *v15; // [rsp+38h] [rbp-D0h] BYREF
  struct _D3DCOLORVALUE v16; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v18; // [rsp+68h] [rbp-A0h]
  int v19; // [rsp+B4h] [rbp-54h]
  char v20; // [rsp+B8h] [rbp-50h]
  _BYTE v21[56]; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v22; // [rsp+100h] [rbp-8h]

  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v21, a1);
  v18 = 0;
  v19 = 257;
  *(_OWORD *)&v17[1] = 0LL;
  v20 = 0;
  v7 = *(_OWORD *)&Convert_D2D_COLOR_F_scRGB_To_D2D_COLOR_F_sRGB(&v16, a4)->r;
  v15 = 0LL;
  *(_QWORD *)&v16.b = 0LL;
  v22 = v7;
  *(_QWORD *)&v16.r = &v15;
  LOBYTE(v17[0]) = 1;
  v8 = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&v16.b);
  if ( LOBYTE(v17[0]) )
  {
    v9 = **(CGeometryOnlyDrawListBrush ***)&v16.r;
    **(_QWORD **)&v16.r = *(_QWORD *)&v16.b;
    if ( v9 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v9, 1);
    }
  }
  if ( v8 >= 0 )
  {
    v11 = v15;
    *((_BYTE *)v15 + 52) = 1;
    v12 = (__int128)*a3;
    *((_DWORD *)v11 + 12) = 50529027;
    *((_OWORD *)v11 + 2) = v12;
    v13 = v15;
    v15 = 0LL;
    *(_QWORD *)&v16.r = v13;
    CBrushDrawListGenerator::AttachInput((__int64)v21, 0, (__int64 *)&v16);
    std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v16);
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v21,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v17[1],
                 a2);
    v8 = DrawList;
    if ( DrawList < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x3C4u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x3C0u, 0LL);
  }
  if ( v15 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v15, 1);
  }
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v21);
  return (unsigned int)v8;
}
