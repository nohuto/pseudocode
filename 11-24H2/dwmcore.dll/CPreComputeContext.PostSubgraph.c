/*
 * XREFs of ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?AddLocalBoundsToSubTreesDirtyRegion@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ConsiderMoveRectHintCandidate@CPreComputeContext@@AEAAXPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?ConsiderScrollMoveRectHintCandidate@CPreComputeContext@@AEAAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?Has3DContent@CVisual@@IEBA_NXZ
 *     ?HasInputSink@CVisual@@QEBA_NXZ
 *     ?HasPixelSnappedContent@CVisual@@IEBA_NXZ
 *     ?HasSingleD2DBitmapOrPrimitiveGroup@CVisual@@QEBA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_back@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?push_back@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAUVisualTreePathUnit@CVisualTreePath@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnionUnsafe@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsNotifyInputSinkParentedPresent
 *     IsNotifyInputSinkTransformChangedPresent
 */

__int64 __fastcall CPreComputeContext::PostSubgraph(CPreComputeContext *this, const struct CVisualTree *a2, bool *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 **TreeData; // r12
  CPreComputeContext::SubTreeContext *v7; // rbx
  __int64 v8; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const struct CVisual *v14; // rdi
  struct TransformParentData *TransformParentDataInternal; // rax
  bool *v16; // r8
  const struct CVisual *TransformParent; // rax
  bool *v18; // r8
  __int64 v19; // rbx
  _OWORD *v20; // rax
  char v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  __int128 *v25; // rax
  __int128 v26; // xmm1
  __int64 v27; // xmm0_8
  __int64 v28; // rax
  int v29; // eax
  int v30; // edi
  bool HasInputSink; // al
  int v32; // r10d
  int v33; // ebx
  char v34; // al
  int v35; // ecx
  __int64 v36; // rbx
  bool v37; // al
  int v38; // r8d
  int v39; // ecx
  int v40; // edx
  int v41; // ecx
  unsigned int v42; // eax
  int v43; // eax
  unsigned int v44; // ebx
  __int64 v45; // rbx
  __int64 v46; // rdi
  __int64 **v47; // rax
  __int64 **v48; // rdx
  int v49; // ecx
  int v50; // eax
  int v51; // eax
  int v52; // eax
  int v53; // eax
  int v54; // eax
  unsigned int v55; // ebx
  int v56; // eax
  unsigned int v57; // ebx
  int v58; // eax
  unsigned int v59; // ebx
  void **v60; // rbx
  DwmDbg::Backdrops *v61; // rax
  unsigned __int8 v62; // r9
  unsigned __int8 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // edx
  int *v67; // rcx
  _QWORD *v68; // rdi
  unsigned int v69; // eax
  unsigned int v70; // edx
  int v71; // ebx
  unsigned int v72; // eax
  DWORD v73; // r9d
  __int64 v74; // r8
  __int64 v75; // r9
  void *InputHandle; // r13
  int v77; // eax
  __int64 *v78; // rdx
  __int128 v79; // xmm0
  __int64 *v80; // rdi
  __int64 v81; // rax
  __int64 v82; // rdx
  unsigned int v83; // ebx
  unsigned int v84; // eax
  __int64 v85; // rcx
  __int64 v86; // rax
  _OWORD *v87; // rax
  CBspPreComputeHelper *v88; // rbx
  CBspPreComputeHelper *v89; // r12
  const struct CVisual *v90; // r8
  int v91; // eax
  unsigned int v92; // edi
  int v93; // eax
  bool v94; // al
  CPreComputeContext::SubTreeContext *v95; // rcx
  unsigned __int8 v96; // [rsp+30h] [rbp-A9h]
  int v97[2]; // [rsp+38h] [rbp-A1h] BYREF
  CPreComputeContext::SubTreeContext *v98; // [rsp+40h] [rbp-99h]
  __int128 v99; // [rsp+48h] [rbp-91h] BYREF
  _BYTE v100[24]; // [rsp+58h] [rbp-81h] BYREF
  __int128 v101; // [rsp+70h] [rbp-69h] BYREF
  __int64 v102; // [rsp+80h] [rbp-59h]
  _BYTE v103[72]; // [rsp+90h] [rbp-49h] BYREF
  __int128 v104; // [rsp+E0h] [rbp+7h] BYREF
  __int64 v105; // [rsp+F0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 1);
  v5 = *((_QWORD *)this + 194);
  TreeData = 0LL;
  *(_QWORD *)&v99 = *((_QWORD *)this + 195);
  v7 = (CPreComputeContext::SubTreeContext *)(v4 - 352);
  v8 = *(_QWORD *)a2;
  v98 = v7;
  v96 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v8 + 184))(a2) )
  {
    TreeData = CVisual::FindTreeData((CVisual *)v5, a2);
  }
  *a3 = 1;
  if ( *((_BYTE *)v7 + 345) )
  {
    goto LABEL_137;
  }
  v11 = CLightStack::PopLightsFromVisual(
          (CPreComputeContext *)((char *)this + 1176),
          (const struct CVisual *)v5,
          (struct CVisual **)a2);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1248LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  if ( (*(_BYTE *)(v5 + 96) & 1) != 0 )
  {
    v96 = 1;
    v14 = 0LL;
    TransformParentDataInternal = CVisual::GetTransformParentDataInternal((CVisual *)v5);
    if ( TransformParentDataInternal
      && (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)TransformParentDataInternal + 184LL))(*(_QWORD *)TransformParentDataInternal) )
    {
      TransformParent = CVisual::GetTransformParent((CVisual *)v5, (CVisual **)a2, v16);
      v19 = *(_QWORD *)this;
      v14 = TransformParent;
      v20 = (_OWORD *)*((_QWORD *)this + 1);
      *(_QWORD *)v97 = v20;
      while ( (_OWORD *)v19 != v20 )
      {
        if ( v14 != CVisual::GetTransformParent((CVisual *)v5, *(CVisual ***)(v19 + 328), v18) )
        {
          v21 = 1;
          goto LABEL_15;
        }
        v20 = *(_OWORD **)v97;
        v19 += 352LL;
      }
    }
    v21 = 0;
LABEL_15:
    v22 = CVisual::ConvertInnerToOuterBounds((CVisual *)v5, a2, v14, v21);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1279LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v22);
      return v23;
    }
    if ( CCommonRegistryData::EnableDwmMoveRectHints
      && (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
    {
      memset(v100, 0, sizeof(v100));
      v24 = *((_DWORD *)this + 368);
      v102 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)&v100[8], *(__m128d *)&v100[8]);
      v101 = *(_OWORD *)v100;
      v25 = v24 ? (__int128 *)(*((_QWORD *)this + 183) + 24LL * (unsigned int)(v24 - 1)) : &v101;
      v26 = *v25;
      v27 = *((_QWORD *)v25 + 2);
      v28 = *(_QWORD *)v25;
      v105 = v27;
      v104 = v26;
      if ( v28 == v5 )
      {
        *(_OWORD *)v100 = *(_OWORD *)(v5 + 152);
        CPreComputeContext::ConsiderMoveRectHintCandidate(
          (__int64 *)this,
          v5,
          (const struct D2D_RECT_F *)((char *)&v104 + 8),
          (__int64)v100);
        v29 = *((_DWORD *)this + 368);
        if ( v29 )
        {
          *((_DWORD *)this + 368) = v29 - 1;
        }
      }
    }
    *(_BYTE *)(v5 + 96) &= ~1u;
  }
  if ( CCommonRegistryData::EnableDwmMoveRectHints
    && (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    CPreComputeContext::ConsiderScrollMoveRectHintCandidate(this, (struct CVisual *)v5, a2);
  }
  if ( (*(_BYTE *)(v5 + 96) & 0x10) != 0 )
  {
    v30 = (int)(*(_DWORD *)(v5 + 96) << 14) >> 22;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 264LL))(v5) && (v30 & 1) == 0 )
    {
      CVisual::HasSingleD2DBitmapOrPrimitiveGroup((CVisual *)v5);
    }
    CVisual::Has3DContent((CVisual *)v5);
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 344LL))(v5);
    (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 352LL))(v5);
    CVisual::HasPixelSnappedContent((CVisual *)v5);
    HasInputSink = CVisual::HasInputSink((CVisual *)v5);
    v33 = v32 | 0x20;
    if ( !HasInputSink )
    {
      v33 = v32;
    }
    v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 272LL))(v5);
    v35 = v33 | 0x80;
    if ( !v34 )
    {
      v35 = v33;
    }
    *(_DWORD *)(v5 + 96) = (v35 << 8) ^ (*(_DWORD *)(v5 + 96) ^ (v35 << 8)) & 0xFFFC00FF;
  }
  v36 = v99;
  if ( (_QWORD)v99 )
  {
    v37 = CVisual::HasInputSink((CVisual *)v5);
    v38 = *(_DWORD *)(v5 + 96);
    v39 = 64;
    if ( (*(_BYTE *)(v5 + 106) & 8) == 0 )
    {
      v39 = v37 << 6;
    }
    v40 = v39 | 0x100;
    if ( (v38 & 0xC0000) == 0 )
    {
      v40 = v39;
    }
    v41 = v40;
    if ( (v38 & 0x100) != 0 && (*(_DWORD *)(v99 + 96) & 0x100) != 0 )
    {
      v41 = v40 | 0x200;
    }
    v42 = (v38 | *(_DWORD *)(v99 + 96) | (v41 << 8)) ^ ((v38 | *(_DWORD *)(v99 + 96) | (v41 << 8)) ^ *(_DWORD *)(v99 + 96)) & 0xFFFC00FF;
    *(_DWORD *)(v99 + 96) = v42;
    if ( (v42 & 1) != 0 )
    {
      TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)(v36 + 176),
        (float *)(v5 + 152));
    }
  }
  if ( (*(_BYTE *)(v5 + 107) & 4) != 0 )
  {
    v43 = CPreComputeContext::ProcessPostSubgraphWindowBackdropInput(this, (struct CVisual *)v5);
    v44 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1425LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v43);
      return v44;
    }
  }
  v45 = *(_QWORD *)this;
  v46 = *((_QWORD *)this + 1);
  while ( v45 != v46 )
  {
    v47 = CVisual::FindTreeData((CVisual *)v5, *(const struct CVisualTree **)(v45 + 328));
    v48 = v47;
    if ( *((_BYTE *)v47 + 8) )
    {
      v49 = *(_DWORD *)(v45 + 280);
      if ( v49 )
      {
        *(_DWORD *)(v45 + 280) = v49 - 1;
      }
      *((_BYTE *)v47 + 8) = 0;
    }
    if ( *((_BYTE *)v47 + 9) )
    {
      v50 = *(_DWORD *)(v45 + 304);
      if ( v50 )
      {
        *(_DWORD *)(v45 + 304) = v50 - 1;
      }
      *((_BYTE *)v48 + 9) = 0;
    }
    v45 += 352LL;
  }
  if ( (*(_BYTE *)(v5 + 104) & 4) != 0 )
  {
    v51 = *((_DWORD *)this + 284);
    if ( v51 )
    {
      *((_DWORD *)this + 284) = v51 - 1;
    }
  }
  if ( (*(_BYTE *)(v5 + 104) & 2) != 0 )
  {
    v52 = *((_DWORD *)this + 278);
    if ( v52 )
    {
      *((_DWORD *)this + 278) = v52 - 1;
    }
  }
  if ( (*(_BYTE *)(v5 + 104) & 8) != 0 )
  {
    v53 = *((_DWORD *)this + 290);
    if ( v53 )
    {
      *((_DWORD *)this + 290) = v53 - 1;
    }
  }
  if ( (*(_BYTE *)(v5 + 104) & 0x10) != 0 )
  {
    *((_BYTE *)this + 1616) = *((_BYTE *)this + 1616) == 0;
  }
  if ( (*(_BYTE *)(v5 + 107) & 1) != 0 )
  {
    v54 = CPreComputeContext::ProcessPostSubgraphBackdropInput(this, (struct CVisual *)v5, v96);
    v55 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1473LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v54);
      return v55;
    }
  }
  if ( (**(_DWORD **)(v5 + 232) & 0x400000) != 0 )
  {
    v56 = CPreComputeContext::ProcessPostSubgraphWindowBackgroundTreatment(this, (struct CVisual *)v5, v96);
    v57 = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1478LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v56);
      return v57;
    }
  }
  if ( (*(_BYTE *)(v5 + 96) & 4) != 0 )
  {
    --*((_DWORD *)v98 + 85);
    v58 = CPreComputeContext::AddLocalBoundsToSubTreesDirtyRegion(this, (struct CVisual *)v5);
    v59 = v58;
    if ( v58 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1486LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v58);
      return v59;
    }
    if ( dword_18044BDF0 && (*(int *)(v5 + 264) > 0 || *(int *)(v5 + 268) > 0) )
    {
      v60 = (void **)DwmDbg::DbgString::DbgString((char **)&v99, word_180343A7C);
      *(_QWORD *)v100 = 0LL;
      *(_QWORD *)&v100[8] = a2;
      *(_QWORD *)v103 = &v103[24];
      *(_QWORD *)&v103[8] = &v103[24];
      *(_QWORD *)&v103[16] = &v103[56];
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::push_back(
        (detail::liberal_expansion_policy *)v103,
        v100);
      v61 = DwmDbg::DbgString::DbgString((char **)v97, "PreCompute-AddedDirtyRectInPostSubgraph");
      DwmDbg::Backdrops::LogTreeWalkEtwEvent(v61, (const void *)v5, (__int64 *)a2, (__int64)v103, v60);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v103);
    }
  }
  if ( TreeData )
  {
    v62 = *(_BYTE *)(v5 + 104);
    v99 = 0LL;
    if ( (v62 & 0x40) != 0 && v62 >> 7 != (((*(int *)(v5 + 96) >> 8) & 0x20) != 0) )
    {
      v63 = (*(_DWORD *)(v5 + 96) >> 6) ^ (v62 ^ (*(_DWORD *)(v5 + 96) >> 6)) & 0x7F;
      *(_BYTE *)(v5 + 104) = v63;
      v64 = *(_QWORD *)(v5 + 224);
      if ( *(int *)(v64 + 4) < 0 )
      {
        v66 = *(_DWORD *)(v64 + 12);
        v67 = (int *)(v64 + 12);
        if ( (v66 & 0x7F000000) != 0x1000000 )
        {
          do
          {
            v67 = (int *)((char *)v67 + (v66 & 0xFFFFFF) + 4);
            v66 = *v67;
          }
          while ( (*v67 & 0x7F000000) != 0x1000000 );
        }
        v65 = *(_QWORD *)(v67 + 1);
      }
      else
      {
        v65 = 0LL;
      }
      *(_QWORD *)&v99 = v65;
      v68 = (_QWORD *)((char *)this + 1432);
      DWORD2(v99) = v63 >> 7;
      v69 = *((_DWORD *)this + 364);
      v70 = v69 + 1;
      if ( v69 + 1 < v69 )
      {
        v71 = -2147024362;
        v72 = 181;
        v73 = -2147024362;
LABEL_112:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v73, v72, 0LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1508LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
          (const char *)(unsigned int)v71);
        return (unsigned int)v71;
      }
      if ( v70 > *((_DWORD *)this + 363) )
      {
        *(_QWORD *)v97 = &v99;
        v71 = DynArrayImpl<0>::Grow((__int64)this + 1432, 0x10u, 1, 0, (unsigned __int64 *)v97);
        v73 = v71;
        if ( v71 < 0 )
        {
          v72 = 192;
          goto LABEL_112;
        }
        *(_OWORD *)((unsigned int)(16 * (*((_DWORD *)this + 364))++) + *v68) = **(_OWORD **)v97;
      }
      else
      {
        *(_OWORD *)(*v68 + 16LL * *((unsigned int *)this + 364)) = v99;
        *((_DWORD *)this + 364) = v70;
      }
    }
    InputHandle = CVisual::GetInputHandle((CVisual *)v5);
    if ( InputHandle )
    {
      if ( ((*(_BYTE *)(v5 + 104) & 0x20) != 0 || *((_BYTE *)this + 1616)) && IsNotifyInputSinkParentedPresent() )
      {
        v77 = *((_DWORD *)this + 290);
        v78 = 0LL;
        if ( v77 )
        {
          v78 = (__int64 *)(*((_QWORD *)this + 144) + 8LL * (unsigned int)(v77 - 1));
        }
        NotifyInputSinkParented((__int64)InputHandle, *v78);
      }
      if ( (*(_BYTE *)(v5 + 104) & 0x20) != 0 || CTreeData::WorldTransformChangedInCurrentFrame((CTreeData *)TreeData) )
      {
        v79 = *(_OWORD *)(TreeData + 35);
        v80 = (__int64 *)((char *)this + 1512);
        *(_QWORD *)v103 = InputHandle;
        v81 = *((unsigned int *)this + 384);
        *(_OWORD *)&v103[8] = v79;
        v82 = (unsigned int)(v81 + 1);
        *(_OWORD *)&v103[24] = *(_OWORD *)(TreeData + 37);
        *(_OWORD *)&v103[40] = *(_OWORD *)(TreeData + 39);
        *(_OWORD *)&v103[56] = *(_OWORD *)(TreeData + 41);
        if ( (unsigned int)v82 < (unsigned int)v81 )
        {
          v83 = -2147024362;
          v84 = 181;
          LODWORD(v75) = -2147024362;
LABEL_125:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v75, v84, 0LL);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1539LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
            (const char *)v83);
          return v83;
        }
        if ( (unsigned int)v82 > *((_DWORD *)this + 383) )
        {
          *(_QWORD *)v97 = v103;
          v83 = DynArrayImpl<0>::Grow((__int64)this + 1512, 0x48u, 1, 0, (unsigned __int64 *)v97);
          v75 = v83;
          if ( (v83 & 0x80000000) != 0 )
          {
            v84 = 192;
            goto LABEL_125;
          }
          v85 = *v80;
          v87 = *(_OWORD **)v97;
          v82 = (unsigned int)(72 * *((_DWORD *)this + 384));
          *(_OWORD *)(v82 + v85) = **(_OWORD **)v97;
          *(_OWORD *)(v82 + v85 + 16) = v87[1];
          *(_OWORD *)(v82 + v85 + 32) = v87[2];
          *(_OWORD *)(v82 + v85 + 48) = v87[3];
          *(_QWORD *)(v82 + v85 + 64) = *((_QWORD *)v87 + 8);
          ++*((_DWORD *)this + 384);
        }
        else
        {
          v85 = 9 * v81;
          v86 = *v80;
          *(_OWORD *)(v86 + 8 * v85) = *(_OWORD *)v103;
          *(_OWORD *)(v86 + 8 * v85 + 16) = *(_OWORD *)&v103[16];
          *(_OWORD *)(v86 + 8 * v85 + 32) = *(_OWORD *)&v103[32];
          *(_OWORD *)(v86 + 8 * v85 + 48) = *(_OWORD *)&v103[48];
          *(_QWORD *)(v86 + 8 * v85 + 64) = *(_QWORD *)&v103[64];
          *((_DWORD *)this + 384) = v82;
        }
        if ( IsNotifyInputSinkTransformChangedPresent(v85, v82, v74, v75) )
        {
          NotifyInputSinkTransformChanged((__int64)InputHandle, (__int64)&v103[8]);
        }
      }
    }
    *(_BYTE *)(v5 + 104) &= ~0x20u;
  }
  v88 = *(CBspPreComputeHelper **)this;
  v89 = (CBspPreComputeHelper *)*((_QWORD *)this + 1);
  while ( v88 != v89 )
  {
    if ( v5 == *(_QWORD *)(*((_QWORD *)v88 + 41) + 72LL) )
    {
      v90 = 0LL;
    }
    else
    {
      v90 = *(const struct CVisual **)(v5 + 88);
    }
    v91 = CBspPreComputeHelper::PreComputePostSubgraph(v88, (struct CVisual *)v5, v90);
    v92 = v91;
    if ( v91 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1556LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
        (const char *)(unsigned int)v91);
      return v92;
    }
    v88 = (CBspPreComputeHelper *)((char *)v88 + 352);
  }
  if ( (*(_DWORD *)(v5 + 96) & 0x40000000) != 0 )
  {
    v93 = *((_DWORD *)this + 272);
    if ( v93 )
    {
      *((_DWORD *)this + 272) = v93 - 1;
    }
  }
  v94 = CVisual::Has3DContent((CVisual *)v5);
  v95 = v98;
  if ( v94 )
  {
    --*((_DWORD *)v98 + 84);
  }
  *(_BYTE *)(v5 + 104) &= 0xE0u;
  *(_BYTE *)(v5 + 96) = 0;
  if ( *(_QWORD *)(*((_QWORD *)v95 + 41) + 72LL) == v5 )
  {
    CPreComputeContext::SubTreeContext::EndWalk(v95, 0);
LABEL_137:
    detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::pop_back((__int64 *)this);
  }
  return 0LL;
}
