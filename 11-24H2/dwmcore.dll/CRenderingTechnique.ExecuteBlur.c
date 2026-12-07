/*
 * XREFs of ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 * Callers:
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@W4D2D1_BORDER_MODE@@PEAPEAV1@@Z
 *     ?DeterminePreScale@CBlurRenderingGraph@@SAXAEBUEffectInput@@0W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@AEBUD2D_VECTOR_2F@@PEAU4@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?LookupCachedBlur@CBlurredBackdropCache@@QEBA_NPEBVCBackdropVisualImage@@AEBVRenderTargetInfo@@PEAUEffectInput@@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?reset@?$com_ptr_t@VCBlurRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@PEBXAEBUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderingTechnique::ExecuteBlur(
        CRenderingTechnique *this,
        struct CDrawingContext *a2,
        const struct EffectInput *a3,
        const struct D2D_VECTOR_2F *a4,
        const struct D2D_SIZE_F *a5,
        struct EffectInput *a6)
{
  const struct CBackdropVisualImage *BackdropVisualImage; // rsi
  CVisual *CurrentVisual; // rax
  __int64 v12; // rdx
  unsigned int *v13; // rdx
  unsigned int v14; // xmm0_4
  struct CBlurRenderingGraph *v15; // rdi
  __m128 m12_low; // xmm8
  float v17; // xmm7_4
  float v18; // xmm6_4
  int v19; // eax
  unsigned int v20; // ebx
  struct D2D_MATRIX_3X2_F *v21; // r9
  float *v22; // rax
  float *v23; // rax
  float *v24; // rax
  __int64 v25; // rax
  __int64 v26; // xmm1_8
  void **v27; // rbx
  void **v28; // rax
  struct CBlurRenderingGraph *v29; // rcx
  __int64 v30; // rax
  const struct RenderTargetInfo *v31; // rax
  void **v32; // rbx
  void **v33; // rax
  __int64 v35; // rax
  int v36; // edx
  int v37; // eax
  void (*v38)(void); // rax
  DwmDbg::DbgString *v39; // rax
  const char *v40; // rdx
  char **v41; // rcx
  void **v42; // rbx
  void **v43; // rax
  struct CBlurRenderingGraph *v44; // [rsp+30h] [rbp-D0h] BYREF
  struct D2D_MATRIX_3X2_F v45; // [rsp+38h] [rbp-C8h] BYREF
  float v46; // [rsp+50h] [rbp-B0h] BYREF
  char *v47; // [rsp+58h] [rbp-A8h] BYREF
  int v48; // [rsp+60h] [rbp-A0h]
  float v49; // [rsp+64h] [rbp-9Ch]
  float v50; // [rsp+68h] [rbp-98h]
  float v51; // [rsp+6Ch] [rbp-94h]
  int v52; // [rsp+70h] [rbp-90h] BYREF
  char *v53; // [rsp+78h] [rbp-88h] BYREF
  struct D2D_RECT_F v54; // [rsp+80h] [rbp-80h] BYREF
  float v55[9]; // [rsp+98h] [rbp-68h] BYREF
  float v56[9]; // [rsp+BCh] [rbp-44h] BYREF
  float v57[10]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v58; // [rsp+108h] [rbp+8h] BYREF
  __int64 v59; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  BackdropVisualImage = 0LL;
  v53 = (char *)this;
  if ( *((_BYTE *)a3 + 105) && !*((_BYTE *)a3 + 107) )
  {
    CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
    BackdropVisualImage = CVisual::GetBackdropVisualImage(CurrentVisual, *(const struct CVisualTreePath **)(v12 + 7968));
  }
  v46 = 0.0;
  v13 = (unsigned int *)*((_QWORD *)this + 1);
  v45.m21 = 0.0;
  v52 = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, float *, FLOAT *, int *))(**(_QWORD **)v13 + 48LL))(
    *(_QWORD *)v13,
    v13[4],
    &v46,
    &v45.m21,
    &v52);
  *(float *)&v14 = v46 * a4->x;
  *(_QWORD *)&v45.m11 = 0LL;
  *(_QWORD *)&v45.m[2][0] = __PAIR64__(v46 * a4->y, v14);
  CBlurRenderingGraph::DeterminePreScale(a3, a6, SLODWORD(v45.m21), (const struct D2D_VECTOR_2F *)v45.m[2], &v45);
  v15 = (struct CBlurRenderingGraph *)*((_QWORD *)this + 2);
  m12_low = (__m128)LODWORD(v45.m12);
  v17 = v45.m12 * v45.dy;
  v18 = v45.m11 * v45.dx;
  v44 = v15;
  v45.dy = v45.m12 * v45.dy;
  v45.dx = v45.m11 * v45.dx;
  if ( v15 )
  {
    (**(void (__fastcall ***)(struct CBlurRenderingGraph *))v15)(v15);
    if ( *((_DWORD *)v15 + 394) == LODWORD(v45.m21)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v15 + 392) - v18) & _xmm) <= 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v15 + 393) - v17) & _xmm) <= 0.0000011920929 )
    {
      if ( BackdropVisualImage )
      {
        v31 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
        if ( CBlurredBackdropCache::LookupCachedBlur(
               (const struct CBackdropVisualImage ***)v15 + 27,
               BackdropVisualImage,
               v31,
               a6) )
        {
          if ( !a5
            || (CDrawListBitmap::GetSize(a6, &v44), a5->width == (float)(int)v44)
            && (CDrawListBitmap::GetSize(a6, &v44), a5->height == (float)SHIDWORD(v44)) )
          {
            v32 = (void **)DwmDbg::DbgString::DbgString(&v47, word_180343A7C);
            v33 = (void **)DwmDbg::DbgString::DbgString(&v53, "BVI-UsingCachedBlur");
            CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v33, v32);
            v30 = *(_QWORD *)v15;
            v29 = v15;
            goto LABEL_23;
          }
          v39 = DwmDbg::DbgString::DbgString((char **)&v44, word_180343A7C);
          v40 = "BVI-MismatchedCachedBlurSize";
          v41 = &v47;
        }
        else
        {
          v39 = DwmDbg::DbgString::DbgString(&v47, word_180343A7C);
          v40 = "BVI-CouldNotFindCachedBlur";
          v41 = (char **)&v44;
        }
        v42 = (void **)v39;
        v43 = (void **)DwmDbg::DbgString::DbgString(v41, v40);
        CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v43, v42);
      }
    }
    else
    {
      wil::com_ptr_t<CBlurRenderingGraph,wil::err_returncode_policy>::reset((__int64 *)&v44);
      v15 = v44;
    }
    if ( v15 )
    {
      goto LABEL_9;
    }
  }
  v44 = 0LL;
  v35 = *((_QWORD *)a2 + 5);
  v47 = "DWM Blur Effect intermediate";
  v36 = *(_DWORD *)(v35 + 616);
  v48 = 28;
  v37 = CBlurRenderingGraph::Create(
          (const struct CResourceTag *)&v47,
          v36,
          (const struct D2D_VECTOR_2F *)v45.m[2],
          SLODWORD(v45.m21),
          D2D1_BORDER_MODE_HARD,
          &v44);
  v20 = v37;
  if ( v37 >= 0 )
  {
    v15 = v44;
LABEL_9:
    *((_QWORD *)v15 + 198) = _mm_unpacklo_ps((__m128)LODWORD(v45.m11), m12_low).m128_u64[0];
    if ( a5 )
    {
      *((struct D2D_SIZE_F *)v15 + 195) = *a5;
    }
    v19 = CExternalEffectGraph::Render(v15, (const void **)a2, a3, a6);
    v20 = v19;
    if ( v19 >= 0 )
    {
      CDrawListBitmap::GetSize(a6, &v44);
      D2DMatrixHelper::ComputeRectangleTransform(
        (const struct EffectInput *)((char *)a3 + 84),
        (const struct D2D_RECT_F *)((char *)a6 + 84),
        &v54,
        v21);
      CDrawListBitmap::GetSize(a3, &v45);
      HIDWORD(v47) = 0;
      v48 = 0;
      *(float *)&v47 = (float)SLODWORD(v45.m11);
      v49 = (float)SLODWORD(v45.m12);
      v50 = 0.0 - (float)((float)SLODWORD(v45.m11) * 0.0);
      v51 = 0.0 - (float)((float)SLODWORD(v45.m12) * 0.0);
      v22 = Matrix3x3::operator*((float *)a3 + 12, v55, (float *)&v47);
      v23 = Matrix3x3::operator*(v22, v56, &v54.left);
      *(_QWORD *)((char *)&v58 + 4) = 0LL;
      *(float *)&v58 = 1.0 / (float)(int)v44;
      *((float *)&v58 + 3) = 1.0 / (float)SHIDWORD(v44);
      *(float *)&v59 = 0.0 - (float)(*(float *)&v58 * 0.0);
      *((float *)&v59 + 1) = 0.0 - (float)(*((float *)&v58 + 3) * 0.0);
      v24 = Matrix3x3::operator*(v23, v57, (float *)&v58);
      *((_OWORD *)a6 + 3) = *(_OWORD *)v24;
      *((_OWORD *)a6 + 4) = *((_OWORD *)v24 + 1);
      *((float *)a6 + 20) = v24[8];
      if ( BackdropVisualImage )
      {
        v25 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 16LL))((char *)a2 + 24);
        *(_QWORD *)&v45.m11 = 0LL;
        v26 = *(_QWORD *)(v25 + 16);
        v58 = *(_OWORD *)v25;
        v59 = v26;
        if ( CCommonRegistryData::EnableBackdropBlurCaching )
        {
          if ( CBackdropVisualImage::GetBlurCacheRealizationKey(
                 BackdropVisualImage,
                 (const struct RenderTargetInfo *)&v58,
                 (CCachedVisualImage::CCachedTarget **)&v45) )
          {
            CBlurredBackdropCache::UpdateCachedBlur(
              (struct CBlurRenderingGraph *)((char *)v15 + 216),
              BackdropVisualImage,
              *(const void **)&v45.m11,
              a6);
            v27 = (void **)DwmDbg::DbgString::DbgString(&v47, word_180343A7C);
            v28 = (void **)DwmDbg::DbgString::DbgString((char **)&v45, "BVI-CachedNewBlur");
            CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v28, v27);
            ++dword_18044DCEC;
          }
        }
      }
      v29 = (struct CBlurRenderingGraph *)*((_QWORD *)v53 + 2);
      *((_QWORD *)v53 + 2) = v15;
      if ( !v29 )
      {
        return 0LL;
      }
      v30 = *(_QWORD *)v29;
LABEL_23:
      (*(void (__fastcall **)(struct CBlurRenderingGraph *))(v30 + 8))(v29);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      873LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
      (const char *)(unsigned int)v19);
    v38 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    858LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
    (const char *)(unsigned int)v37);
  if ( v44 )
  {
    v38 = *(void (**)(void))(*(_QWORD *)v44 + 8LL);
LABEL_28:
    v38();
  }
  return v20;
}
