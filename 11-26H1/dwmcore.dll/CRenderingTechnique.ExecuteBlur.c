/*
 * XREFs of ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 * Callers:
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCRenderingEffect@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@W4D2D1_BORDER_MODE@@PEAPEAV1@@Z
 *     ?DeterminePreScale@CBlurRenderingGraph@@SAXAEBUEffectInput@@0W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@AEBUD2D_VECTOR_2F@@PEAU4@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?HasMatchingParameters@CBlurRenderingGraph@@QEBA_NAEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?LookupCachedBlur@CBlurredBackdropCache@@QEBA_NPEBVCBackdropVisualImage@@AEBVRenderTargetInfo@@PEAUEffectInput@@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?reset@?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@PEBXAEBUEffectInput@@@Z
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
  unsigned int v6; // edi
  const struct CBackdropVisualImage *BackdropVisualImage; // r14
  CVisual *CurrentVisual; // rax
  __int64 v13; // rdx
  unsigned int *v14; // rdx
  unsigned int v15; // xmm0_4
  void (__fastcall ***v16)(_QWORD); // rdx
  __m128 y_low; // xmm6
  CBlurRenderingGraph *v18; // rsi
  const struct RenderTargetInfo *v19; // rax
  DwmDbg::DbgString *v20; // rax
  const char *v21; // rdx
  char **v22; // rcx
  void **v23; // rbx
  void **v24; // rax
  void **v25; // rbx
  void **v26; // rax
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rdx
  float *v30; // r12
  struct D2D_MATRIX_3X2_F *v31; // r9
  float *v32; // rax
  float *v33; // rax
  float *v34; // rax
  __int64 v35; // rax
  __int64 v36; // xmm1_8
  void **v37; // rbx
  void **v38; // rax
  __int64 v39; // rcx
  CBlurRenderingGraph *v41; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_VECTOR_2F v42; // [rsp+40h] [rbp-C8h] BYREF
  D2D1_GAUSSIANBLUR_OPTIMIZATION v43; // [rsp+48h] [rbp-C0h] BYREF
  struct D2D_MATRIX_3X2_F v44; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  float v46; // [rsp+70h] [rbp-98h] BYREF
  char *v47; // [rsp+78h] [rbp-90h] BYREF
  int v48; // [rsp+80h] [rbp-88h] BYREF
  CDrawListBitmap *v49; // [rsp+88h] [rbp-80h] BYREF
  CRenderingTechnique *v50; // [rsp+90h] [rbp-78h] BYREF
  struct D2D_RECT_F v51; // [rsp+98h] [rbp-70h] BYREF
  float v52[9]; // [rsp+B0h] [rbp-58h] BYREF
  float v53[9]; // [rsp+D4h] [rbp-34h] BYREF
  float v54[20]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v6 = 0;
  v49 = a3;
  v50 = this;
  BackdropVisualImage = 0LL;
  if ( *((_BYTE *)a3 + 105) && !*((_BYTE *)a3 + 107) )
  {
    CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
    BackdropVisualImage = CVisual::GetBackdropVisualImage(CurrentVisual, *(const struct CVisualTreePath **)(v13 + 7968));
  }
  v14 = (unsigned int *)*((_QWORD *)this + 1);
  v46 = 0.0;
  v43 = D2D1_GAUSSIANBLUR_OPTIMIZATION_SPEED;
  v48 = 0;
  (*(void (__fastcall **)(_QWORD, _QWORD, float *, D2D1_GAUSSIANBLUR_OPTIMIZATION *, int *))(**(_QWORD **)v14 + 48LL))(
    *(_QWORD *)v14,
    v14[4],
    &v46,
    &v43,
    &v48);
  *(float *)&v15 = v46 * a4->x;
  v42 = 0LL;
  *(_QWORD *)&v44.m11 = __PAIR64__(v46 * a4->y, v15);
  CBlurRenderingGraph::DeterminePreScale(a3, a6, v43, &v44, &v42);
  v16 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 2);
  y_low = (__m128)LODWORD(v42.y);
  v44.m11 = v44.m11 * v42.x;
  v44.m12 = v44.m12 * v42.y;
  wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>(
    &v41,
    v16);
  v18 = v41;
  if ( !v41 )
  {
    goto LABEL_17;
  }
  if ( CBlurRenderingGraph::HasMatchingParameters(v41, (const struct D2D_VECTOR_2F *)&v44, v43) )
  {
    if ( BackdropVisualImage )
    {
      v19 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 2) + 16LL))((char *)a2 + 16);
      if ( CBlurredBackdropCache::LookupCachedBlur(
             (const struct CBackdropVisualImage ***)v18 + 27,
             BackdropVisualImage,
             v19,
             a6) )
      {
        if ( !a5
          || (CDrawListBitmap::GetSize(a6, &v47), a5->width == (float)(int)v47)
          && (CDrawListBitmap::GetSize(a6, &v47), a5->height == (float)SHIDWORD(v47)) )
        {
          v23 = (void **)DwmDbg::DbgString::DbgString((char **)v44.m[1], word_1802F709A);
          v24 = (void **)DwmDbg::DbgString::DbgString((char **)&v50, "BVI-UsingCachedBlur");
          CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v24, v23);
          goto LABEL_31;
        }
        v20 = DwmDbg::DbgString::DbgString(&v47, word_1802F709A);
        v21 = "BVI-MismatchedCachedBlurSize";
        v22 = (char **)v44.m[1];
      }
      else
      {
        v20 = DwmDbg::DbgString::DbgString((char **)v44.m[1], word_1802F709A);
        v21 = "BVI-CouldNotFindCachedBlur";
        v22 = &v47;
      }
      v25 = (void **)v20;
      v26 = (void **)DwmDbg::DbgString::DbgString(v22, v21);
      CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v26, v25);
    }
  }
  else
  {
    wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset(&v41);
    v18 = v41;
  }
  if ( !v18 )
  {
LABEL_17:
    wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset(&v41);
    v27 = *((_QWORD *)a2 + 4);
    *(_QWORD *)&v44.m[1][0] = "DWM Blur Effect intermediate";
    LODWORD(v44.dx) = 28;
    v28 = CBlurRenderingGraph::Create(
            (const struct CResourceTag *)v44.m[1],
            *(_DWORD *)(v27 + 624),
            (const struct D2D_VECTOR_2F *)&v44,
            v43,
            D2D1_BORDER_MODE_HARD,
            &v41);
    if ( v28 < 0 )
    {
      v29 = 828LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
        (const char *)(unsigned int)v28);
      v6 = v28;
      goto LABEL_31;
    }
    v18 = v41;
  }
  *((_QWORD *)v18 + 198) = _mm_unpacklo_ps((__m128)LODWORD(v42.x), y_low).m128_u64[0];
  if ( a5 )
  {
    *((struct D2D_SIZE_F *)v18 + 195) = *a5;
  }
  v30 = (float *)v49;
  v28 = CExternalEffectGraph::Render(v18, (const void **)a2, v49, a6);
  if ( v28 < 0 )
  {
    v29 = 843LL;
    goto LABEL_19;
  }
  CDrawListBitmap::GetSize(a6, &v41);
  D2DMatrixHelper::ComputeRectangleTransform(
    (D2DMatrixHelper *)(v30 + 21),
    (const struct D2D_RECT_F *)((char *)a6 + 84),
    &v51,
    v31);
  CDrawListBitmap::GetSize((CDrawListBitmap *)v30, &v42);
  *(_QWORD *)&v44.m[1][1] = 0LL;
  v44.m21 = (float)SLODWORD(v42.x);
  v44.dy = (float)SLODWORD(v42.y);
  *(float *)&v45 = 0.0 - (float)((float)SLODWORD(v42.x) * 0.0);
  *((float *)&v45 + 1) = 0.0 - (float)((float)SLODWORD(v42.y) * 0.0);
  v32 = Matrix3x3::operator*(v30 + 12, v52, &v44.m21);
  v33 = Matrix3x3::operator*(v32, v53, &v51.left);
  *(_QWORD *)&v44.m[1][1] = 0LL;
  v44.m21 = 1.0 / (float)(int)v41;
  v44.dy = 1.0 / (float)SHIDWORD(v41);
  *(float *)&v45 = 0.0 - (float)(v44.m21 * 0.0);
  *((float *)&v45 + 1) = 0.0 - (float)(v44.dy * 0.0);
  v34 = Matrix3x3::operator*(v33, v54, &v44.m21);
  *((_OWORD *)a6 + 3) = *(_OWORD *)v34;
  *((_OWORD *)a6 + 4) = *((_OWORD *)v34 + 1);
  *((float *)a6 + 20) = v34[8];
  if ( BackdropVisualImage )
  {
    v35 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 2) + 16LL))((char *)a2 + 16);
    v42 = 0LL;
    v36 = *(_QWORD *)(v35 + 16);
    *(_OWORD *)&v44.m[1][0] = *(_OWORD *)v35;
    v45 = v36;
    if ( CCommonRegistryData::EnableBackdropBlurCaching )
    {
      if ( CBackdropVisualImage::GetBlurCacheRealizationKey(
             BackdropVisualImage,
             (const struct RenderTargetInfo *)v44.m[1],
             (CCachedVisualImage::CCachedTarget **)&v42) )
      {
        CBlurredBackdropCache::UpdateCachedBlur(
          (CBlurRenderingGraph *)((char *)v18 + 216),
          BackdropVisualImage,
          *(const void **)&v42,
          a6);
        v37 = (void **)DwmDbg::DbgString::DbgString((char **)v44.m[1], word_1802F709A);
        v38 = (void **)DwmDbg::DbgString::DbgString((char **)&v49, "BVI-CachedNewBlur");
        CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v38, v37);
        ++dword_1803F971C;
      }
    }
  }
  v41 = 0LL;
  v39 = *((_QWORD *)v50 + 2);
  *((_QWORD *)v50 + 2) = v18;
  if ( v39 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
  }
LABEL_31:
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v41);
  return v6;
}
