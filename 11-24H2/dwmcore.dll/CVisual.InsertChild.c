/*
 * XREFs of ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 * Callers:
 *     ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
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
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall CVisual::InsertChild(CVisual *this, CVisual **a2, struct CVisual *a3, struct CVisual *a4)
{
  char v4; // di
  CVisual **v6; // r12
  __int64 v8; // rcx
  __int64 v9; // r10
  struct CVisual *v10; // rbx
  struct CVisual **v11; // rcx
  struct CVisual *v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  bool v15; // zf
  signed __int32 v16; // eax
  unsigned int v17; // r15d
  unsigned __int64 v18; // r9
  CVisual *v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // r8
  unsigned __int64 *v22; // rdi
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rbx
  __int64 v25; // rcx
  int v26; // r8d
  int v27; // eax
  CVisual *v28; // rax
  __int64 (__fastcall *v29)(CResource *); // rax
  CVisual *v30; // r8
  __int64 v31; // rax
  _BYTE *v32; // rdx
  __int64 i; // rcx
  _QWORD ***v34; // rax
  _QWORD **v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  __int64 (__fastcall *v38)(CResource *, unsigned int, CMaskBrush *); // r8
  __int64 (__fastcall *v39)(__int64, __int64, __int64); // r9
  struct CProcessAttribution *(__fastcall *v40)(CWindowNode *); // rax
  CMaskBrush *v41; // rbx
  char v42; // cl
  __int64 v43; // rax
  struct CProcessAttribution *(__fastcall *v44)(CWindowNode *); // rax
  CMaskBrush *v45; // rax
  unsigned __int64 v46; // rax
  struct CProcessAttribution *(__fastcall *v47)(CWindowNode *); // rax
  CVisual *v48; // rax
  __int64 v49; // r14
  __int64 v50; // rbx
  char v51; // al
  __int64 v52; // rax
  struct CProcessAttribution *(__fastcall *v53)(CResource *); // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  CVisual *v57; // rdi
  __int64 v58; // rbx
  __int64 v59; // rcx
  __int64 v60; // rbx
  int v61; // r8d
  int v62; // eax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v65; // rdi
  __int64 v66; // rbp
  __int64 v67; // rsi
  __int64 v68; // rcx
  CResource *v69; // rcx
  void (__fastcall *v70)(CResource *, _QWORD, CMaskBrush *, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v71; // edx
  unsigned __int64 v72; // rdi
  __int64 v73; // rbp
  __int64 v74; // rsi
  __int64 v75; // rcx
  CResource *v76; // rcx
  void (__fastcall *v77)(CResource *, __int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v78; // edx
  struct CVisual *v79; // rax
  unsigned int v80; // ecx
  __int64 v81; // rax
  unsigned __int64 v82; // rbx
  unsigned __int64 v83; // rdi
  __int64 v84; // rsi
  __int64 v85; // rbx
  __int64 v86; // rcx
  CVisual **v87; // rcx
  unsigned __int64 v88; // rax
  void (__fastcall *v89)(CVisual **, _QWORD, CVisual *, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v90; // edx
  CVisual *v91; // r8
  unsigned __int64 v92; // rdi
  __int64 v93; // rsi
  __int64 v94; // rbx
  unsigned __int64 v95; // rcx
  CResource *v96; // rcx
  void (__fastcall *v97)(CResource *, __int64, CVisual **, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v98; // edx
  _QWORD *j; // rcx
  unsigned __int64 v100; // rbx
  CVisual *v101; // rcx
  CVisual *v102; // rcx
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v105; // rdi
  CProjectedShadowCaster **k; // rbx
  unsigned int v107; // [rsp+30h] [rbp-48h]
  __int64 v108; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CVisual **v111; // [rsp+88h] [rbp+10h] BYREF

  v111 = a2;
  v4 = (char)a4;
  v6 = a2;
  if ( a2[11] == this )
  {
    v17 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x230u, 0LL);
    return v17;
  }
  v8 = *((_QWORD *)this + 10);
  v9 = v8 & 2;
  v10 = (struct CVisual *)(v8 & 1);
  v11 = (struct CVisual **)(v8 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v9 )
  {
    v12 = *v11;
  }
  else
  {
    v12 = v10;
  }
  if ( a3 )
  {
    if ( !v12 )
    {
      goto LABEL_190;
    }
    v13 = (unsigned __int64)v12 - 1;
    v14 = 8LL * (_QWORD)v12 + 8;
    do
    {
      if ( v9 )
      {
        a4 = *v11;
      }
      else
      {
        a4 = v10;
      }
      if ( v13 < (unsigned __int64)a4 )
      {
        v15 = a4 == (struct CVisual *)1;
        a4 = (struct CVisual *)v11;
        if ( !v15 )
        {
          a4 = *(struct CVisual **)((char *)v11 + v14);
        }
        if ( a4 == a3 )
        {
          break;
        }
      }
      --v13;
      v14 -= 8LL;
      v12 = (struct CVisual *)((char *)v12 - 1);
    }
    while ( v12 );
    if ( !v12 )
    {
LABEL_190:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        582LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
        (const char *)a4);
    }
    if ( !v4 )
    {
      v12 = (struct CVisual *)((char *)v12 - 1);
    }
  }
  else
  {
    v79 = 0LL;
    if ( !(_BYTE)a4 )
    {
      v79 = v12;
    }
    v12 = v79;
  }
  v16 = CPtrArrayBase::InsertAt((CVisual *)((char *)this + 80), (unsigned __int64)v6, (unsigned __int64)v12);
  v107 = v16;
  v17 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x24Eu, 0LL);
    return v17;
  }
  (*((void (__fastcall **)(CVisual **))*v6 + 1))(v6);
  v19 = v6[11];
  if ( v19 )
  {
    v20 = *((_QWORD *)v19 + 10);
    v21 = v20 & 2;
    if ( (v20 & 2) != 0 )
    {
      v22 = (unsigned __int64 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
      v23 = *(_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v23 = v20 & 1;
      v22 = (unsigned __int64 *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    if ( v23 == 1 )
    {
      if ( v6 != (CVisual **)v22 )
      {
        goto LABEL_45;
      }
      *((_QWORD *)v19 + 10) = 0LL;
    }
    else
    {
      if ( !v23 )
      {
        goto LABEL_45;
      }
      v80 = 0;
      v81 = 0LL;
      do
      {
        if ( v6 == (CVisual **)v22[v81 + 2] )
        {
          break;
        }
        v81 = ++v80;
      }
      while ( v80 < v23 );
      v18 = v80;
      if ( v80 >= v23 )
      {
        goto LABEL_45;
      }
      if ( (v20 & 2) != 0 )
      {
        v24 = *v22;
      }
      else
      {
        v24 = v20 & 1;
      }
      if ( v80 < v24 )
      {
        v25 = 1LL;
        if ( v24 - v18 <= 1 )
        {
          v25 = v24 - v18;
        }
        if ( v24 == v25 )
        {
          if ( v24 > 1 && v22 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v22);
          }
          *((_QWORD *)v19 + 10) = 0LL;
        }
        else
        {
          v82 = v24 - v25;
          if ( v82 == 1 )
          {
            v100 = v22[(v25 & (v18 - 1)) + 2];
            operator delete(v22);
            *((_QWORD *)v19 + 10) = v100 | 1;
          }
          else
          {
            if ( v18 < v82 )
            {
              memmove_0(&v22[v18 + 2], &v22[v18 + 2 + v25], 8 * (v82 - v18));
            }
            *v22 = v82;
          }
        }
      }
    }
    if ( (*((_BYTE *)v6 + 106) & 0x40) != 0 )
    {
      CVisual::DirtyForInvisibleChild(v19, (struct CVisual *)v6, v21, (const char *)v18);
      v26 = *((_DWORD *)v6 + 66) + 1;
      if ( (*((_BYTE *)v6 + 107) & 1) == 0 )
      {
        v26 = *((_DWORD *)v6 + 66);
      }
      v27 = *((_DWORD *)v6 + 67) + 1;
      if ( (*((_BYTE *)v6 + 107) & 4) == 0 )
      {
        v27 = *((_DWORD *)v6 + 67);
      }
      if ( v26 || v27 )
      {
        v102 = v19;
        do
        {
          *((_DWORD *)v19 + 66) -= v26;
          *((_DWORD *)v19 + 67) -= v27;
          if ( (*((_BYTE *)v19 + 106) & 0x40) == 0 )
          {
            break;
          }
          v19 = (CVisual *)*((_QWORD *)v19 + 11);
          if ( v102 )
          {
            v102 = (CVisual *)*((_QWORD *)v102 + 11);
            if ( v102 )
            {
              v102 = (CVisual *)*((_QWORD *)v102 + 11);
            }
          }
        }
        while ( v19 != v102 );
      }
    }
    v28 = *v6;
    v6[11] = 0LL;
    v29 = (__int64 (__fastcall *)(CResource *))*((_QWORD *)v28 + 2);
    if ( v29 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease((CResource *)v6);
    }
    else
    {
      v29((CResource *)v6);
    }
  }
LABEL_45:
  v6[11] = this;
  CVisual::OnOuterTransformChanged((CVisual *)v6);
  *((_BYTE *)v6 + 466) = 1;
  v30 = v6[29];
  if ( *(int *)v30 < 0 )
  {
    v31 = *((unsigned int *)v30 + 1);
    v32 = (char *)v30 + 8;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v31; ++v32 )
    {
      if ( *v32 == 1 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)i >= (unsigned int)v31 )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = (_QWORD ***)((char *)v30 + 8 * i - (((_BYTE)v31 + 15) & 7) + v31 + 15);
    }
    v35 = *v34;
    if ( v35 )
    {
      for ( j = *v35; j != v35; j = (_QWORD *)*j )
      {
        *((_BYTE *)j - 214) = 1;
      }
    }
  }
  if ( (*(_DWORD *)v6[29] & 0x80000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)v6);
    v105 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
    for ( k = *(CProjectedShadowCaster ***)ProjectedShadowCasters; k != v105; ++k )
    {
      CProjectedShadowCaster::InvalidateMaskContent(*k);
    }
  }
  if ( (*((_BYTE *)v6 + 106) & 0x40) == 0 )
  {
    return v17;
  }
  v36 = *((_QWORD *)this + 4);
  if ( (v36 & 2) != 0 )
  {
    v36 = *(_QWORD *)(v36 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v36) = v36 & 1;
  }
  v37 = (unsigned __int64)CVisualSurface::NotifyOnChanged;
  v38 = CCachedVisualImage::NotifyOnChanged;
  v39 = CCaptureRenderTarget::NotifyOnChanged;
  if ( (_DWORD)v36 )
  {
    v83 = 0LL;
    v84 = (unsigned int)v36;
    v85 = 16LL;
    do
    {
      v86 = *((_QWORD *)this + 4);
      if ( (v86 & 2) != 0 )
      {
        v87 = (CVisual **)(v86 & 0xFFFFFFFFFFFFFFFCuLL);
        v88 = (unsigned __int64)*v87;
      }
      else
      {
        v88 = *((_QWORD *)this + 4) & 1LL;
        v87 = (CVisual **)(v86 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      if ( v83 >= v88 )
      {
        v87 = 0LL;
      }
      else if ( v88 != 1 )
      {
        _mm_lfence();
        v87 = *(CVisual ***)((*((_QWORD *)this + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v85);
      }
      if ( v87 == *((CVisual ***)this + 11) )
      {
        goto LABEL_171;
      }
      v89 = (void (__fastcall *)(CVisual **, _QWORD, CVisual *, __int64 (__fastcall *)(__int64, __int64, __int64)))*((_QWORD *)*v87 + 10);
      if ( (char *)v89 == (char *)CVisualSurface::NotifyOnChanged )
      {
        v90 = 6;
        v91 = this;
        if ( this != v87[9] )
        {
          v90 = 0;
        }
      }
      else
      {
        v90 = 0;
        v91 = this;
        if ( (char *)v89 != (char *)CCachedVisualImage::NotifyOnChanged )
        {
          if ( (char *)v89 == (char *)CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v87, 0LL, (__int64)this);
          }
          else
          {
            v89(v87, 0LL, this, CCaptureRenderTarget::NotifyOnChanged);
          }
          goto LABEL_170;
        }
      }
      CResource::NotifyOnChanged((CResource *)v87, v90, v91);
LABEL_170:
      v39 = CCaptureRenderTarget::NotifyOnChanged;
      v38 = CCachedVisualImage::NotifyOnChanged;
      v37 = (unsigned __int64)CVisualSurface::NotifyOnChanged;
LABEL_171:
      ++v83;
      v85 += 8LL;
      --v84;
    }
    while ( v84 );
  }
  v40 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)this + 160LL);
  if ( v40 != CResource::GetProcessAttributionNoRef )
  {
    if ( v40 == CWindowNode::GetProcessAttributionNoRef )
    {
      CWindowNode::GetProcessAttributionNoRef(this);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v40)(
        this,
        CVisualSurface::NotifyOnChanged,
        CCachedVisualImage::NotifyOnChanged,
        CCaptureRenderTarget::NotifyOnChanged);
    }
  }
  *((_BYTE *)this + 96) |= 0x11u;
  v41 = (CMaskBrush *)*((_QWORD *)this + 11);
  if ( (*((_BYTE *)this + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v41 )
      {
        goto LABEL_65;
      }
      v42 = *((_BYTE *)v41 + 96);
      if ( (v42 & 0x11) == 0x11 )
      {
        goto LABEL_65;
      }
      *((_BYTE *)v41 + 96) = v42 | 0x11;
      v43 = *((_QWORD *)v41 + 4);
      if ( (v43 & 2) != 0 )
      {
        v43 = *(_QWORD *)(v43 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v43) = v43 & 1;
      }
      if ( (_DWORD)v43 )
      {
        break;
      }
LABEL_63:
      v44 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v41 + 160LL);
      if ( v44 != CResource::GetProcessAttributionNoRef && v44 != CWindowNode::GetProcessAttributionNoRef )
      {
        ((void (__fastcall *)(CMaskBrush *, unsigned __int64, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v44)(
          v41,
          v37,
          v38,
          v39);
      }
      v45 = v41;
      v41 = (CMaskBrush *)*((_QWORD *)v41 + 11);
      if ( (*((_BYTE *)v45 + 106) & 0x40) == 0 )
      {
        goto LABEL_65;
      }
    }
    v65 = 0LL;
    v66 = (unsigned int)v43;
    v67 = 16LL;
    while ( 1 )
    {
      v68 = *((_QWORD *)v41 + 4);
      if ( (v68 & 2) != 0 )
      {
        v37 = *(_QWORD *)(v68 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v37 = *((_QWORD *)v41 + 4) & 1LL;
      }
      if ( v65 >= v37 )
      {
        v69 = 0LL;
      }
      else if ( v37 == 1 )
      {
        v69 = (CResource *)(v68 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v69 = *(CResource **)((*((_QWORD *)v41 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v67);
      }
      if ( v69 == *((CResource **)v41 + 11) )
      {
        goto LABEL_111;
      }
      v70 = *(void (__fastcall **)(CResource *, _QWORD, CMaskBrush *, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v69 + 80LL);
      if ( (char *)v70 == (char *)CVisualSurface::NotifyOnChanged )
      {
        v71 = 6;
        if ( v41 != *((CMaskBrush **)v69 + 9) )
        {
          v71 = 0;
        }
      }
      else
      {
        v71 = 0;
        if ( (char *)v70 != (char *)CCachedVisualImage::NotifyOnChanged )
        {
          if ( (char *)v70 == (char *)CCaptureRenderTarget::NotifyOnChanged )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v69, 0LL, (__int64)v41);
          }
          else
          {
            v70(v69, 0LL, v41, v39);
          }
          goto LABEL_111;
        }
      }
      CResource::NotifyOnChanged(v69, v71, v41);
LABEL_111:
      ++v65;
      v67 += 8LL;
      if ( !--v66 )
      {
        v17 = v107;
        v6 = v111;
        goto LABEL_63;
      }
    }
  }
LABEL_65:
  v46 = (unsigned __int64)v6[4];
  if ( (v46 & 2) != 0 )
  {
    v46 = *(_QWORD *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    LODWORD(v46) = v46 & 1;
  }
  if ( (_DWORD)v46 )
  {
    v92 = 0LL;
    v93 = (unsigned int)v46;
    v94 = 16LL;
    do
    {
      v95 = (unsigned __int64)v6[4];
      if ( (v95 & 2) != 0 )
      {
        v37 = *(_QWORD *)(v95 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        v37 = (unsigned __int64)v6[4] & 1;
      }
      if ( v92 >= v37 )
      {
        v96 = 0LL;
      }
      else if ( v37 == 1 )
      {
        v96 = (CResource *)(v95 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v96 = *(CResource **)(((unsigned __int64)v6[4] & 0xFFFFFFFFFFFFFFFCuLL) + v94);
      }
      if ( v96 != v6[11] )
      {
        v97 = *(void (__fastcall **)(CResource *, __int64, CVisual **, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v96 + 80LL);
        if ( (char *)v97 == (char *)CVisualSurface::NotifyOnChanged )
        {
          v98 = 6;
          if ( v6 != *((CVisual ***)v96 + 9) )
          {
            v98 = 1;
          }
          CResource::NotifyOnChanged(v96, v98, (CMaskBrush *)v6);
        }
        else if ( (char *)v97 == (char *)CCachedVisualImage::NotifyOnChanged )
        {
          CResource::NotifyOnChanged(v96, 6u, (CMaskBrush *)v6);
        }
        else if ( (char *)v97 == (char *)CCaptureRenderTarget::NotifyOnChanged )
        {
          CCaptureRenderTarget::NotifyOnChanged((__int64)v96, 1LL, (__int64)v6);
        }
        else
        {
          v97(v96, 1LL, v6, v39);
        }
      }
      ++v92;
      v94 += 8LL;
      --v93;
    }
    while ( v93 );
    v17 = v107;
  }
  v47 = (struct CProcessAttribution *(__fastcall *)(CWindowNode *))*((_QWORD *)*v6 + 20);
  if ( v47 != CResource::GetProcessAttributionNoRef )
  {
    if ( v47 == CWindowNode::GetProcessAttributionNoRef )
    {
      ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v6);
    }
    else
    {
      ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(CVisual **, unsigned __int64, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v47)(
                                                                v6,
                                                                v37,
                                                                v38,
                                                                v39);
    }
    v49 = (__int64)ProcessAttributionNoRef;
LABEL_71:
    *((_BYTE *)v6 + 96) |= 4u;
    v108 = v49;
    if ( v49 )
    {
      ++*(_DWORD *)(v49 + 28);
    }
    goto LABEL_73;
  }
  v48 = v6[7];
  if ( v48 )
  {
    v49 = *((_QWORD *)v48 + 8);
    goto LABEL_71;
  }
  *((_BYTE *)v6 + 96) |= 4u;
  v49 = 0LL;
  v108 = 0LL;
LABEL_73:
  v50 = (__int64)v6[11];
  if ( (*((_BYTE *)v6 + 106) & 0x40) != 0 )
  {
    while ( 1 )
    {
      if ( !v50 || (v51 = *(_BYTE *)(v50 + 96), v51 < 0) )
      {
LABEL_86:
        v6 = v111;
        goto LABEL_87;
      }
      *(_BYTE *)(v50 + 96) = v51 | 0x80;
      v52 = *(_QWORD *)(v50 + 32);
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
        v72 = 0LL;
        v73 = (unsigned int)v52;
        v74 = 16LL;
        do
        {
          v75 = *(_QWORD *)(v50 + 32);
          if ( (v75 & 2) != 0 )
          {
            v37 = *(_QWORD *)(v75 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            v37 = *(_QWORD *)(v50 + 32) & 1LL;
          }
          if ( v72 >= v37 )
          {
            v76 = 0LL;
          }
          else if ( v37 == 1 )
          {
            v76 = (CResource *)(v75 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          else
          {
            _mm_lfence();
            v76 = *(CResource **)((*(_QWORD *)(v50 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v74);
          }
          if ( v76 != *(CResource **)(v50 + 88) )
          {
            v77 = *(void (__fastcall **)(CResource *, __int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v76 + 80LL);
            if ( (char *)v77 == (char *)CVisualSurface::NotifyOnChanged )
            {
              v78 = 6;
              if ( v50 != *((_QWORD *)v76 + 9) )
              {
                v78 = 1;
              }
              CResource::NotifyOnChanged(v76, v78, (CMaskBrush *)v50);
            }
            else if ( (char *)v77 == (char *)CCachedVisualImage::NotifyOnChanged )
            {
              CResource::NotifyOnChanged(v76, 6u, (CMaskBrush *)v50);
            }
            else if ( (char *)v77 == (char *)CCaptureRenderTarget::NotifyOnChanged )
            {
              CCaptureRenderTarget::NotifyOnChanged((__int64)v76, 1LL, v50);
            }
            else
            {
              v77(v76, 1LL, v50, v39);
            }
          }
          ++v72;
          v74 += 8LL;
          --v73;
        }
        while ( v73 );
        v49 = v108;
        v17 = v107;
      }
      v53 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)v50 + 160LL);
      if ( v53 != CResource::GetProcessAttributionNoRef )
      {
        break;
      }
      v54 = *(_QWORD *)(v50 + 56);
      if ( v54 )
      {
        v55 = *(_QWORD *)(v54 + 64);
        goto LABEL_82;
      }
LABEL_85:
      v56 = v50;
      v50 = *(_QWORD *)(v50 + 88);
      if ( (*(_BYTE *)(v56 + 106) & 0x40) == 0 )
      {
        goto LABEL_86;
      }
    }
    if ( v53 == CWindowNode::GetProcessAttributionNoRef )
    {
      v55 = *(_QWORD *)(v50 + 824);
    }
    else
    {
      v55 = ((__int64 (__fastcall *)(__int64, unsigned __int64, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v53)(
              v50,
              v37,
              v38,
              v39);
    }
LABEL_82:
    if ( v55 && v49 != v55 )
    {
      ++*(_DWORD *)(v55 + 24);
      v49 = v55;
      v108 = v55;
    }
    goto LABEL_85;
  }
LABEL_87:
  v57 = this;
  if ( (*((_BYTE *)v6 + 105) & 0x20) != 0 )
  {
    v58 = *((_QWORD *)this + 3);
    v111 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v111);
    v59 = *(_QWORD *)(v58 + 680);
    if ( v59 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 8LL))(v59);
      v60 = *(_QWORD *)(v58 + 680);
      if ( v60 )
      {
        CManipulationManager::QueueMidManipulationUpdate(v60, 2u, (__int64)v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
      }
    }
  }
  v61 = *((_DWORD *)v6 + 67) + 1;
  if ( (*((_BYTE *)v6 + 107) & 4) == 0 )
  {
    v61 = *((_DWORD *)v6 + 67);
  }
  v62 = *((_DWORD *)v6 + 66) + 1;
  if ( (*((_BYTE *)v6 + 107) & 1) == 0 )
  {
    v62 = *((_DWORD *)v6 + 66);
  }
  if ( v62 || v61 )
  {
    v101 = this;
    do
    {
      *((_DWORD *)v57 + 66) += v62;
      *((_DWORD *)v57 + 67) += v61;
      if ( (*((_BYTE *)v57 + 106) & 0x40) == 0 )
      {
        break;
      }
      v57 = (CVisual *)*((_QWORD *)v57 + 11);
      if ( v101 )
      {
        v101 = (CVisual *)*((_QWORD *)v101 + 11);
        if ( v101 )
        {
          v101 = (CVisual *)*((_QWORD *)v101 + 11);
        }
      }
    }
    while ( v57 != v101 );
  }
  return v17;
}
