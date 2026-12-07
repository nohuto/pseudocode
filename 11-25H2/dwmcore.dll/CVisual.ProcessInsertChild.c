/*
 * XREFs of ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?IsOfType@CBaseExpression@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSectionBase@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CVisual::ProcessInsertChild(
        CMaskBrush **this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_INSERTCHILD *a3)
{
  bool (__fastcall *v4)(__int64, int); // r9
  unsigned int v5; // edx
  unsigned int *v7; // rdi
  __int64 v8; // rax
  _DWORD *v9; // rsi
  _QWORD *v10; // r14
  _DWORD *v11; // r15
  _QWORD *v12; // r12
  CVisual **v13; // r13
  unsigned int v14; // edx
  unsigned __int64 *v15; // r11
  CVisual *v16; // r12
  char v17; // di
  CMaskBrush *v18; // rbx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // rdx
  bool v23; // zf
  unsigned __int64 *v24; // rdx
  DWORD v25; // ebx
  DWORD v26; // r15d
  unsigned __int64 v27; // r9
  CVisual *v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // r8
  unsigned __int64 *v31; // rdi
  unsigned __int64 v32; // rdx
  int v33; // r8d
  int v34; // eax
  CVisual *v35; // rax
  __int64 (__fastcall *v36)(CResource *); // rax
  CVisual *v37; // r8
  __int64 v38; // rax
  _BYTE *v39; // rdx
  __int64 i; // rcx
  _QWORD ***v41; // rax
  _QWORD **v42; // rax
  CMaskBrush *v43; // rax
  unsigned __int64 v44; // rdx
  __int64 (__fastcall *v45)(__int64, __int64, __int64); // r8
  struct CProcessAttribution *(__fastcall *v46)(CWindowNode *); // rax
  CMaskBrush *v47; // rbx
  char v48; // cl
  __int64 v49; // rax
  struct CProcessAttribution *(__fastcall *v50)(CWindowNode *); // rax
  CMaskBrush *v51; // rax
  unsigned __int64 v52; // rax
  struct CProcessAttribution *(__fastcall *v53)(CWindowNode *); // rax
  CVisual *v54; // rax
  __int64 v55; // r14
  __int64 v56; // rbx
  char v57; // al
  __int64 v58; // rax
  struct CProcessAttribution *(__fastcall *v59)(CResource *); // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rbx
  int v66; // r8d
  int v67; // eax
  __int64 v69; // rbp
  unsigned __int64 v70; // rdi
  __int64 v71; // rsi
  __int64 v72; // rcx
  CResource *v73; // rcx
  void (__fastcall *v74)(CResource *, _QWORD, CMaskBrush *); // rax
  unsigned int v75; // edx
  __int64 v76; // rsi
  __int64 v77; // rbp
  unsigned __int64 v78; // rdi
  __int64 v79; // rcx
  CResource *v80; // rcx
  void (__fastcall *v81)(CResource *, __int64, __int64); // rax
  unsigned int v82; // edx
  unsigned __int64 v83; // rax
  unsigned int v84; // ecx
  __int64 v85; // rax
  unsigned __int64 v86; // rbx
  __int64 v87; // rcx
  unsigned __int64 v88; // rbx
  unsigned int v89; // eax
  unsigned __int64 v90; // rdi
  __int64 v91; // rsi
  __int64 v92; // rbx
  CMaskBrush *v93; // rcx
  CVisual **v94; // rcx
  unsigned __int64 v95; // rax
  void (__fastcall *v96)(CVisual **, _QWORD, CMaskBrush **); // rax
  unsigned int v97; // edx
  __int64 v98; // rsi
  unsigned __int64 v99; // rdi
  __int64 v100; // rbx
  unsigned __int64 v101; // rcx
  CResource *v102; // rcx
  void (__fastcall *v103)(CResource *, __int64, CVisual **); // rax
  unsigned int v104; // edx
  _QWORD *j; // rcx
  __int64 v106; // r13
  __int64 v107; // rcx
  bool (__fastcall *v108)(__int64, int); // rax
  __int64 v109; // rbx
  __int64 v110; // rcx
  bool (__fastcall *v111)(__int64, int); // rax
  bool v112; // al
  unsigned __int64 v113; // rbx
  CVisual *v114; // rcx
  CVisual *v115; // rcx
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v118; // rdi
  CProjectedShadowCaster **k; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v122; // [rsp+88h] [rbp+10h] BYREF
  __int64 v123; // [rsp+90h] [rbp+18h]
  CVisual **v124; // [rsp+98h] [rbp+20h]

  v4 = CKeyframeAnimation::IsOfType;
  v5 = *((_DWORD *)a3 + 2);
  if ( v5 )
  {
    v7 = (unsigned int *)((char *)a2 + 28);
    if ( v5 < *((_DWORD *)a2 + 7) )
    {
      v8 = *((_QWORD *)a2 + 5);
      v9 = (_DWORD *)((char *)a2 + 24);
      v10 = (_QWORD *)((char *)a2 + 40);
      if ( *(_DWORD *)(*((_DWORD *)a2 + 6) * v5 + v8) )
      {
        v12 = (_QWORD *)((char *)a2 + 40);
        v11 = (_DWORD *)((char *)a2 + 24);
        v106 = v8 + *v9 * v5;
        v107 = *(_QWORD *)(v106 + 8);
        if ( !v107 )
        {
          goto LABEL_5;
        }
        v108 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v107 + 64LL);
        if ( v108 == CKeyframeAnimation::IsOfType )
        {
          if ( !CBaseExpression::IsOfType(v107, 180) )
          {
            goto LABEL_5;
          }
        }
        else if ( v108 != CVisual::IsOfType )
        {
          if ( v108 == CSharedSection::IsOfType )
          {
            if ( !CSharedSectionBase::IsOfType(v107, 180) )
            {
              goto LABEL_5;
            }
          }
          else if ( !((unsigned __int8 (__fastcall *)(__int64, __int64, bool (__fastcall *)(__int64, int), bool (__fastcall *)(__int64, int)))v108)(
                       v107,
                       180LL,
                       CVisual::IsOfType,
                       CKeyframeAnimation::IsOfType) )
          {
            goto LABEL_5;
          }
        }
        v13 = *(CVisual ***)(v106 + 8);
        v7 = (unsigned int *)((char *)a2 + 28);
        goto LABEL_8;
      }
    }
  }
  v11 = (_DWORD *)((char *)a2 + 24);
  v12 = (_QWORD *)((char *)a2 + 40);
  v9 = (_DWORD *)((char *)a2 + 24);
  v10 = (_QWORD *)((char *)a2 + 40);
  v7 = (unsigned int *)((char *)a2 + 28);
LABEL_5:
  v13 = 0LL;
LABEL_8:
  v14 = *((_DWORD *)a3 + 3);
  v124 = v13;
  if ( !v14 )
  {
    goto LABEL_11;
  }
  if ( v14 >= *v7 )
  {
    goto LABEL_11;
  }
  if ( !*(_DWORD *)(*v11 * v14 + *v12) )
  {
    goto LABEL_11;
  }
  v109 = *v10 + *v9 * v14;
  v110 = *(_QWORD *)(v109 + 8);
  if ( !v110 )
  {
    goto LABEL_11;
  }
  v111 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v110 + 64LL);
  if ( v111 == CKeyframeAnimation::IsOfType )
  {
    v112 = CBaseExpression::IsOfType(v110, 180);
    goto LABEL_213;
  }
  if ( v111 != CVisual::IsOfType )
  {
    if ( v111 == CSharedSection::IsOfType )
    {
      v112 = CSharedSectionBase::IsOfType(v110, 180);
LABEL_213:
      if ( v112 )
      {
        goto LABEL_216;
      }
LABEL_11:
      v15 = 0LL;
      goto LABEL_12;
    }
    if ( !((unsigned __int8 (__fastcall *)(__int64, __int64, bool (__fastcall *)(__int64, int), bool (__fastcall *)(__int64, int)))v111)(
            v110,
            180LL,
            CKeyframeAnimation::IsOfType,
            v4) )
    {
      goto LABEL_11;
    }
  }
LABEL_216:
  v15 = *(unsigned __int64 **)(v109 + 8);
LABEL_12:
  if ( !v13 )
  {
    v26 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xC9Du, 0LL);
    return v26;
  }
  v16 = (CVisual *)this;
  v17 = *((_BYTE *)a3 + 16);
  if ( v13[11] == (CVisual *)this )
  {
    v26 = -2147024809;
    v89 = 560;
    v25 = -2147024809;
    goto LABEL_173;
  }
  v18 = this[10];
  if ( ((unsigned __int8)v18 & 2) != 0 )
  {
    v19 = *(_QWORD *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v19 = (unsigned __int8)v18 & 1;
  }
  if ( v15 )
  {
    if ( !v19 )
    {
      goto LABEL_219;
    }
    v20 = v19 - 1;
    v21 = (unsigned __int64 *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFCuLL);
    v4 = (bool (__fastcall *)(__int64, int))(8 * v19 + 8);
    while ( 1 )
    {
      if ( ((unsigned __int64)this[10] & 2) != 0 )
      {
        v22 = *v21;
      }
      else
      {
        v22 = (unsigned __int8)v18 & 1;
      }
      if ( v20 >= v22 )
      {
        v21 = (unsigned __int64 *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v23 = v22 == 1;
        v24 = v21;
        if ( !v23 )
        {
          v24 = *(unsigned __int64 **)((char *)v4 + (_QWORD)v21);
        }
        if ( v24 == v15 )
        {
LABEL_26:
          if ( v19 )
          {
            if ( !v17 )
            {
              --v19;
            }
            goto LABEL_29;
          }
LABEL_219:
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            582LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
            (const char *)v4);
        }
      }
      --v20;
      v4 = (bool (__fastcall *)(__int64, int))((char *)v4 - 8);
      if ( !--v19 )
      {
        goto LABEL_26;
      }
    }
  }
  v83 = 0LL;
  if ( !v17 )
  {
    v83 = v19;
  }
  v19 = v83;
LABEL_29:
  LODWORD(v122) = CPtrArrayBase::InsertAt((CPtrArrayBase *)(this + 10), (unsigned __int64)v13, v19);
  v25 = v122;
  v26 = v122;
  if ( (int)v122 < 0 )
  {
    v89 = 590;
LABEL_173:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, v89, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xCA0u, 0LL);
    return v26;
  }
  (*((void (__fastcall **)(CVisual **))*v13 + 1))(v13);
  v28 = v13[11];
  if ( !v28 )
  {
    goto LABEL_45;
  }
  v29 = *((_QWORD *)v28 + 10);
  v30 = v29 & 2;
  if ( (v29 & 2) != 0 )
  {
    v31 = (unsigned __int64 *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
    v32 = *(_QWORD *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    v32 = v29 & 1;
    v31 = (unsigned __int64 *)(v29 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( v32 == 1 )
  {
    if ( v13 != (CVisual **)v31 )
    {
      goto LABEL_45;
    }
    *((_QWORD *)v28 + 10) = 0LL;
  }
  else
  {
    if ( !v32 )
    {
      goto LABEL_45;
    }
    v84 = 0;
    v85 = 0LL;
    do
    {
      if ( v13 == (CVisual **)v31[v85 + 2] )
      {
        break;
      }
      v85 = ++v84;
    }
    while ( v84 < v32 );
    v27 = v84;
    if ( v84 >= v32 )
    {
      goto LABEL_45;
    }
    if ( (v29 & 2) != 0 )
    {
      v86 = *v31;
    }
    else
    {
      v86 = v29 & 1;
    }
    if ( v84 < v86 )
    {
      v87 = 1LL;
      if ( v86 - v27 <= 1 )
      {
        v87 = v86 - v27;
      }
      if ( v86 == v87 )
      {
        if ( v86 > 1 )
        {
          operator delete(v31);
        }
        *((_QWORD *)v28 + 10) = 0LL;
      }
      else
      {
        v88 = v86 - v87;
        if ( v88 == 1 )
        {
          v113 = v31[(v87 & (v27 - 1)) + 2];
          operator delete(v31);
          *((_QWORD *)v28 + 10) = v113 | 1;
        }
        else
        {
          if ( v27 < v88 )
          {
            memmove_0(&v31[v27 + 2], &v31[v27 + 2 + v87], 8 * (v88 - v27));
          }
          *v31 = v88;
        }
      }
    }
  }
  if ( (*((_BYTE *)v13 + 106) & 0x40) != 0 )
  {
    CVisual::DirtyForInvisibleChild(v28, (struct CVisual *)v13, v30, (const char *)v27);
    v33 = *((_DWORD *)v13 + 66) + 1;
    if ( (*((_BYTE *)v13 + 107) & 1) == 0 )
    {
      v33 = *((_DWORD *)v13 + 66);
    }
    v34 = *((_DWORD *)v13 + 67) + 1;
    if ( (*((_BYTE *)v13 + 107) & 4) == 0 )
    {
      v34 = *((_DWORD *)v13 + 67);
    }
    if ( v33 || v34 )
    {
      v115 = v28;
      do
      {
        *((_DWORD *)v28 + 66) -= v33;
        *((_DWORD *)v28 + 67) -= v34;
        if ( (*((_BYTE *)v28 + 106) & 0x40) == 0 )
        {
          break;
        }
        v28 = (CVisual *)*((_QWORD *)v28 + 11);
        if ( v115 )
        {
          v115 = (CVisual *)*((_QWORD *)v115 + 11);
          if ( v115 )
          {
            v115 = (CVisual *)*((_QWORD *)v115 + 11);
          }
        }
      }
      while ( v28 != v115 );
    }
  }
  v35 = *v13;
  v13[11] = 0LL;
  v36 = (__int64 (__fastcall *)(CResource *))*((_QWORD *)v35 + 2);
  if ( v36 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v13);
  }
  else
  {
    v36((CResource *)v13);
  }
LABEL_45:
  v13[11] = (CVisual *)this;
  CVisual::OnOuterTransformChanged((CVisual *)v13);
  *((_BYTE *)v13 + 466) = 1;
  v37 = v13[29];
  if ( *(int *)v37 < 0 )
  {
    v38 = *((unsigned int *)v37 + 1);
    v39 = (char *)v37 + 8;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v38; ++v39 )
    {
      if ( *v39 == 1 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)i >= (unsigned int)v38 )
    {
      v41 = 0LL;
    }
    else
    {
      v41 = (_QWORD ***)((char *)v37 + v38 + 8 * i - (((_BYTE)v38 + 15) & 7) + 15);
    }
    v42 = *v41;
    if ( v42 )
    {
      for ( j = *v42; j != v42; j = (_QWORD *)*j )
      {
        *((_BYTE *)j - 214) = 1;
      }
    }
  }
  if ( (*(_DWORD *)v13[29] & 0x80000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)v13);
    v118 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
    for ( k = *(CProjectedShadowCaster ***)ProjectedShadowCasters; k != v118; ++k )
    {
      CProjectedShadowCaster::InvalidateMaskContent(*k);
    }
  }
  if ( (*((_BYTE *)v13 + 106) & 0x40) == 0 )
  {
    return v26;
  }
  v43 = this[4];
  if ( ((unsigned __int8)v43 & 2) != 0 )
  {
    v43 = *(CMaskBrush **)((unsigned __int64)v43 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v43) = (unsigned __int8)v43 & 1;
  }
  v44 = (unsigned __int64)CCachedVisualImage::NotifyOnChanged;
  v45 = CCaptureRenderTarget::NotifyOnChanged;
  if ( (_DWORD)v43 )
  {
    v90 = 0LL;
    v91 = (unsigned int)v43;
    v92 = 16LL;
    do
    {
      v93 = this[4];
      if ( ((unsigned __int8)v93 & 2) != 0 )
      {
        v94 = (CVisual **)((unsigned __int64)v93 & 0xFFFFFFFFFFFFFFFCuLL);
        v95 = (unsigned __int64)*v94;
      }
      else
      {
        v95 = (unsigned __int64)this[4] & 1;
        v94 = (CVisual **)((unsigned __int64)v93 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v90 >= v95 )
      {
        v94 = 0LL;
      }
      else if ( v95 != 1 )
      {
        _mm_lfence();
        v94 = *(CVisual ***)(((unsigned __int64)this[4] & 0xFFFFFFFFFFFFFFFCuLL) + v92);
      }
      if ( v94 != (CVisual **)this[11] )
      {
        v96 = (void (__fastcall *)(CVisual **, _QWORD, CMaskBrush **))*((_QWORD *)*v94 + 10);
        if ( (char *)v96 == (char *)CVisualSurface::NotifyOnChanged )
        {
          v97 = 6;
          if ( this != (CMaskBrush **)v94[9] )
          {
            v97 = 0;
          }
          CResource::NotifyOnChanged((CResource *)v94, v97, (CMaskBrush *)this);
        }
        else if ( (char *)v96 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CResource::NotifyOnChanged((CResource *)v94, 0, (CMaskBrush *)this);
        }
        else if ( (char *)v96 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v94, 0LL, (__int64)this);
        }
        else
        {
          v96(v94, 0LL, this);
        }
        v45 = CCaptureRenderTarget::NotifyOnChanged;
        v44 = (unsigned __int64)CCachedVisualImage::NotifyOnChanged;
      }
      ++v90;
      v92 += 8LL;
      --v91;
    }
    while ( v91 );
  }
  v46 = (struct CProcessAttribution *(__fastcall *)(CWindowNode *))*((_QWORD *)*this + 20);
  if ( v46 != CResource::GetProcessAttributionNoRef )
  {
    if ( v46 == CWindowNode::GetProcessAttributionNoRef )
    {
      CWindowNode::GetProcessAttributionNoRef((CWindowNode *)this);
    }
    else
    {
      ((void (__fastcall *)(CMaskBrush **, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v46)(
        this,
        CCachedVisualImage::NotifyOnChanged,
        CCaptureRenderTarget::NotifyOnChanged);
    }
  }
  *((_BYTE *)this + 96) |= 0x11u;
  v47 = this[11];
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v47 )
      {
        goto LABEL_65;
      }
      v48 = *((_BYTE *)v47 + 96);
      if ( (v48 & 0x11) == 0x11 )
      {
        goto LABEL_65;
      }
      *((_BYTE *)v47 + 96) = v48 | 0x11;
      v49 = *((_QWORD *)v47 + 4);
      if ( (v49 & 2) != 0 )
      {
        v49 = *(_QWORD *)(v49 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v49) = v49 & 1;
      }
      if ( (_DWORD)v49 )
      {
        break;
      }
LABEL_63:
      v50 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v47 + 160LL);
      if ( v50 != CResource::GetProcessAttributionNoRef && v50 != CWindowNode::GetProcessAttributionNoRef )
      {
        ((void (__fastcall *)(CMaskBrush *, unsigned __int64, __int64 (__fastcall *)(__int64, __int64, __int64)))v50)(
          v47,
          v44,
          v45);
      }
      v51 = v47;
      v47 = (CMaskBrush *)*((_QWORD *)v47 + 11);
      if ( (*((_BYTE *)v51 + 106) & 0x40) == 0 )
      {
        goto LABEL_65;
      }
    }
    v69 = (unsigned int)v49;
    v70 = 0LL;
    v71 = 16LL;
    while ( 1 )
    {
      v72 = *((_QWORD *)v47 + 4);
      if ( (v72 & 2) != 0 )
      {
        v44 = *(_QWORD *)(v72 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v44 = *((_QWORD *)v47 + 4) & 1LL;
      }
      if ( v70 >= v44 )
      {
        v73 = 0LL;
      }
      else if ( v44 == 1 )
      {
        v73 = (CResource *)(v72 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v73 = *(CResource **)((*((_QWORD *)v47 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v71);
      }
      if ( v73 == *((CResource **)v47 + 11) )
      {
        goto LABEL_113;
      }
      v74 = *(void (__fastcall **)(CResource *, _QWORD, CMaskBrush *))(*(_QWORD *)v73 + 80LL);
      if ( (char *)v74 == (char *)CVisualSurface::NotifyOnChanged )
      {
        v75 = 6;
        if ( v47 != *((CMaskBrush **)v73 + 9) )
        {
          v75 = 0;
        }
      }
      else
      {
        v75 = 0;
        if ( (char *)v74 != (char *)CCachedVisualImage::NotifyOnChanged )
        {
          if ( (char *)v74 == (char *)CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v73, 0LL, (__int64)v47);
          }
          else
          {
            v74(v73, 0LL, v47);
          }
          goto LABEL_113;
        }
      }
      CResource::NotifyOnChanged(v73, v75, v47);
LABEL_113:
      ++v70;
      v71 += 8LL;
      if ( !--v69 )
      {
        v26 = v122;
        v13 = v124;
        v16 = (CVisual *)this;
        goto LABEL_63;
      }
    }
  }
LABEL_65:
  v52 = (unsigned __int64)v13[4];
  if ( (v52 & 2) != 0 )
  {
    v52 = *(_QWORD *)(v52 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v52) = v52 & 1;
  }
  if ( (_DWORD)v52 )
  {
    v45 = 0LL;
    v98 = (unsigned int)v52;
    v99 = 0LL;
    v100 = 16LL;
    do
    {
      v101 = (unsigned __int64)v13[4];
      if ( (v101 & 2) != 0 )
      {
        v44 = *(_QWORD *)(v101 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v44 = (unsigned __int64)v13[4] & 1;
      }
      if ( v99 >= v44 )
      {
        v102 = 0LL;
      }
      else if ( v44 == 1 )
      {
        v102 = (CResource *)(v101 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v102 = *(CResource **)(((unsigned __int64)v13[4] & 0xFFFFFFFFFFFFFFFCuLL) + v100);
      }
      if ( v102 != v13[11] )
      {
        v103 = *(void (__fastcall **)(CResource *, __int64, CVisual **))(*(_QWORD *)v102 + 80LL);
        if ( (char *)v103 == (char *)CVisualSurface::NotifyOnChanged )
        {
          v104 = 6;
          if ( v13 != *((CVisual ***)v102 + 9) )
          {
            v104 = 1;
          }
          CResource::NotifyOnChanged(v102, v104, (CMaskBrush *)v13);
        }
        else if ( (char *)v103 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CResource::NotifyOnChanged(v102, 6u, (CMaskBrush *)v13);
        }
        else if ( (char *)v103 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v102, 1LL, (__int64)v13);
        }
        else
        {
          v103(v102, 1LL, v13);
        }
        v45 = 0LL;
      }
      ++v99;
      v100 += 8LL;
      --v98;
    }
    while ( v98 );
    v26 = v122;
    v16 = (CVisual *)this;
  }
  v53 = (struct CProcessAttribution *(__fastcall *)(CWindowNode *))*((_QWORD *)*v13 + 20);
  if ( v53 != CResource::GetProcessAttributionNoRef )
  {
    if ( v53 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v13);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual **, unsigned __int64, _QWORD))v53)(
                                                                v13,
                                                                v44,
                                                                v45);
    }
    v55 = (__int64)ProcessAttributionNoRef;
LABEL_71:
    *((_BYTE *)v13 + 96) |= 4u;
    v123 = v55;
    if ( v55 )
    {
      ++*(_DWORD *)(v55 + 28);
    }
    goto LABEL_73;
  }
  v54 = v13[7];
  if ( v54 )
  {
    v55 = *((_QWORD *)v54 + 8);
    goto LABEL_71;
  }
  *((_BYTE *)v13 + 96) |= 4u;
  v55 = 0LL;
  v123 = 0LL;
LABEL_73:
  v56 = (__int64)v13[11];
  if ( (*((_BYTE *)v13 + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v56 || (v57 = *(_BYTE *)(v56 + 96), v57 < 0) )
      {
LABEL_86:
        v26 = v122;
        v16 = (CVisual *)this;
        goto LABEL_87;
      }
      *(_BYTE *)(v56 + 96) = v57 | 0x80;
      v58 = *(_QWORD *)(v56 + 32);
      if ( (v58 & 2) != 0 )
      {
        v58 = *(_QWORD *)(v58 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v58) = v58 & 1;
      }
      if ( (_DWORD)v58 )
      {
        v76 = 16LL;
        v77 = (unsigned int)v58;
        v78 = 0LL;
        do
        {
          v79 = *(_QWORD *)(v56 + 32);
          if ( (v79 & 2) != 0 )
          {
            v44 = *(_QWORD *)(v79 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v44 = *(_QWORD *)(v56 + 32) & 1LL;
          }
          if ( v78 >= v44 )
          {
            v80 = 0LL;
          }
          else if ( v44 == 1 )
          {
            v80 = (CResource *)(v79 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v80 = *(CResource **)((*(_QWORD *)(v56 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v76);
          }
          if ( v80 != *(CResource **)(v56 + 88) )
          {
            v81 = *(void (__fastcall **)(CResource *, __int64, __int64))(*(_QWORD *)v80 + 80LL);
            if ( (char *)v81 == (char *)CVisualSurface::NotifyOnChanged )
            {
              v82 = 6;
              if ( v56 != *((_QWORD *)v80 + 9) )
              {
                v82 = 1;
              }
              CResource::NotifyOnChanged(v80, v82, (CMaskBrush *)v56);
            }
            else if ( (char *)v81 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CResource::NotifyOnChanged(v80, 6u, (CMaskBrush *)v56);
            }
            else if ( (char *)v81 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v80, 1LL, v56);
            }
            else
            {
              v81(v80, 1LL, v56);
            }
          }
          ++v78;
          v76 += 8LL;
          --v77;
        }
        while ( v77 );
        v55 = v123;
        v13 = v124;
      }
      v59 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)v56 + 160LL);
      if ( v59 != CResource::GetProcessAttributionNoRef )
      {
        break;
      }
      v60 = *(_QWORD *)(v56 + 56);
      if ( v60 )
      {
        v61 = *(_QWORD *)(v60 + 64);
        goto LABEL_82;
      }
LABEL_85:
      v62 = v56;
      v56 = *(_QWORD *)(v56 + 88);
      if ( (*(_BYTE *)(v62 + 106) & 0x40) == 0 )
      {
        goto LABEL_86;
      }
    }
    if ( v59 == CWindowNode::GetProcessAttributionNoRef )
    {
      v61 = *(_QWORD *)(v56 + 824);
    }
    else
    {
      v61 = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))v59)(v56, v44, 0LL);
    }
LABEL_82:
    if ( v61 && v55 != v61 )
    {
      ++*(_DWORD *)(v61 + 24);
      v55 = v61;
      v123 = v61;
    }
    goto LABEL_85;
  }
LABEL_87:
  if ( (*((_BYTE *)v13 + 105) & 0x20) != 0 )
  {
    v63 = *((_QWORD *)v16 + 3);
    v122 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v122);
    v64 = *(_QWORD *)(v63 + 680);
    if ( v64 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 8LL))(v64);
      v65 = *(_QWORD *)(v63 + 680);
      if ( v65 )
      {
        CManipulationManager::QueueMidManipulationUpdate(v65, 2u, (__int64)v13);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
      }
    }
  }
  v66 = *((_DWORD *)v13 + 67) + 1;
  if ( (*((_BYTE *)v13 + 107) & 4) == 0 )
  {
    v66 = *((_DWORD *)v13 + 67);
  }
  v67 = *((_DWORD *)v13 + 66) + 1;
  if ( (*((_BYTE *)v13 + 107) & 1) == 0 )
  {
    v67 = *((_DWORD *)v13 + 66);
  }
  if ( v67 || v66 )
  {
    v114 = v16;
    do
    {
      *((_DWORD *)v16 + 66) += v67;
      *((_DWORD *)v16 + 67) += v66;
      if ( (*((_BYTE *)v16 + 106) & 0x40) == 0 )
      {
        break;
      }
      v16 = (CVisual *)*((_QWORD *)v16 + 11);
      if ( v114 )
      {
        v114 = (CVisual *)*((_QWORD *)v114 + 11);
        if ( v114 )
        {
          v114 = (CVisual *)*((_QWORD *)v114 + 11);
        }
      }
    }
    while ( v16 != v114 );
  }
  return v26;
}
