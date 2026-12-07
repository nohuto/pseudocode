/*
 * XREFs of ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@CTreeDirty@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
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
  unsigned __int8 v4; // si
  int v5; // r14d
  unsigned int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __m128 v12; // xmm7
  int v13; // eax
  void *v14; // rcx
  __int64 v15; // r8
  float *v16; // rax
  bool v17; // zf
  float *v18; // rdx
  int v19; // eax
  __m128 v20; // xmm6
  float v21; // xmm12_4
  float v22; // xmm13_4
  float v23; // xmm9_4
  __m128 *v24; // rcx
  bool v25; // cc
  float v26; // xmm3_4
  float v27; // xmm1_4
  FLOAT v28; // xmm4_4
  float v29; // xmm10_4
  float v30; // xmm11_4
  __int64 v31; // rcx
  char v32; // bl
  __int64 **TreeData; // rax
  float v34; // xmm8_4
  __m128 **v35; // rcx
  __int64 *v36; // rax
  __m128 v37; // xmm0
  float v38; // xmm3_4
  float v39; // xmm1_4
  float v40; // xmm2_4
  CTreeDirty *v41; // rcx
  int v42; // eax
  unsigned int v43; // ebx
  const struct CVisualTree *v45; // r12
  __m128 v46; // xmm9
  float v47; // xmm4_4
  float v48; // xmm3_4
  float v49; // xmm2_4
  void *v50; // rbx
  void *v51; // rdi
  void **v52; // r14
  CVisualTreePath *v53; // rsi
  DwmDbg::Backdrops *v54; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v56; // rax
  int updated; // eax
  unsigned int v58; // ebx
  __int64 v59; // rbx
  __int64 v60; // rdi
  bool v61; // [rsp+40h] [rbp-C0h]
  int v62; // [rsp+41h] [rbp-BFh] BYREF
  __m128 v63; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v64; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  __m128 v66; // [rsp+68h] [rbp-98h] BYREF
  __m128 v67; // [rsp+78h] [rbp-88h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h]
  __int64 v69[7]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *((_DWORD *)this + 354);
  v4 = 0;
  v5 = a3;
  v61 = 0;
  LOBYTE(v62) = 0;
  if ( !v3 )
  {
    return 0LL;
  }
  v8 = v3 - 1;
  v68 = 0LL;
  *((_DWORD *)this + 354) = v8;
  v9 = *(_QWORD *)this;
  v10 = v8;
  v11 = *((_QWORD *)this + 176);
  v67 = 0LL;
  v12 = *(__m128 *)(v11 + 16 * v10);
  v13 = *(_DWORD *)(v9 + 280);
  v66 = v12;
  if ( v13 )
  {
    v14 = (void *)(*(_QWORD *)(v9 + 272) + 68LL * (unsigned int)(v13 - 1));
  }
  else
  {
    v14 = &CMILMatrix::Identity;
  }
  v15 = *(_QWORD *)(v9 + 328);
  v16 = (float *)((char *)a2 + 148);
  v17 = a2 == *(struct CVisual **)(v15 + 72);
  v18 = (float *)(v15 + 80);
  if ( !v17 )
  {
    v18 = v16;
  }
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v14, v18, v67.m128_f32);
  v19 = *(_DWORD *)(v9 + 304);
  if ( v19 )
  {
    v24 = (__m128 *)(*(_QWORD *)(v9 + 296) + 16LL * (unsigned int)(v19 - 1));
    v20 = *v24;
    v25 = v67.m128_f32[0] <= COERCE_FLOAT(*v24);
    v63 = *v24;
    if ( !v25 )
    {
      v20.m128_i32[0] = v67.m128_i32[0];
    }
    v21 = v63.m128_f32[1];
    v26 = v63.m128_f32[1];
    if ( v67.m128_f32[1] > v63.m128_f32[1] )
    {
      v21 = v67.m128_f32[1];
      v26 = v67.m128_f32[1];
    }
    v27 = v63.m128_f32[2];
    v22 = v63.m128_f32[2];
    v28 = v63.m128_f32[2];
    if ( v63.m128_f32[2] > v67.m128_f32[2] )
    {
      v27 = v67.m128_f32[2];
      v22 = v67.m128_f32[2];
      v28 = v67.m128_f32[2];
    }
    v23 = v63.m128_f32[3];
    if ( v63.m128_f32[3] > v67.m128_f32[3] )
    {
      v23 = v67.m128_f32[3];
      v22 = v28;
    }
    if ( v27 <= v20.m128_f32[0] || v23 <= v26 )
    {
      v21 = 0.0;
      v20.m128_i32[0] = 0;
      v23 = 0.0;
      v22 = 0.0;
    }
  }
  else
  {
    v20.m128_i32[0] = v67.m128_i32[0];
    v21 = v67.m128_f32[1];
    v22 = v67.m128_f32[2];
    v23 = v67.m128_f32[3];
  }
  v63.m128_f32[2] = v22;
  v63.m128_f32[3] = v23;
  v63.m128_f32[1] = v21;
  v63.m128_i32[0] = v20.m128_i32[0];
  LODWORD(v29) = _mm_shuffle_ps(v12, v12, 255).m128_u32[0];
  LODWORD(v30) = _mm_shuffle_ps(v12, v12, 85).m128_u32[0];
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl)
    && (v31 = *((_QWORD *)a2 + 31)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 64LL))(v31, 28LL) )
  {
    v32 = 0;
    TreeData = CVisual::FindTreeData(a2, *(const struct CVisualTree **)(v9 + 328));
    v34 = v66.m128_f32[2];
    v12.m128_i32[0] = v66.m128_i32[0];
    if ( TreeData )
    {
      v35 = (__m128 **)TreeData[18];
      v36 = TreeData[19];
      while ( v35 != (__m128 **)v36 )
      {
        v37 = (*v35)[6];
        v38 = _mm_shuffle_ps(v37, v37, 170).m128_f32[0];
        if ( v38 <= v37.m128_f32[0]
          || (v39 = _mm_shuffle_ps(v37, v37, 255).m128_f32[0], v40 = _mm_shuffle_ps(v37, v37, 85).m128_f32[0],
                                                               v39 <= v40)
          || v66.m128_f32[2] <= v66.m128_f32[0]
          || v29 <= v30
          || v38 <= v66.m128_f32[0]
          || v66.m128_f32[2] <= v37.m128_f32[0]
          || v39 <= v30
          || v29 <= v40 )
        {
          ++v35;
        }
        else
        {
          v32 |= 1u;
          ++v35;
        }
      }
    }
    v4 = v32 != 0;
    v61 = v32 != 0;
    if ( !v32 )
    {
      goto LABEL_54;
    }
  }
  else
  {
    v34 = _mm_shuffle_ps(v12, v12, 170).m128_f32[0];
    if ( v34 <= v12.m128_f32[0] || v29 <= v30 )
    {
      goto LABEL_54;
    }
    if ( v22 <= v20.m128_f32[0] )
    {
LABEL_74:
      CVisual::ResetAllBackdropVisualImagesForVisualTree(a2, *(const struct CVisualTree **)(v9 + 328));
LABEL_75:
      v59 = *(_QWORD *)this;
      v60 = *((_QWORD *)this + 1);
      while ( v59 != v60 )
      {
        CVisual::InvalidateDrawListCaches(a2, *(const struct CVisualTree **)(v59 + 328));
        v59 += 352LL;
      }
      return 0LL;
    }
    if ( v23 <= v21 || v34 <= v20.m128_f32[0] || v22 <= v12.m128_f32[0] || v29 <= v21 || v23 <= v30 )
    {
      goto LABEL_54;
    }
    v4 = 1;
    v61 = 1;
  }
  if ( *(_DWORD *)(v9 + 340) )
  {
    goto LABEL_54;
  }
  v41 = *(CTreeDirty **)(v9 + 320);
  if ( *((_BYTE *)v41 + 2324) )
  {
    goto LABEL_54;
  }
  if ( v22 <= v20.m128_f32[0] )
  {
    goto LABEL_74;
  }
  if ( v23 > v21 )
  {
    v42 = CTreeDirty::Add(v41, (unsigned __int64)a2, 1u, (struct D2D_RECT_F *)&v63);
    v43 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1388LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v42);
      return v43;
    }
    v23 = v63.m128_f32[3];
    v22 = v63.m128_f32[2];
    v21 = v63.m128_f32[1];
    v20.m128_i32[0] = v63.m128_i32[0];
  }
LABEL_54:
  if ( v22 <= v20.m128_f32[0] || v23 <= v21 )
  {
    goto LABEL_74;
  }
  if ( !v4 && !(_BYTE)v5 )
  {
    return 0LL;
  }
  v45 = *(const struct CVisualTree **)(v9 + 328);
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v45 + 192LL))(v45)
    || !CVisualTree::_IsInTree((__int64)v45, (__int64)a2, 2) )
  {
    CVisual::MarkAllBackdropVisualImagesDirty(a2, v45);
    goto LABEL_75;
  }
  if ( CBackdropVisualImage::RequireClippedBounds(v67.m128_f32) )
  {
    v46 = v63;
  }
  else
  {
    v46 = v67;
  }
  v67 = v46;
  if ( dword_1803F78F8 )
  {
    DwmDbg::DbgString::DbgString(
      (char **)&v64,
      "%.2f, %.2f, %.2f, %.2f (%.2f x %.2f)",
      v12.m128_f32[0],
      v30,
      v34,
      v29,
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v34 - v12.m128_f32[0]) & _xmm),
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v29 - v30) & _xmm));
    v47 = _mm_shuffle_ps(v46, v46, 255).m128_f32[0];
    v48 = _mm_shuffle_ps(v46, v46, 85).m128_f32[0];
    v49 = _mm_shuffle_ps(v46, v46, 170).m128_f32[0];
    DwmDbg::DbgString::DbgString(
      (char **)&lpMem,
      "%.2f, %.2f, %.2f, %.2f (%.2f x %.2f)",
      v46.m128_f32[0],
      v48,
      v49,
      v47,
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v49 - v46.m128_f32[0]) & _xmm),
      COERCE_FLOAT(COERCE_UNSIGNED_INT(v47 - v48) & _xmm));
    v50 = v64;
    v51 = lpMem;
    v52 = (void **)DwmDbg::DbgString::DbgString(
                     (char **)&v66,
                     "fNodeHasDirtyBackdrop=%d, boundsDirty=%d, bviBounds=[%s], dirtyRegionBehindBackdrop=[%s]",
                     v4,
                     v5,
                     (const char *)lpMem,
                     (const char *)v64);
    v53 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v69, v45);
    v54 = DwmDbg::DbgString::DbgString((char **)&v63, "PreCompute-BackdropInputBVIUpdate");
    DwmDbg::Backdrops::LogTreeWalkEtwEvent(v54, a2, (__int64 *)v45, (__int64)v53, v52);
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v69);
    if ( v51 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v51);
    }
    if ( v50 )
    {
      v56 = GetProcessHeap();
      HeapFree(v56, 0, v50);
    }
    v4 = v61;
  }
  updated = CPreComputeContext::UpdateBVIForVisual((__int64)this, a2, v67.m128_f32, v4, (char *)&v62);
  v58 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1428LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)(unsigned int)updated);
    return v58;
  }
  if ( (_BYTE)v62 )
  {
    goto LABEL_75;
  }
  return 0LL;
}
