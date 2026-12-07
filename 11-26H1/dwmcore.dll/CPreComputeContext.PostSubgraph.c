/*
 * XREFs of ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 * Callees:
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Comp_Racy@@@details@wil@@QEAA_NXZ
 *     ?AddLocalBoundsToSubTreesDirtyRegion@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?AddMultipleAndSet@?$DynArray@UCOMPOSITION_INPUT_SINK_TRANSFORM@@$0A@@@QEAAJPEFBUCOMPOSITION_INPUT_SINK_TRANSFORM@@I@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?CopyInputTransform@@YAXAEBVCMILMatrix@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?EndWalk@CPreComputeSubTreeContext@@AEAAXJ@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetParent@CPreComputeSubTreeContext@@AEBAPEAVCVisual@@PEAV2@@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?Has3DContent@CVisual@@IEBA_NXZ
 *     ?HasInputSink@CVisual@@QEBA_NXZ
 *     ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?Pop@?$CWatermarkStack@PEAX$01$01$09@@QEAA_NPEAPEAX@Z
 *     ?Pop@?$CWatermarkStack@UD2D_VECTOR_2F@@$01$01$09@@QEAA_NPEAUD2D_VECTOR_2F@@@Z
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?pop_back@?$vector_facade@VCPreComputeSubTreeContext@@V?$buffer_impl@VCPreComputeSubTreeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ResolveTransformParent@CVisual@@IEBA_NPEBVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnionUnsafe@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsNotifyInputSinkParentedPresent
 *     IsNotifyInputSinkTransformChangedPresent
 *     memset_0
 */

__int64 __fastcall CPreComputeContext::PostSubgraph(CPreComputeContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v4; // r15
  __int64 **TreeData; // r13
  __int64 v6; // rsi
  __int64 v9; // r15
  const struct CVisualTree *v10; // rdx
  int v11; // ebx
  _BYTE *v12; // r8
  __int64 v13; // rdx
  char v15; // al
  bool *v16; // r8
  struct CVisual *TransformParent; // rax
  bool *v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rdi
  char v21; // r9
  int v22; // ebx
  bool HasInputSink; // al
  int v24; // r10d
  int v25; // ebx
  char v26; // al
  int v27; // ecx
  char *v28; // rbx
  BOOL v29; // r10d
  int v30; // ecx
  int v31; // r10d
  int v32; // edx
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rdi
  __int64 **v38; // rax
  int v39; // ecx
  __int64 v40; // rdx
  DwmDbg::Backdrops *v41; // rcx
  void **v42; // rdi
  CVisualTreePath *v43; // rbx
  DwmDbg::Backdrops *v44; // rax
  void *InputHandle; // rbx
  int v46; // eax
  __int64 *v47; // rdx
  char IsEnabled; // al
  char v49; // cl
  int v50; // edi
  __int64 v51; // rdx
  CPreComputeSubTreeContext *v52; // rbx
  CPreComputeSubTreeContext *v53; // rdi
  const struct CVisual *Parent; // rax
  struct CVisual *v55; // rdx
  CBspPreComputeHelper *v56; // rcx
  int v57; // eax
  unsigned int v58; // r12d
  unsigned __int8 v59; // [rsp+30h] [rbp-59h]
  struct CVisual *v60; // [rsp+38h] [rbp-51h] BYREF
  char *v61; // [rsp+40h] [rbp-49h] BYREF
  void *v62; // [rsp+50h] [rbp-39h] BYREF
  tagINPUT_TRANSFORM v63; // [rsp+58h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 1);
  TreeData = 0LL;
  v6 = *((_QWORD *)this + 184);
  v61 = (char *)*((_QWORD *)this + 185);
  v9 = v4 - 352;
  v59 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 192LL))(a2) )
  {
    TreeData = CVisual::FindTreeData((CVisual *)v6, a2);
  }
  *a3 = 1;
  if ( *(_BYTE *)(v9 + 345) )
  {
    goto LABEL_101;
  }
  v11 = CLightStack::PopLightsFromVisual((CPreComputeContext *)((char *)this + 1176), (const struct CVisual *)v6, a2);
  if ( v11 < 0 )
  {
    v13 = 899LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v15 = *(_BYTE *)(v6 + 96);
  if ( (v15 & 1) != 0 )
  {
    v59 = 1;
    v60 = 0LL;
    if ( CVisual::ResolveTransformParent((CVisual *)v6, v10) )
    {
      TransformParent = CVisual::GetTransformParent((CVisual *)v6, (CVisual **)a2, v16);
      v19 = *(_QWORD *)this;
      v20 = *((_QWORD *)this + 1);
      v60 = TransformParent;
      while ( v19 != v20 )
      {
        if ( v60 != CVisual::GetTransformParent((CVisual *)v6, *(CVisual ***)(v19 + 328), v18) )
        {
          v21 = 1;
          goto LABEL_15;
        }
        v19 += 352LL;
      }
    }
    v21 = 0;
LABEL_15:
    v11 = CVisual::ConvertInnerToOuterBounds((CVisual *)v6, a2, v60, v21);
    if ( v11 < 0 )
    {
      v13 = 930LL;
      goto LABEL_6;
    }
    *(_BYTE *)(v6 + 96) &= ~1u;
    v15 = *(_BYTE *)(v6 + 96);
  }
  if ( (v15 & 0x10) != 0 )
  {
    v22 = (int)(*(_DWORD *)(v6 + 96) << 15) >> 23;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 272LL))(v6) && (v22 & 1) == 0 )
    {
      CVisual::HasSingleD2DBitmapOrPrimitiveGroup((CVisual *)v6);
    }
    CVisual::Has3DContent((CVisual *)v6);
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 344LL))(v6);
    CVisual::HasPixelSnappedContent((CVisual *)v6);
    HasInputSink = CVisual::HasInputSink((CVisual *)v6);
    v25 = v24 | 0x10;
    if ( !HasInputSink )
    {
      v25 = v24;
    }
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 280LL))(v6);
    v27 = v25 | 0x40;
    if ( !v26 )
    {
      v27 = v25;
    }
    *(_DWORD *)(v6 + 96) = (v27 << 8) ^ (*(_DWORD *)(v6 + 96) ^ (v27 << 8)) & 0xFFFE00FF;
  }
  v28 = v61;
  if ( v61 )
  {
    v29 = CVisual::HasInputSink((CVisual *)v6);
    v30 = 32;
    v31 = 32 * v29;
    if ( (*(_BYTE *)(v6 + 102) & 4) == 0 )
    {
      v30 = v31;
    }
    v32 = v30 | 0x80;
    if ( (*(_DWORD *)(v6 + 96) & 0x60000) == 0 )
    {
      v32 = v30;
    }
    v33 = v32 | 0x100;
    if ( (*(_DWORD *)(v6 + 96) & *((_DWORD *)v61 + 24) & 0x100) == 0 )
    {
      v33 = v32;
    }
    v34 = *(_DWORD *)(v6 + 96) | *((_DWORD *)v61 + 24) | (v33 << 8);
    v35 = v34 ^ (*((_DWORD *)v61 + 24) ^ v34) & 0xFFFE00FF;
    *((_DWORD *)v61 + 24) = v35;
    if ( (v35 & 1) != 0 )
    {
      TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)v28 + 43,
        (float *)(v6 + 148));
    }
  }
  if ( (*(_BYTE *)(v6 + 103) & 2) != 0 )
  {
    v11 = CPreComputeContext::ProcessPostSubgraphWindowBackdropInput(this, (struct CVisual *)v6);
    if ( v11 < 0 )
    {
      v13 = 1041LL;
      goto LABEL_6;
    }
  }
  v36 = *(_QWORD *)this;
  v37 = *((_QWORD *)this + 1);
  while ( v36 != v37 )
  {
    v38 = CVisual::FindTreeData((CVisual *)v6, *(const struct CVisualTree **)(v36 + 328));
    if ( *((_BYTE *)v38 + 8) )
    {
      v39 = *(_DWORD *)(v36 + 280);
      if ( v39 )
      {
        *(_DWORD *)(v36 + 280) = v39 - 1;
      }
      *((_BYTE *)v38 + 8) = 0;
    }
    if ( *((_BYTE *)v38 + 9) )
    {
      CBaseClipStack::Pop((CBaseClipStack *)(v36 + 296));
      *(_BYTE *)(v40 + 9) = 0;
    }
    v36 += 352LL;
  }
  if ( (*(_BYTE *)(v6 + 100) & 4) != 0 )
  {
    CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 1128);
  }
  if ( (*(_BYTE *)(v6 + 100) & 2) != 0 )
  {
    CWatermarkStack<void *,2,2,10>::Pop((__int64)this + 1104);
  }
  if ( (*(_BYTE *)(v6 + 100) & 8) != 0 )
  {
    CWatermarkStack<void *,2,2,10>::Pop((__int64)this + 1152);
  }
  if ( (*(_BYTE *)(v6 + 100) & 0x10) != 0 )
  {
    *((_BYTE *)this + 1536) = *((_BYTE *)this + 1536) == 0;
  }
  if ( *(char *)(v6 + 102) < 0 )
  {
    v11 = CPreComputeContext::ProcessPostSubgraphBackdropInput(this, (struct CVisual *)v6, v59);
    if ( v11 < 0 )
    {
      v13 = 1089LL;
      goto LABEL_6;
    }
  }
  if ( (**(_DWORD **)(v6 + 224) & 0x800000) != 0 )
  {
    LOBYTE(v12) = v59;
    v11 = CPreComputeContext::ProcessPostSubgraphWindowBackgroundTreatment(
            (CTreeDirty ***)this,
            (struct CVisual *)v6,
            v12);
    if ( v11 < 0 )
    {
      v13 = 1094LL;
      goto LABEL_6;
    }
  }
  if ( (*(_BYTE *)(v6 + 96) & 4) != 0 )
  {
    --*(_DWORD *)(v9 + 340);
    v11 = CPreComputeContext::AddLocalBoundsToSubTreesDirtyRegion(this, (struct CVisual *)v6);
    if ( v11 < 0 )
    {
      v13 = 1102LL;
      goto LABEL_6;
    }
    if ( DwmDbg::Backdrops::IsEtwEnabled(v41) && (*(int *)(v6 + 256) > 0 || *(int *)(v6 + 260) > 0) )
    {
      v42 = (void **)DwmDbg::DbgString::DbgString(&v61, word_1802F709A);
      v43 = CVisualTreePath::CVisualTreePath((CVisualTreePath *)&v62, a2);
      v44 = DwmDbg::DbgString::DbgString((char **)&v60, "PreCompute-AddedDirtyRectInPostSubgraph");
      DwmDbg::Backdrops::LogTreeWalkEtwEvent(v44, (const void *)v6, (__int64 *)a2, (__int64)v43, v42);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64 *)&v62);
    }
  }
  if ( TreeData )
  {
    InputHandle = CVisual::GetInputHandle((CVisual *)v6);
    if ( InputHandle )
    {
      if ( ((*(_BYTE *)(v6 + 100) & 0x20) != 0 || *((_BYTE *)this + 1536)) && IsNotifyInputSinkParentedPresent() )
      {
        v46 = *((_DWORD *)this + 290);
        v47 = 0LL;
        if ( v46 )
        {
          v47 = (__int64 *)(*((_QWORD *)this + 144) + 8LL * (unsigned int)(v46 - 1));
        }
        NotifyInputSinkParented((__int64)InputHandle, *v47);
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Comp_Racy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Comp_Racy>::GetImpl'::`2'::impl);
      v49 = *(_BYTE *)(v6 + 100) & 0x20;
      if ( IsEnabled )
      {
        if ( v49 || CTreeData::WorldTransformChangedInCurrentFrame((CTreeData *)TreeData) )
        {
          memset_0(&v62, 0, 0x48uLL);
          v62 = InputHandle;
          CopyInputTransform((struct tagINPUT_TRANSFORM *)(TreeData + 35), &v63);
          v50 = DynArray<COMPOSITION_INPUT_SINK_TRANSFORM,0>::AddMultipleAndSet(
                  (__int64)this + 1432,
                  (unsigned __int64)&v62);
          if ( v50 < 0 )
          {
            v51 = 1149LL;
LABEL_86:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v51,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
              (const char *)(unsigned int)v50);
            return (unsigned int)v50;
          }
LABEL_87:
          if ( IsNotifyInputSinkTransformChangedPresent() )
          {
            NotifyInputSinkTransformChanged((__int64)InputHandle, (__int64)&v63);
          }
        }
      }
      else if ( v49 || TreeData[28] == *(__int64 **)(TreeData[31][3] + 920) )
      {
        memset_0(&v62, 0, 0x48uLL);
        v62 = InputHandle;
        CopyInputTransform((struct tagINPUT_TRANSFORM *)(TreeData + 35), &v63);
        v50 = DynArray<COMPOSITION_INPUT_SINK_TRANSFORM,0>::AddMultipleAndSet(
                (__int64)this + 1432,
                (unsigned __int64)&v62);
        if ( v50 < 0 )
        {
          v51 = 1169LL;
          goto LABEL_86;
        }
        goto LABEL_87;
      }
    }
    *(_BYTE *)(v6 + 100) &= ~0x20u;
  }
  v52 = *(CPreComputeSubTreeContext **)this;
  v53 = (CPreComputeSubTreeContext *)*((_QWORD *)this + 1);
  while ( v52 != v53 )
  {
    Parent = CPreComputeSubTreeContext::GetParent(v52, (struct CVisual *)v6);
    v57 = CBspPreComputeHelper::PreComputePostSubgraph(v56, v55, Parent);
    v58 = v57;
    if ( v57 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1187LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v57);
      return v58;
    }
    v52 = (CPreComputeSubTreeContext *)((char *)v52 + 352);
  }
  if ( (*(_DWORD *)(v6 + 96) & 0x20000000) != 0 )
  {
    CWatermarkStack<D2D_VECTOR_2F,2,2,10>::Pop((__int64)this + 1080);
  }
  if ( CVisual::Has3DContent((CVisual *)v6) )
  {
    --*(_DWORD *)(v9 + 336);
  }
  *(_BYTE *)(v6 + 100) &= 0xE0u;
  *(_BYTE *)(v6 + 96) = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v9 + 328) + 72LL) != v6 )
  {
    return 0LL;
  }
  CPreComputeSubTreeContext::EndWalk((CVisualTree **)v9, 0);
LABEL_101:
  detail::vector_facade<CPreComputeSubTreeContext,detail::buffer_impl<CPreComputeSubTreeContext,3,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)this);
  return 0LL;
}
