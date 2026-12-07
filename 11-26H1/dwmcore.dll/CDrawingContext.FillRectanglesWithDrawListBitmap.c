/*
 * XREFs of ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?DrawBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@@Z
 *     ?DrawBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVMILMatrix3x2@@M@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NPEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCSurfaceDrawListBrush@@U?$default_delete@VCSurfaceDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::FillRectanglesWithDrawListBitmap(
        struct CDrawingContext *a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 a4,
        struct CDrawListEntryBuilder *a5)
{
  __int64 v6; // rcx
  __int64 v9; // rax
  float v11; // xmm6_4
  __m128 v12; // xmm1
  __m128 v13; // xmm4
  __int128 v14; // xmm0
  float v15; // xmm3_4
  int v16; // eax
  _DWORD *v17; // r8
  int v18; // edi
  __int64 v19; // rcx
  CSurfaceDrawListBrush *v20; // rdx
  __int64 v21; // rcx
  CSurfaceDrawListBrush *v23; // rax
  int v24; // eax
  int v25; // ebx
  char v26; // [rsp+38h] [rbp-81h] BYREF
  __int16 v27; // [rsp+39h] [rbp-80h]
  CSurfaceDrawListBrush *v28; // [rsp+48h] [rbp-71h] BYREF
  __int128 v29; // [rsp+50h] [rbp-69h] BYREF
  char v30; // [rsp+60h] [rbp-59h]
  __int64 (__fastcall ***v31)(_QWORD, __int64); // [rsp+68h] [rbp-51h] BYREF
  float v32[10]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v33; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp-11h]
  float v35[14]; // [rsp+B0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]

  v6 = a2[1];
  v9 = 0LL;
  if ( v6 )
  {
    v9 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, &v31);
  }
  v11 = FLOAT_1_0;
  v12 = 0LL;
  v13 = 0LL;
  *(_QWORD *)((char *)&v29 + 4) = 0LL;
  v28 = 0LL;
  v30 = 1;
  v32[2] = 0.0;
  v32[5] = 0.0;
  v32[8] = 1.0;
  *(float *)&v29 = 1.0 / (float)(int)v9;
  v12.m128_f32[0] = 0.0 - (float)(*(float *)&v29 * 0.0);
  *((float *)&v29 + 3) = 1.0 / (float)SHIDWORD(v9);
  v14 = v29;
  *(_QWORD *)&v29 = &v28;
  v15 = *((float *)&v29 + 3) * 0.0;
  *((_QWORD *)&v29 + 1) = 0LL;
  v33 = v14;
  v13.m128_f32[0] = 0.0 - v15;
  v32[0] = *(float *)a4;
  v32[3] = *(float *)(a4 + 8);
  LODWORD(v14) = *(_DWORD *)(a4 + 16);
  v34 = _mm_unpacklo_ps(v12, v13).m128_u64[0];
  v32[1] = *(float *)(a4 + 4);
  v32[4] = *(float *)(a4 + 12);
  v32[7] = *(float *)(a4 + 20);
  LODWORD(v32[6]) = v14;
  Matrix3x3::operator*(v32, v35, (float *)&v33);
  v16 = D2DInterpolationModeFromMilInterpolationMode(*((_DWORD *)a1 + 58));
  v26 = InterpolationMode::FromD2D1InterpolationMode(v16);
  v27 = 257;
  v18 = CSurfaceDrawListBrush::CreateWithTextureTransform(a2, (__int16 *)&v26, v17, (__int64 *)&v29 + 1);
  if ( v30 )
  {
    v19 = *((_QWORD *)&v29 + 1);
    v20 = *(CSurfaceDrawListBrush **)v29;
    *(_QWORD *)v29 = *((_QWORD *)&v29 + 1);
    if ( v20 )
    {
      std::default_delete<CSurfaceDrawListBrush>::operator()(v19, v20);
    }
  }
  if ( v18 >= 0 )
  {
    v23 = v28;
    *((_BYTE *)v28 + 52) = 1;
    *((_QWORD *)v23 + 4) = 0LL;
    *((_QWORD *)v23 + 5) = 0LL;
    *((_DWORD *)v23 + 12) = 0;
    if ( !a5 )
    {
      v24 = *((_DWORD *)a1 + 790);
      if ( v24 )
      {
        v11 = *(float *)(*((_QWORD *)a1 + 394) + 4LL * (unsigned int)(v24 - 1));
      }
    }
    v31 = (__int64 (__fastcall ***)(_QWORD, __int64))v28;
    *((float *)&v29 + 3) = v11;
    *(_QWORD *)&v29 = 0x3F8000003F800000LL;
    DWORD2(v29) = 1065353216;
    v28 = 0LL;
    v25 = CDrawingContext::FillRectanglesWithDrawListBrush(a1, (__int64 *)&v31, a3, &v29, a5);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v31);
    if ( v25 >= 0 )
    {
      v25 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        809LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)v25);
    }
    std::unique_ptr<CSurfaceDrawListBrush>::~unique_ptr<CSurfaceDrawListBrush>(&v28);
    return (unsigned int)v25;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      792LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)v18);
    if ( v28 )
    {
      std::default_delete<CSurfaceDrawListBrush>::operator()(v21, v28);
    }
    return (unsigned int)v18;
  }
}
