/*
 * XREFs of ?FillHollowRectangleWithSolidColor@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0AEBU_D3DCOLORVALUE@@PEBUD2D_MATRIX_3X2_F@@PEBV2@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Create@CNineGridDrawListBrush@@SAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBVInsets@@1_NPEAPEAV1@@Z
 *     ?DoesContain@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetScaleDimensions@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::FillHollowRectangleWithSolidColor(
        struct CDrawingContext *a1,
        float *a2,
        float *a3,
        __int128 *a4,
        D2DMatrixHelper *a5,
        __int128 *a6,
        struct CDrawListEntryBuilder *a7)
{
  float m11; // xmm6_4
  float v11; // xmm8_4
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm0
  float *v16; // r9
  unsigned __int64 v17; // r9
  _QWORD *v18; // rax
  __int128 v19; // xmm0
  _QWORD *v20; // rax
  float v21; // xmm7_4
  float v22; // xmm5_4
  float v23; // xmm0_4
  float v24; // xmm4_4
  float v25; // xmm0_4
  char v26; // r9
  __int64 (__fastcall ***v27)(_QWORD, __int64); // rax
  __int128 v28; // xmm0
  int DrawList; // eax
  __int64 (__fastcall ***v31)(_QWORD, __int64); // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v32; // [rsp+40h] [rbp-C8h] BYREF
  struct D2D_MATRIX_3X2_F v33; // [rsp+48h] [rbp-C0h] BYREF
  FLOAT *p_dx; // [rsp+60h] [rbp-A8h] BYREF
  struct CGeometryOnlyDrawListBrush *v35; // [rsp+68h] [rbp-A0h] BYREF
  int v36; // [rsp+70h] [rbp-98h]
  float v37[4]; // [rsp+78h] [rbp-90h] BYREF
  FLOAT *p_m21; // [rsp+88h] [rbp-80h] BYREF
  CNineGridDrawListBrush *v39; // [rsp+90h] [rbp-78h] BYREF
  char v40; // [rsp+98h] [rbp-70h]
  __int128 v41; // [rsp+A8h] [rbp-60h] BYREF
  int v42; // [rsp+B8h] [rbp-50h]
  int v43; // [rsp+104h] [rbp-4h]
  char v44; // [rsp+108h] [rbp+0h]
  CDrawingContext *v45[7]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v46; // [rsp+150h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v43 = 257;
  v41 = 0LL;
  v42 = 0;
  v44 = 0;
  CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v45, a1);
  m11 = FLOAT_1_0;
  v33.m11 = FLOAT_1_0;
  *(float *)&v31 = FLOAT_1_0;
  v11 = FLOAT_1_0;
  v32 = 0LL;
  *(_OWORD *)&v33.m[1][0] = 0uLL;
  if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::DoesContain(a3, a2) )
  {
    goto LABEL_21;
  }
  if ( !a6 )
  {
LABEL_6:
    v35 = 0LL;
    p_dx = (FLOAT *)&v32;
    LOBYTE(v36) = 1;
    v12 = CGeometryOnlyDrawListBrush::Create(&v35);
    wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&p_dx);
    if ( v12 < 0 )
    {
      v13 = 2325LL;
      goto LABEL_8;
    }
    v18 = v32;
    *((_BYTE *)v32 + 52) = 1;
    v19 = *(_OWORD *)a2;
    *((_DWORD *)v18 + 12) = 50529027;
    *((_OWORD *)v18 + 2) = v19;
    if ( a5 )
    {
      v20 = v32;
      *(_OWORD *)(v32 + 1) = *(_OWORD *)a5;
      v20[3] = *((_QWORD *)a5 + 2);
      D2DMatrixHelper::GetScaleDimensions(a5, &v33, (float *)&v31, v16);
      m11 = v33.m11;
      v11 = *(float *)&v31;
    }
    v21 = fmaxf(0.0, a2[3] - a3[3]);
    v22 = fmaxf(0.0, a2[2] - a3[2]);
    v23 = a3[1] - a2[1];
    v35 = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(v21), LODWORD(v22));
    v24 = fmaxf(0.0, v23);
    v25 = *a3 - *a2;
    v37[1] = v24 * v11;
    p_dx = (FLOAT *)__PAIR64__(LODWORD(v24), COERCE_UNSIGNED_INT(fmaxf(0.0, v25)));
    v37[3] = v21 * v11;
    v37[0] = *(float *)&p_dx * m11;
    v37[2] = v22 * m11;
    if ( *(float *)&p_dx != 0.0 || v24 != 0.0 || v22 != 0.0 || (v26 = 0, v21 != 0.0) )
    {
      v26 = 1;
    }
    v39 = 0LL;
    p_m21 = &v33.m21;
    v31 = (__int64 (__fastcall ***)(_QWORD, __int64))v32;
    v40 = 1;
    v32 = 0LL;
    v12 = CNineGridDrawListBrush::Create((struct CNineGridDrawListBrush *)&v31, &p_dx, v37, v26, &v39);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v31);
    wil::details::out_param_t<std::unique_ptr<CNineGridDrawListBrush>>::~out_param_t<std::unique_ptr<CNineGridDrawListBrush>>((__int64)&p_m21);
    if ( v12 < 0 )
    {
      v13 = 2361LL;
      goto LABEL_8;
    }
    v27 = *(__int64 (__fastcall ****)(_QWORD, __int64))&v33.m[1][0];
    v28 = *a4;
    *(_QWORD *)&v33.m[1][0] = 0LL;
    v31 = v27;
    v46 = v28;
    CBrushDrawListGenerator::AttachInput((__int64)v45, 0, (__int64 *)&v31);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v31);
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 v45,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)&v41,
                 a7);
    v12 = DrawList;
    if ( DrawList < 0 )
    {
      v17 = (unsigned int)DrawList;
      v13 = 2367LL;
      goto LABEL_9;
    }
LABEL_21:
    v12 = 0;
    goto LABEL_22;
  }
  v35 = 0LL;
  p_dx = &v33.dx;
  LOBYTE(v36) = 1;
  v12 = CGeometryOnlyDrawListBrush::Create(&v35);
  wil::details::out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>::~out_param_t<std::unique_ptr<CGeometryOnlyDrawListBrush>>((__int64)&p_dx);
  if ( v12 >= 0 )
  {
    v14 = *(_QWORD *)&v33.m[2][0];
    *(_BYTE *)(*(_QWORD *)&v33.m[2][0] + 52LL) = 1;
    v15 = *a6;
    *(_DWORD *)(v14 + 48) = 50529027;
    *(_OWORD *)(v14 + 32) = v15;
    *(_QWORD *)&v41 = *(_QWORD *)&v33.m[2][0];
    goto LABEL_6;
  }
  v13 = 2320LL;
LABEL_8:
  v17 = (unsigned int)v12;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
    (const char *)v17);
LABEL_22:
  std::unique_ptr<CNineGridDrawListBrush>::~unique_ptr<CNineGridDrawListBrush>((CNineGridDrawListBrush **)v33.m[1]);
  std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>(&v32);
  std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((_QWORD **)v33.m[2]);
  CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v45);
  return (unsigned int)v12;
}
