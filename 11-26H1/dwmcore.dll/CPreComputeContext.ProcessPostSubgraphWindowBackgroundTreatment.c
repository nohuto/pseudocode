/*
 * XREFs of ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUD2D_RECT_F@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?Add@CTreeDirty@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AreWorldBoundsUnchangedForPreCompute@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?clear@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InvalidateBitmapContent@CWindowBackgroundTreatment@@QEAAXXZ
 *     ?IsDirtyCollectionEnabled@CPreComputeSubTreeContext@@AEBA_NXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphWindowBackgroundTreatment(
        CTreeDirty ***this,
        struct CVisual *a2,
        _BYTE *a3)
{
  char v3; // si
  unsigned __int8 v5; // bl
  _DWORD *v6; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // r14
  __int64 v12; // r11
  float v13; // xmm0_4
  bool v14; // cf
  bool v15; // zf
  CTreeDirty **v16; // rdi
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // r11
  int v20; // eax
  __int64 v21; // rcx
  struct D2D_RECT_F v22; // xmm0
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm2_4
  struct CVisualTree *v26; // rbx
  DwmDbg::Backdrops *v27; // rcx
  int updated; // ebx
  __int64 v29; // rdx
  int v30; // eax
  CTreeDirty *v31; // rbx
  __int64 *v32; // rcx
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *i; // rdx
  volatile signed __int32 *v36; // rcx
  char *v37; // rbx
  char **v38; // rax
  void **v39; // rdi
  CVisualTreePath *v40; // rbx
  DwmDbg::Backdrops *v41; // rax
  unsigned __int8 v42; // [rsp+30h] [rbp-69h]
  unsigned __int8 v43; // [rsp+31h] [rbp-68h]
  char v44[6]; // [rsp+32h] [rbp-67h] BYREF
  struct D2D_RECT_F v45; // [rsp+38h] [rbp-61h] BYREF
  struct CVisualTree *v46; // [rsp+48h] [rbp-51h]
  void *v47; // [rsp+50h] [rbp-49h] BYREF
  void *v48; // [rsp+58h] [rbp-41h] BYREF
  char *v49; // [rsp+60h] [rbp-39h] BYREF
  char *v50; // [rsp+68h] [rbp-31h] BYREF
  struct D2D_RECT_F v51; // [rsp+70h] [rbp-29h] BYREF
  __int64 v52[7]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = 0;
  v43 = (unsigned __int8)a3;
  v5 = 0;
  v6 = (_DWORD *)*((_QWORD *)a2 + 28);
  v42 = 0;
  if ( (*v6 & 0x800000) != 0 )
  {
    v8 = (unsigned int)v6[1];
    a3 = v6 + 2;
    v9 = 0LL;
    if ( (_DWORD)v8 )
    {
      while ( *a3 != 9 )
      {
        v9 = (unsigned int)(v9 + 1);
        ++a3;
        if ( (unsigned int)v9 >= (unsigned int)v8 )
        {
          goto LABEL_39;
        }
      }
    }
    else
    {
LABEL_39:
      if ( (unsigned int)v9 >= (unsigned int)v8 )
      {
        v10 = 0LL;
        goto LABEL_5;
      }
    }
    v10 = (__int64 *)((char *)&v6[2 * v9] + ((v8 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
LABEL_5:
    v11 = *v10;
    goto LABEL_6;
  }
  v11 = 0LL;
LABEL_6:
  v12 = *(_QWORD *)(v11 + 304);
  v13 = *(float *)(v11 + 108);
  v14 = v13 < *(float *)(v11 + 104);
  v15 = v13 == *(float *)(v11 + 104);
  v16 = *this;
  v44[0] = 0;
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
LABEL_37:
      *(_BYTE *)(v11 + 301) = v3;
      return 0LL;
    }
    v30 = *((_DWORD *)this + 354);
    if ( v30 )
    {
      *((_DWORD *)this + 354) = v30 - 1;
    }
    v31 = v16[41];
    if ( (*(unsigned __int8 (__fastcall **)(CTreeDirty *, _DWORD *, _BYTE *, __int64))(*(_QWORD *)v31 + 192LL))(
           v31,
           v6,
           a3,
           1LL) )
    {
      v32 = (__int64 *)((char *)a2 + 320);
LABEL_34:
      if ( v32 )
      {
        detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear(v32 + 18);
      }
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(a2);
      if ( TreeDataListHead )
      {
        for ( i = TreeDataListHead->Flink; i != TreeDataListHead; i = i->Flink )
        {
          v32 = (__int64 *)&i[-22];
          if ( (CTreeDirty *)i[2].Flink == v31 )
          {
            goto LABEL_34;
          }
        }
      }
    }
LABEL_36:
    v3 = 1;
    goto LABEL_37;
  }
  v45 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>(v11 + 160, (const struct D2D_RECT_F *)(v11 + 88), &v45.left);
  if ( !v19 || (v20 = *((_DWORD *)this + 354)) == 0 )
  {
LABEL_43:
    if ( CWindowBackgroundTreatment::HasValidSource((CWindowBackgroundTreatment *)v11)
      && *(float *)(v11 + 88) == *(float *)(v11 + 136)
      && *(float *)(v11 + 92) == *(float *)(v11 + 140)
      && *(float *)(v11 + 104) == *(float *)(v11 + 152)
      && *(float *)(v11 + 96) == *(float *)(v11 + 144)
      && *(float *)(v11 + 100) == *(float *)(v11 + 148)
      && *(float *)(v11 + 108) == *(float *)(v11 + 156)
      && CWindowBackgroundTreatment::AreWorldBoundsUnchangedForPreCompute((CWindowBackgroundTreatment *)v11) )
    {
      if ( v5 )
      {
        CWindowBackgroundTreatment::InvalidateBitmapContent((CWindowBackgroundTreatment *)v11);
      }
      goto LABEL_37;
    }
    v36 = *(volatile signed __int32 **)(v11 + 80);
    *(_QWORD *)(v11 + 80) = 0LL;
    if ( v36 )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v36);
    }
    goto LABEL_36;
  }
  v21 = (unsigned int)(v20 - 1);
  *((_DWORD *)this + 354) = v21;
  v22 = (struct D2D_RECT_F)_mm_loadu_si128((const __m128i *)&this[176][2 * v21]);
  v23 = _mm_shuffle_ps((__m128)v22, (__m128)v22, 170).m128_f32[0];
  v51 = v22;
  if ( v23 > v22.left
    && (v24 = _mm_shuffle_ps((__m128)v22, (__m128)v22, 255).m128_f32[0],
        v25 = _mm_shuffle_ps((__m128)v22, (__m128)v22, 85).m128_f32[0],
        v24 > v25)
    && v45.right > v45.left
    && v45.bottom > v45.top
    && v23 > v45.left
    && v45.right > v22.left
    && v24 > v45.top
    && v45.bottom > v25 )
  {
    v42 = 1;
    if ( CPreComputeSubTreeContext::IsDirtyCollectionEnabled((CPreComputeSubTreeContext *)v16) )
    {
      updated = CTreeDirty::Add(v16[40], (unsigned __int64)a2, 1u, &v45);
      if ( updated < 0 )
      {
        v29 = 1514LL;
        goto LABEL_63;
      }
    }
  }
  else if ( !v43 )
  {
    goto LABEL_43;
  }
  v46 = v16[41];
  v26 = v46;
  if ( !(*(unsigned __int8 (__fastcall **)(struct CVisualTree *))(*(_QWORD *)v26 + 192LL))(v26)
    || !CVisualTree::_IsInTree((__int64)v26, (__int64)a2, 2) )
  {
    CVisual::MarkAllBackdropVisualImagesDirty(a2, v26);
LABEL_42:
    v5 = v42;
    goto LABEL_43;
  }
  if ( DwmDbg::Backdrops::IsEtwEnabled(v27) )
  {
    v37 = *DwmDbg::DbgString::DbgString((char **)&v48, &v51);
    v38 = DwmDbg::DbgString::DbgString((char **)&v47, &v45);
    v39 = (void **)DwmDbg::DbgString::DbgString(
                     &v49,
                     "fNodeHasDirtyBackdrop=%d, boundsDirty=%d, backgroundTreatmentWorldBounds=[%s], dirtyRegionBehindBac"
                     "kgroundTreatment=[%s]",
                     v42,
                     v43,
                     *v38,
                     v37);
    v40 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)v52, v46);
    v41 = DwmDbg::DbgString::DbgString(&v50, "PreCompute-WindowBackgroundTreatmentBVIUpdate");
    DwmDbg::Backdrops::LogTreeWalkEtwEvent(v41, a2, (__int64 *)v46, (__int64)v40, v39);
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v52);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v47);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v48);
  }
  updated = CPreComputeContext::UpdateBVIForVisual((__int64)this, a2, &v45.left, v42, v44);
  if ( updated >= 0 )
  {
    goto LABEL_42;
  }
  v29 = 1537LL;
LABEL_63:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v29,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
