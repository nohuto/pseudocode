/*
 * XREFs of ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 * Callers:
 *     ?DrawImageResource_TileMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@MAEBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?TryDrawCommandAsDrawList@CRenderData@@AEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@PEAVCDrawListEntryBuilder@@IV?$span@$$CBE$0?0@gsl@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?IsSameVisualTree@CCachedVisualImage@@QEBA_NPEBVCVisualTree@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderData::DrawImageResource_FillMode(
        const struct CVisualTree **a1,
        struct CDrawListEntryBuilder *a2,
        struct CImageSource *a3,
        const struct D2D_RECT_F *a4,
        const struct D2D_RECT_F *a5,
        float a6)
{
  __int64 *v6; // r12
  signed __int32 v10; // ebx
  __int64 v11; // rax
  int v12; // edi
  unsigned __int8 (__fastcall *v13)(struct CImageSource *, __int64); // rax
  struct D2D_MATRIX_3X2_F *v14; // r9
  __int64 v15; // rax
  signed __int32 v16; // eax
  char v17; // al
  CSurfaceDrawListBrush *v18; // rcx
  CSurfaceDrawListBrush *v19; // rax
  __int64 v20; // xmm1_8
  signed __int32 DrawList; // eax
  CSurfaceDrawListBrush *v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25; // [rsp+42h] [rbp-BEh]
  struct D2D_RECT_F v26; // [rsp+50h] [rbp-B0h] BYREF
  struct CDrawListEntryBuilder *v27; // [rsp+60h] [rbp-A0h]
  struct D2D_RECT_F v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  _BYTE v30[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int128 v32; // [rsp+A0h] [rbp-60h] BYREF
  int v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+FCh] [rbp-4h]
  char v35; // [rsp+100h] [rbp+0h]
  _BYTE v36[64]; // [rsp+110h] [rbp+10h] BYREF
  int v37; // [rsp+150h] [rbp+50h]
  struct D2D_RECT_F v38; // [rsp+160h] [rbp+60h] BYREF
  char v39; // [rsp+170h] [rbp+70h]
  struct D2D_RECT_F v40; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v41[52]; // [rsp+190h] [rbp+90h] BYREF
  int v42; // [rsp+1C4h] [rbp+C4h]
  int v43; // [rsp+1C8h] [rbp+C8h]
  int v44; // [rsp+1CCh] [rbp+CCh]
  int v45; // [rsp+1D0h] [rbp+D0h]
  float v46; // [rsp+1D4h] [rbp+D4h]

  v6 = (__int64 *)((char *)a3 + 72);
  v27 = a2;
  v10 = 0;
  CDrawListBitmap::CDrawListBitmap(
    (CDrawListBitmap *)v30,
    (struct IBitmapResource *)(((unsigned __int64)a3 + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)a3 >> 64)));
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v41, (struct CDrawingContext *)a1);
  v33 = 0;
  v32 = 0LL;
  v34 = 257;
  v35 = 0;
  if ( v31 )
  {
    v11 = *(_QWORD *)a3;
    v12 = 128;
    v46 = a6;
    v43 = 1065353216;
    v13 = *(unsigned __int8 (__fastcall **)(struct CImageSource *, __int64))(v11 + 64);
    v44 = 1065353216;
    v45 = 1065353216;
    if ( v13(a3, 18LL) && CCachedVisualImage::IsSameVisualTree(a3, a1[993]) )
    {
      v12 = 192;
    }
    v42 = v12;
    v26 = 0LL;
    v38 = 0LL;
    if ( a4 && a5 )
    {
      goto LABEL_10;
    }
    v15 = *v6;
    v37 = 0;
    v40 = 0LL;
    v23[0] = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, CSurfaceDrawListBrush **))(v15 + 64))(v6, v23);
    v10 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x471u, 0LL);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v23);
      goto LABEL_21;
    }
    v17 = (*(__int64 (__fastcall **)(CSurfaceDrawListBrush *, _BYTE *, struct D2D_RECT_F *))(*(_QWORD *)v23[0] + 40LL))(
            v23[0],
            v36,
            &v40);
    v26 = v40;
    if ( v17 )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)v36, &v40, &v38.left);
    }
    else
    {
      v38 = v40;
    }
    if ( v23[0] )
    {
      (*(void (__fastcall **)(CSurfaceDrawListBrush *))(*(_QWORD *)v23[0] + 16LL))(v23[0]);
    }
    if ( a4 )
    {
LABEL_10:
      v26 = *a4;
    }
    if ( a5 )
    {
      v38 = *a5;
    }
    v29 = 0LL;
    v28 = 0LL;
    if ( D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)&v26, &v38, &v28, v14) )
    {
      v23[0] = 0LL;
      *(_QWORD *)&v38.left = v23;
      v24 = SamplerMode::k_ClampClampLinear;
      v25 = 1;
      *(_QWORD *)&v38.right = 0LL;
      v39 = 1;
      v10 = CSurfaceDrawListBrush::CreateWithContentRect((__int64)v30, &v24, &v26.left, (__int64)&v38.right);
      if ( v39 )
      {
        v18 = **(CSurfaceDrawListBrush ***)&v38.left;
        **(_QWORD **)&v38.left = *(_QWORD *)&v38.right;
        if ( v18 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v18, 1);
        }
      }
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x499u, 0LL);
      }
      else
      {
        v19 = v23[0];
        v20 = v29;
        *(struct D2D_RECT_F *)((char *)v23[0] + 8) = v28;
        *((_QWORD *)v19 + 3) = v20;
        *(CSurfaceDrawListBrush **)&v26.left = v23[0];
        v23[0] = 0LL;
        CBrushDrawListGenerator::AttachInput((__int64)v41, 0, (__int64 *)&v26);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v26);
        DrawList = CBrushDrawListGenerator::GenerateDrawList(
                     (CBrushDrawListGenerator *)v41,
                     (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v32,
                     v27);
        v10 = DrawList;
        if ( DrawList < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawList, 0x49Eu, 0LL);
          std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(v23);
          goto LABEL_21;
        }
      }
      if ( v23[0] )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v23[0], 1);
      }
    }
  }
LABEL_21:
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v41);
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v30);
  return (unsigned int)v10;
}
