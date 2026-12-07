/*
 * XREFs of ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?AreWorldBoundsUnchangedForPreCompute@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InvalidateBitmapContent@CWindowBackgroundTreatment@@QEAAXXZ
 *     ?IsDirtyCollectionEnabled@SubTreeContext@CPreComputeContext@@AEBA_NXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphWindowBackgroundTreatment(
        CPreComputeContext *this,
        struct CVisual *a2,
        unsigned __int8 a3)
{
  _DWORD *v3; // r9
  char v4; // si
  CVisual *v5; // r13
  unsigned __int8 v7; // r12
  __int64 v8; // rcx
  unsigned int i; // eax
  __int64 *v10; // r14
  __int64 v11; // r14
  __int64 v12; // rbx
  float v13; // xmm0_4
  bool v14; // cf
  bool v15; // zf
  CPreComputeContext::SubTreeContext *v16; // rdi
  int v17; // ecx
  unsigned int v18; // eax
  int v19; // eax
  _LIST_ENTRY *v20; // rbx
  struct _LIST_ENTRY *v21; // rdi
  CResource **Flink; // rcx
  __int64 v23; // rbx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *j; // rcx
  __int64 v27; // r11
  int v28; // eax
  __int64 v29; // rcx
  struct D2D_RECT_F v30; // xmm0
  float v31; // xmm7_4
  float v32; // xmm5_4
  float v33; // xmm6_4
  float right; // xmm1_4
  float left; // xmm2_4
  float bottom; // xmm3_4
  const struct CVisualTree *v37; // r12
  DwmDbg::Backdrops *v38; // rcx
  int updated; // ebx
  __int64 v40; // rdx
  __int64 v41; // rbx
  CEffectIntermediateProducer *v42; // rcx
  float v43; // xmm4_4
  CTreeDirty *v44; // rcx
  bool v45; // cf
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r9
  char *v49; // rbx
  char **v50; // rax
  void **v51; // rdi
  CVisualTreePath *v52; // rbx
  DwmDbg::Backdrops *v53; // rax
  unsigned __int8 v54; // [rsp+38h] [rbp-89h]
  char v56[6]; // [rsp+3Ah] [rbp-87h] BYREF
  void *v57; // [rsp+40h] [rbp-81h] BYREF
  void *v58; // [rsp+48h] [rbp-79h] BYREF
  CPreComputeContext *v59; // [rsp+50h] [rbp-71h]
  char *v60; // [rsp+58h] [rbp-69h] BYREF
  char *v61; // [rsp+60h] [rbp-61h] BYREF
  struct D2D_RECT_F v62; // [rsp+68h] [rbp-59h] BYREF
  struct D2D_RECT_F v63; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v64[56]; // [rsp+88h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v3 = (_DWORD *)*((_QWORD *)a2 + 29);
  v4 = 0;
  v5 = a2;
  v59 = this;
  v7 = 0;
  v54 = 0;
  if ( (*v3 & 0x400000) != 0 )
  {
    v8 = (unsigned int)v3[1];
    a2 = (struct CVisual *)(v3 + 2);
    for ( i = 0; i < (unsigned int)v8; a2 = (struct CVisual *)((char *)a2 + 1) )
    {
      if ( *(_BYTE *)a2 == 10 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v8 )
    {
      v10 = 0LL;
    }
    else
    {
      a2 = (struct CVisual *)(v8 + 15);
      v10 = (__int64 *)((char *)v3 + v8 + 8LL * i - (((_BYTE)v8 + 15) & 7) + 15);
    }
    v11 = *v10;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(v11 + 304);
  v13 = *(float *)(v11 + 108);
  v14 = v13 < *(float *)(v11 + 104);
  v15 = v13 == *(float *)(v11 + 104);
  v16 = *(CPreComputeContext::SubTreeContext **)this;
  v56[0] = 0;
  v17 = (v14 || v15) + 1;
  if ( *(float *)(v11 + 96) > *(float *)(v11 + 88) )
  {
    v17 = v14 || v15;
  }
  v18 = v17 + 1;
  if ( *(float *)(v11 + 100) > *(float *)(v11 + 92) )
  {
    v18 = v17;
  }
  if ( v18 > 1 )
  {
    if ( !v12 )
    {
LABEL_21:
      *(_BYTE *)(v11 + 301) = v4;
      return 0LL;
    }
    v19 = *((_DWORD *)this + 354);
    if ( v19 )
    {
      *((_DWORD *)this + 354) = v19 - 1;
    }
    v20 = (_LIST_ENTRY *)*((_QWORD *)v16 + 41);
    if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *, struct CVisual *, __int64))v20->Flink[11].Blink)(v20, a2, 1LL) )
    {
      v21 = (struct _LIST_ENTRY *)((char *)v5 + 328);
LABEL_17:
      if ( v21 )
      {
        Flink = (CResource **)v21[9].Flink;
        v23 = ((char *)v21[9].Blink - (char *)Flink) >> 3;
        if ( v23 )
        {
          v41 = v23;
          std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
            Flink,
            &Flink[v41]);
          v21[9].Blink = (_LIST_ENTRY *)((char *)v21[9].Blink - v41 * 8);
        }
      }
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(v5);
      if ( TreeDataListHead )
      {
        for ( j = TreeDataListHead->Flink; j != TreeDataListHead; j = j->Flink )
        {
          v21 = j - 22;
          if ( j[2].Flink == v20 )
          {
            goto LABEL_17;
          }
        }
      }
    }
LABEL_20:
    v4 = 1;
    goto LABEL_21;
  }
  v63 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>(v11 + 160, (const struct D2D_RECT_F *)(v11 + 88), &v63.left);
  if ( !v12 || (v28 = *(_DWORD *)(v27 + 1416)) == 0 )
  {
LABEL_48:
    if ( CWindowBackgroundTreatment::HasValidSource((CWindowBackgroundTreatment *)v11)
      && *(float *)(v11 + 88) == *(float *)(v11 + 136)
      && *(float *)(v11 + 92) == *(float *)(v11 + 140)
      && *(float *)(v11 + 104) == *(float *)(v11 + 152)
      && *(float *)(v11 + 96) == *(float *)(v11 + 144)
      && *(float *)(v11 + 100) == *(float *)(v11 + 148)
      && *(float *)(v11 + 108) == *(float *)(v11 + 156)
      && CWindowBackgroundTreatment::AreWorldBoundsUnchangedForPreCompute((CWindowBackgroundTreatment *)v11) )
    {
      if ( v7 )
      {
        CWindowBackgroundTreatment::InvalidateBitmapContent((CWindowBackgroundTreatment *)v11);
      }
      goto LABEL_21;
    }
    v42 = *(CEffectIntermediateProducer **)(v11 + 80);
    *(_QWORD *)(v11 + 80) = 0LL;
    if ( v42 )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v42);
    }
    goto LABEL_20;
  }
  v29 = (unsigned int)(v28 - 1);
  *(_DWORD *)(v27 + 1416) = v29;
  v30 = (struct D2D_RECT_F)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(v27 + 1408) + 16 * v29));
  v31 = _mm_shuffle_ps((__m128)v30, (__m128)v30, 170).m128_f32[0];
  v62 = v30;
  if ( v31 > v30.left )
  {
    v32 = _mm_shuffle_ps((__m128)v30, (__m128)v30, 255).m128_f32[0];
    v33 = _mm_shuffle_ps((__m128)v30, (__m128)v30, 85).m128_f32[0];
    if ( v32 > v33 )
    {
      right = v63.right;
      left = v63.left;
      if ( v63.right > v63.left )
      {
        bottom = v63.bottom;
        if ( v63.bottom > v63.top && v31 > v63.left && v63.right > v30.left && v32 > v63.top && v63.bottom > v33 )
        {
          v54 = 1;
          if ( !CPreComputeContext::SubTreeContext::IsDirtyCollectionEnabled(v16) || right <= left || bottom <= v43 )
          {
            goto LABEL_38;
          }
          v44 = (CTreeDirty *)*((_QWORD *)v16 + 40);
          if ( *((_BYTE *)v44 + 2324) )
          {
            goto LABEL_69;
          }
          v45 = right < left;
          if ( right > left )
          {
            if ( bottom > v43 )
            {
              if ( left <= -3.4028235e38 && right >= 3.4028235e38 || v43 <= -3.4028235e38 && bottom >= 3.4028235e38 )
              {
                CTreeDirty::SetFullDirty(v44);
                goto LABEL_69;
              }
              v46 = CTreeDirty::_Add((__int64)v44, (__int64)v5, 1u, &v63);
              updated = v46;
              if ( v46 >= 0 )
              {
LABEL_69:
                updated = 0;
                goto LABEL_70;
              }
              v48 = (unsigned int)v46;
              v47 = 246LL;
LABEL_83:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v47,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
                (const char *)v48);
LABEL_70:
              if ( updated < 0 )
              {
                v40 = 1899LL;
                goto LABEL_72;
              }
              goto LABEL_38;
            }
            v45 = right < left;
          }
          if ( !v45 && bottom >= v43 )
          {
            goto LABEL_69;
          }
          CTreeDirty::SetFullDirty(v44);
          updated = -2003304438;
          v47 = 241LL;
          v48 = 2291662858LL;
          goto LABEL_83;
        }
      }
    }
  }
  if ( !a3 )
  {
    goto LABEL_48;
  }
LABEL_38:
  v37 = (const struct CVisualTree *)*((_QWORD *)v16 + 41);
  if ( !(*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v37 + 184LL))(v37)
    || !CVisualTree::_IsInTree((__int64)v37, (__int64)v5, 2) )
  {
    CVisual::MarkAllBackdropVisualImagesDirty(v5, v37);
    v7 = v54;
    goto LABEL_48;
  }
  if ( DwmDbg::Backdrops::IsEtwEnabled(v38) )
  {
    v49 = *DwmDbg::DbgString::DbgString((char **)&v58, &v62);
    v50 = DwmDbg::DbgString::DbgString((char **)&v57, &v63);
    v51 = (void **)DwmDbg::DbgString::DbgString(
                     &v60,
                     "fNodeHasDirtyBackdrop=%d, boundsDirty=%d, backgroundTreatmentWorldBounds=[%s], dirtyRegionBehindBac"
                     "kgroundTreatment=[%s]",
                     v54,
                     a3,
                     *v50,
                     v49);
    v52 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v64, v37);
    v53 = DwmDbg::DbgString::DbgString(&v61, "PreCompute-WindowBackgroundTreatmentBVIUpdate");
    DwmDbg::Backdrops::LogTreeWalkEtwEvent(v53, v5, (__int64 *)v37, (__int64)v52, v51);
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v64);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v57);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v58);
  }
  v7 = v54;
  updated = CPreComputeContext::UpdateBVIForVisual((__int64)v59, (__int64 *)v5, &v63.left, v54, v56);
  if ( updated >= 0 )
  {
    goto LABEL_48;
  }
  v40 = 1922LL;
LABEL_72:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v40,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
