/*
 * XREFs of ?GetBrushParameters@CRadialGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSize@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA?AUD2D_SIZE_U@@XZ
 *     ?GetSize@CDxHandleBitmapRealization@@WBAA@EBA?AUD2D_SIZE_U@@XZ
 *     ?InferVisualToTextureTransform@CGradientBrush@@IEBAJAEAY02$$CBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     ?SetNonCenteredShaderConstants@CRadialGradientEffect@@QEAAXAEBUD2D_POINT_2F@@MM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRadialGradientBrush::GetBrushParameters(
        CRadialGradientBrush *this,
        struct CBrushDrawListGenerator *a2)
{
  int CurrentSurface; // eax
  struct D2D_POINT_2F v5; // rbx
  signed __int32 v6; // edi
  __int64 *v7; // rax
  bool v8; // zf
  float *v9; // rdx
  float v10; // xmm2_4
  float v11; // xmm4_4
  float v12; // xmm3_4
  float v13; // xmm5_4
  unsigned int v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm1_4
  __int64 v17; // rcx
  unsigned int v18; // ecx
  float *v19; // rax
  float v20; // xmm1_4
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 (__fastcall *v23)(_QWORD, struct D2D_POINT_2F *); // rax
  _DWORD *Size; // rax
  float v26; // xmm6_4
  __int64 (__fastcall *v27)(__int64, struct D2D_POINT_2F *); // rax
  _DWORD *v28; // rax
  float v29; // xmm0_4
  __int64 v30; // rax
  float v31; // xmm1_4
  CRadialGradientEffect *v32; // rcx
  float v33; // xmm3_4
  FLOAT v34; // xmm1_4
  char v35; // al
  CSurfaceDrawListBrush *v36; // rcx
  CSurfaceDrawListBrush *v37; // rax
  unsigned int v38; // eax
  struct D2D_POINT_2F v40; // [rsp+38h] [rbp-89h] BYREF
  __int16 v41; // [rsp+48h] [rbp-79h] BYREF
  char v42; // [rsp+4Ah] [rbp-77h]
  CSurfaceDrawListBrush *v43; // [rsp+58h] [rbp-69h] BYREF
  __int128 v44; // [rsp+60h] [rbp-61h] BYREF
  __int128 v45; // [rsp+70h] [rbp-51h] BYREF
  char v46; // [rsp+80h] [rbp-41h]
  CSurfaceDrawListBrush **v47; // [rsp+88h] [rbp-39h] BYREF
  CSurfaceDrawListBrush *v48; // [rsp+90h] [rbp-31h] BYREF
  float v49; // [rsp+98h] [rbp-29h]
  float v50; // [rsp+9Ch] [rbp-25h]
  __int128 v51; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-11h]
  unsigned __int64 v53; // [rsp+B8h] [rbp-9h] BYREF
  float v54; // [rsp+C0h] [rbp-1h]
  unsigned __int64 v55; // [rsp+C4h] [rbp+3h]
  float v56; // [rsp+CCh] [rbp+Bh]
  __int64 v57; // [rsp+D0h] [rbp+Fh]
  int v58; // [rsp+D8h] [rbp+17h]

  v43 = 0LL;
  v40 = 0LL;
  v46 = 0;
  v45 = 0LL;
  v44 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v40);
  CurrentSurface = CGradientBrush::GetCurrentSurface(this, *(_QWORD *)a2, (__int64 *)&v40, (__int64)&v44);
  v5 = v40;
  v6 = CurrentSurface;
  if ( CurrentSurface < 0 )
  {
    v38 = 82;
  }
  else
  {
    v7 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v47, *(struct IBitmapResource **)&v40);
    CDrawListBitmap::operator=((__int64)&v45, v7);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v47);
    CBrushDrawListGenerator::Reset(a2);
    v8 = *((_DWORD *)this + 57) == 1;
    v9 = (float *)((char *)a2 + 44);
    v10 = *((float *)this + 62);
    v11 = *((float *)this + 63);
    v12 = v10 + *((float *)this + 64);
    v53 = __PAIR64__(LODWORD(v11), LODWORD(v10));
    v13 = v11 + *((float *)this + 65);
    v55 = __PAIR64__(LODWORD(v10), LODWORD(v11));
    v54 = v12;
    v56 = v13;
    if ( v8 )
    {
      *(float *)&v14 = v10 * *v9;
      v15 = v12 * *v9;
      v16 = *((float *)a2 + 12) * v13;
      *((float *)&v53 + 1) = *((float *)a2 + 12) * v11;
      v55 = __PAIR64__(v14, HIDWORD(v53));
      LODWORD(v53) = v14;
      v54 = v15;
      v56 = v16;
    }
    v17 = *((_QWORD *)this + 27);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64, float *, CSurfaceDrawListBrush ***))(*(_QWORD *)v17 + 208LL))(v17, v9, &v47);
      v18 = 0;
      v19 = (float *)&v53;
      do
      {
        ++v18;
        v20 = (float)(*((float *)&v48 + 1) * v19[1]) + (float)(*((float *)&v47 + 1) * *v19);
        *v19 = (float)((float)(*(float *)&v48 * v19[1]) + (float)(*(float *)&v47 * *v19)) + v49;
        v19[1] = v20 + v50;
        v19 += 2;
      }
      while ( v18 < 3 );
    }
    v52 = 0LL;
    v51 = 0LL;
    v6 = CGradientBrush::InferVisualToTextureTransform((__int64)this, (float *)&v53, (__int64)&v44, (__int64)&v51);
    if ( v6 < 0 )
    {
      v38 = 122;
    }
    else
    {
      v21 = *((_QWORD *)&v45 + 1);
      LODWORD(v22) = 0;
      if ( *((_QWORD *)&v45 + 1) )
      {
        v23 = *(__int64 (__fastcall **)(_QWORD, struct D2D_POINT_2F *))(**((_QWORD **)&v45 + 1) + 32LL);
        if ( (char *)v23 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
        {
          Size = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(
                   *((__int64 *)&v45 + 1),
                   &v40);
        }
        else if ( (char *)v23 == (char *)CDxHandleBitmapRealization::GetSize )
        {
          Size = (_DWORD *)CDxHandleBitmapRealization::GetSize(*((__int64 *)&v45 + 1), &v40);
        }
        else
        {
          Size = (_DWORD *)v23(*((_QWORD *)&v45 + 1), &v40);
        }
        v22 = *(_QWORD *)Size;
      }
      HIDWORD(v22) = 0;
      v26 = 0.5 / (float)(int)v22;
      if ( v21 )
      {
        v27 = *(__int64 (__fastcall **)(__int64, struct D2D_POINT_2F *))(*(_QWORD *)v21 + 32LL);
        if ( (char *)v27 == (char *)IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize )
        {
          v28 = IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::GetSize(v21, &v40);
        }
        else if ( (char *)v27 == (char *)CDxHandleBitmapRealization::GetSize )
        {
          v28 = (_DWORD *)CDxHandleBitmapRealization::GetSize(v21, &v40);
        }
        else
        {
          v28 = (_DWORD *)v27(v21, &v40);
        }
        v22 = *(_QWORD *)v28;
      }
      v29 = (float)SHIDWORD(v22);
      v30 = *((_QWORD *)this + 30);
      v31 = (float)(*((float *)&v44 + 1) + 0.5) / v29;
      if ( *(float *)(v30 + 28) != v26 || *(float *)(v30 + 32) != v31 )
      {
        *(float *)(v30 + 28) = v26;
        *(float *)(v30 + 32) = v31;
        ++*(_DWORD *)(v30 + 24);
      }
      v32 = (CRadialGradientEffect *)*((_QWORD *)this + 30);
      if ( !*((_BYTE *)v32 + 60) )
      {
        v33 = *((float *)&v44 + 2);
        if ( *((_BYTE *)this + 232) == 1 )
        {
          v33 = *((float *)&v44 + 2) - 1.0;
        }
        v34 = (float)(*((float *)this + 67) / *((float *)this + 65)) * (float)(v33 / *((float *)&v44 + 2));
        v40.x = (float)(*((float *)this + 66) / *((float *)this + 64)) * (float)(v33 / *((float *)&v44 + 2));
        v40.y = v34;
        CRadialGradientEffect::SetNonCenteredShaderConstants(v32, &v40, *((float *)&v44 + 2), v33);
      }
      v48 = 0LL;
      v54 = 0.0;
      v56 = 0.0;
      v55 = *((_QWORD *)&v51 + 1);
      v53 = v51;
      v47 = &v43;
      v35 = *((_BYTE *)this + 232);
      v57 = v52;
      LOBYTE(v49) = 1;
      v58 = 1065353216;
      LOBYTE(v41) = 1;
      HIBYTE(v41) = v35;
      v42 = 1;
      v6 = CSurfaceDrawListBrush::CreateWithTextureTransform((__int64)&v45, &v41, &v53, &v48);
      if ( LOBYTE(v49) )
      {
        v36 = *v47;
        *v47 = v48;
        if ( v36 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v36, 1);
        }
      }
      if ( v6 >= 0 )
      {
        v37 = v43;
        v43 = 0LL;
        v40 = (struct D2D_POINT_2F)v37;
        CBrushDrawListGenerator::AttachInput((__int64)a2, 0, (__int64 *)&v40);
        std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>((CSurfaceDrawListBrush **)&v40);
        v6 = 0;
        goto LABEL_38;
      }
      v38 = 187;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &`CSwapchainRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
    2u,
    v6,
    v38,
    0LL);
  CBrushDrawListGenerator::Reset(a2);
LABEL_38:
  CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v45);
  if ( v5 )
  {
    (*(void (__fastcall **)(struct D2D_POINT_2F))(**(_QWORD **)&v5 + 16LL))(v5);
  }
  if ( v43 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v43, 1);
  }
  return (unsigned int)v6;
}
