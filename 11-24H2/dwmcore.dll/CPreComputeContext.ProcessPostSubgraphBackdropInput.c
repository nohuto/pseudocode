/*
 * XREFs of ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?AddWorldBoundsToDirtyRegion@SubTreeContext@CPreComputeContext@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?IsDirtyCollectionEnabled@SubTreeContext@CPreComputeContext@@AEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?IsOfType@CEffectBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RequireClippedBounds@CBackdropVisualImage@@SA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ResetAllBackdropVisualImagesForVisualTree@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphBackdropInput(
        CPreComputeContext *this,
        struct CVisual *a2,
        unsigned __int8 a3)
{
  int v3; // eax
  unsigned __int8 v4; // r15
  unsigned __int8 v5; // di
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128 v12; // xmm7
  const struct CMILMatrix *TopByReference; // rax
  __int64 v14; // r8
  float *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __m128 v19; // xmm6
  float left; // xmm3_4
  float top; // xmm0_4
  float right; // xmm2_4
  float bottom; // xmm1_4
  char v24; // r13
  __int64 v25; // rcx
  bool (__fastcall *v26)(__int64, unsigned __int64); // rax
  bool v27; // al
  float v28; // xmm1_4
  float v29; // xmm2_4
  float v30; // xmm3_4
  const struct CVisualTree *v32; // r14
  bool v33; // al
  struct D2D_RECT_F *v34; // rcx
  int updated; // eax
  unsigned int v36; // ebx
  __int64 v37; // rbx
  __int64 v38; // rdi
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // edi
  char *v42; // rbx
  char **v43; // rax
  void **v44; // rdi
  CVisualTreePath *v45; // rbx
  DwmDbg::Backdrops *v46; // rax
  char v47; // [rsp+38h] [rbp-99h] BYREF
  unsigned __int8 v48; // [rsp+39h] [rbp-98h]
  void *v49; // [rsp+40h] [rbp-91h] BYREF
  char *v50[3]; // [rsp+48h] [rbp-89h] BYREF
  char *v51; // [rsp+60h] [rbp-71h] BYREF
  struct D2D_RECT_F v52; // [rsp+68h] [rbp-69h] BYREF
  struct D2D_RECT_F v53; // [rsp+78h] [rbp-59h] BYREF
  int v54; // [rsp+88h] [rbp-49h]
  int v55; // [rsp+8Ch] [rbp-45h]
  _BYTE v56[56]; // [rsp+90h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v3 = *((_DWORD *)this + 354);
  v4 = 0;
  v48 = a3;
  v5 = a3;
  v47 = 0;
  if ( !v3 )
  {
    return 0LL;
  }
  v54 = 0;
  v8 = v3 - 1;
  v55 = 0;
  *((_DWORD *)this + 354) = v8;
  v9 = *(_QWORD *)this;
  v10 = v8;
  v11 = *((_QWORD *)this + 176);
  v53 = 0LL;
  v12 = (__m128)_mm_loadu_si128((const __m128i *)(v11 + 16 * v10));
  *(__m128 *)&v50[1] = v12;
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(v9 + 272));
  v14 = *(_QWORD *)(v9 + 328);
  v15 = (float *)(v14 + 80);
  if ( a2 != *(struct CVisual **)(v14 + 72) )
  {
    v15 = (float *)((char *)a2 + 152);
  }
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)TopByReference, v15, &v53.left);
  v18 = *(_DWORD *)(v9 + 304);
  if ( v18 )
  {
    v19 = (__m128)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(v9 + 296) + 16LL * (unsigned int)(v18 - 1)));
    v52 = (struct D2D_RECT_F)v19;
    left = v19.m128_f32[0];
    if ( v53.left > v19.m128_f32[0] )
    {
      v52.left = v53.left;
      left = v53.left;
      v19 = (__m128)v52;
    }
    top = _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
    if ( v53.top > top )
    {
      v52.top = v53.top;
      top = v53.top;
      v19 = (__m128)v52;
    }
    right = _mm_shuffle_ps(v19, v19, 170).m128_f32[0];
    if ( right > v53.right )
    {
      v52.right = v53.right;
      right = v53.right;
      v19 = (__m128)v52;
    }
    bottom = _mm_shuffle_ps(v19, v19, 255).m128_f32[0];
    if ( bottom > v53.bottom )
    {
      v52.bottom = v53.bottom;
      bottom = v53.bottom;
      v19 = (__m128)v52;
    }
    if ( right <= left || bottom <= top )
    {
      v52.bottom = 0.0;
      v52.right = 0.0;
      v52.top = 0.0;
      v52.left = 0.0;
      v19 = 0u;
    }
  }
  else
  {
    v19 = (__m128)v53;
  }
  v52 = (struct D2D_RECT_F)v19;
  v24 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
         v16,
         v17)
    && (v25 = *((_QWORD *)a2 + 32)) != 0
    && ((v26 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v25 + 64LL), v26 != CEffectBrush::IsOfType)
      ? (v27 = v26(v25, 36uLL))
      : (v27 = CEffectBrush::IsOfType(v25, 0x24uLL)),
        v27) )
  {
    v4 = CVisual::NotifyDirtyRegionBehindMagnifier(a2, *(const struct CVisualTree **)(v9 + 328), (__int64)&v50[1]);
    if ( !v4 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    v28 = _mm_shuffle_ps(v12, v12, 170).m128_f32[0];
    if ( v28 <= v12.m128_f32[0] )
    {
      goto LABEL_27;
    }
    v29 = _mm_shuffle_ps(v12, v12, 255).m128_f32[0];
    v30 = _mm_shuffle_ps(v12, v12, 85).m128_f32[0];
    if ( v29 <= v30
      || IsEmpty(&v52)
      || v28 <= v19.m128_f32[0]
      || _mm_shuffle_ps(v19, v19, 170).m128_f32[0] <= v12.m128_f32[0]
      || v29 <= _mm_shuffle_ps(v19, v19, 85).m128_f32[0]
      || _mm_shuffle_ps(v19, v19, 255).m128_f32[0] <= v30 )
    {
      goto LABEL_27;
    }
    v4 = 1;
  }
  if ( CPreComputeContext::SubTreeContext::IsDirtyCollectionEnabled((CPreComputeContext::SubTreeContext *)v9) )
  {
    v40 = CPreComputeContext::SubTreeContext::AddWorldBoundsToDirtyRegion(v39, (__int64)a2, &v52);
    v41 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1773LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v40);
      return v41;
    }
    v5 = v48;
  }
LABEL_27:
  if ( IsEmpty(&v52) )
  {
    CVisual::ResetAllBackdropVisualImagesForVisualTree(a2, *(const struct CVisualTree **)(v9 + 328));
    goto LABEL_44;
  }
  if ( !v4 && !v5 )
  {
    return 0LL;
  }
  v32 = *(const struct CVisualTree **)(v9 + 328);
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v32 + 184LL))(v32)
    || !CVisualTree::_IsInTree((__int64)v32, (__int64)a2, 2) )
  {
    CVisual::MarkAllBackdropVisualImagesDirty(a2, v32);
    goto LABEL_35;
  }
  v33 = CBackdropVisualImage::RequireClippedBounds(&v53.left);
  v34 = &v53;
  if ( v33 )
  {
    v34 = &v52;
  }
  v53 = *v34;
  if ( DwmDbg::Backdrops::IsEtwEnabled((DwmDbg::Backdrops *)v34) )
  {
    v42 = *DwmDbg::DbgString::DbgString(v50, (const struct D2D_RECT_F *)&v50[1]);
    v43 = DwmDbg::DbgString::DbgString((char **)&v49, &v53);
    v44 = (void **)DwmDbg::DbgString::DbgString(
                     &v51,
                     "fNodeHasDirtyBackdrop=%d, boundsDirty=%d, bviBounds=[%s], dirtyRegionBehindBackdrop=[%s]",
                     v4,
                     v5,
                     *v43,
                     v42);
    v45 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v56, v32);
    v46 = DwmDbg::DbgString::DbgString((char **)&v52, "PreCompute-BackdropInputBVIUpdate");
    DwmDbg::Backdrops::LogTreeWalkEtwEvent(v46, a2, (__int64 *)v32, (__int64)v45, v44);
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v56);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v49);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)v50);
  }
  updated = CPreComputeContext::UpdateBVIForVisual((__int64)this, (__int64 *)a2, &v53.left, v4, &v47);
  v36 = updated;
  if ( updated >= 0 )
  {
    v24 = v47;
LABEL_35:
    if ( !v24 )
    {
      return 0LL;
    }
LABEL_44:
    v37 = *(_QWORD *)this;
    v38 = *((_QWORD *)this + 1);
    while ( v37 != v38 )
    {
      CVisual::InvalidateDrawListCaches(a2, *(const struct CVisualTree **)(v37 + 328));
      v37 += 352LL;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1813LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)updated);
  return v36;
}
