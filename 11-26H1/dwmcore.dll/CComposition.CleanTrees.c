/*
 * XREFs of ?CleanTrees@CComposition@@IEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0CPreComputeContext@@QEAA@XZ
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??A?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K@Z
 *     ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?clear_region@?$vector_facade@PEAVCVisualTree@@V?$buffer_impl@PEAVCVisualTree@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ClearDirtyRectAnnotationLists@CTreeDirty@@AEAAXXZ
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?DirtyProjectedShadowCasters@CVisual@@QEAAXXZ
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 *     ?GetDirtyRects@CTreeDirty@@QEBA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetUnoptimizedBounds@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IssueLightChangedNotification@CLight@@QEAAXXZ
 *     ?Merge@CTreeDirty@@AEAAXII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 *     ?SetRedrawRects@CTreeDirty@@AEAAXXZ
 *     ?UpdateVisualProperty@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qqxqNR3_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CComposition::CleanTrees(_RTL_CRITICAL_SECTION *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r13
  __int64 *v5; // rdx
  CComposition *v6; // r10
  struct CVisualTree **v7; // rbx
  struct CVisualTree **v8; // r9
  __int64 **Ptr; // r14
  __int64 **v10; // rsi
  CVisual *v11; // rax
  _QWORD *v12; // r9
  CVisual *v13; // rbx
  CVisual *v14; // rdi
  __int64 v15; // rax
  _BYTE *v16; // r8
  __int64 v17; // rcx
  CVisual **v18; // rax
  CComposition *v19; // rax
  __int64 *v20; // r15
  unsigned __int64 v21; // r12
  struct CVisualTree **v22; // rbx
  struct CVisualTree **v23; // rdi
  struct CVisual *v24; // r14
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r9
  unsigned __int64 v29; // r15
  int v30; // r12d
  ULONGLONG *v31; // rdi
  ULONGLONG *v32; // rsi
  ULONGLONG v33; // rbx
  __int64 v34; // r8
  _DWORD *v35; // rdx
  __int64 v36; // rax
  _BYTE *v37; // r9
  __int64 v38; // rcx
  ULONGLONG *v39; // rax
  ULONGLONG v40; // rax
  __int64 i; // rdx
  CPreComputeContext *v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // cl
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rax
  bool v51; // zf
  __int64 v52; // rax
  signed __int32 v53; // r15d
  ULONGLONG v54; // r15
  _QWORD *v55; // r8
  _QWORD *v56; // rcx
  _QWORD *k; // rax
  _QWORD *v58; // rdx
  __int64 v59; // rdx
  unsigned __int64 v60; // r8
  void *v61; // rcx
  const char *v62; // r9
  HANDLE CurrentThread; // rax
  BOOL v64; // eax
  HANDLE ProcessHeap; // rax
  __int64 v67; // rax
  CPreComputeContext *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  char v71; // cl
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  signed __int32 v78; // r14d
  __int64 v79; // rax
  void **v80; // r12
  int v81; // eax
  CPreComputeContext *v82; // rax
  CPreComputeContext *v83; // r15
  __int64 v84; // rax
  void **v85; // rbx
  int v86; // eax
  __int64 v87; // rcx
  unsigned int v88; // r8d
  unsigned int j; // edx
  __int64 v90; // rcx
  CPreComputeContext *v91; // rax
  CPreComputeContext *v92; // rbx
  struct CVisualTree *v93; // r13
  bool *v94; // r8
  CLight **v95; // rdi
  _BYTE *v96; // rax
  CLight **v97; // rbx
  const struct D2D_RECT_F *UnoptimizedBounds; // rax
  const struct D2D_RECT_F *v99; // rax
  _QWORD *m; // rdx
  __int64 v101; // r9
  _QWORD *n; // r8
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v104; // r13
  struct CVisualTree *v105; // r15
  CProjectedShadowCaster **v106; // r14
  __int64 v107; // rax
  __int64 v108; // rax
  int v109; // ebx
  __int64 v110; // rcx
  __int64 v111; // rax
  unsigned __int64 v112; // rdi
  _BYTE *v113; // rsi
  __int64 Ptr_low; // r14
  _OWORD *v115; // rax
  int v116; // [rsp+30h] [rbp-D0h]
  signed __int32 v117; // [rsp+40h] [rbp-C0h]
  int v118; // [rsp+44h] [rbp-BCh]
  unsigned __int64 CycleTime; // [rsp+48h] [rbp-B8h] BYREF
  CVisual *v120; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v122; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v123; // [rsp+68h] [rbp-98h] BYREF
  __int64 v124; // [rsp+70h] [rbp-90h] BYREF
  struct CVisualTree *v125; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v126[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v127[7]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v128; // [rsp+D8h] [rbp-28h]
  _QWORD v129[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct CVisualTree **v130; // [rsp+F8h] [rbp-8h] BYREF
  struct CVisualTree **v131; // [rsp+100h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR *v132; // [rsp+108h] [rbp+8h]
  _BYTE Mem[64]; // [rsp+110h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR v134[2]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v135[128]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v3 = 0LL;
  CycleTime = (unsigned __int64)this;
  LOBYTE(v120) = Microsoft_Windows_Dwm_CompositorEnableBits & 4;
  v117 = 0;
  PerformanceCount.QuadPart = 0LL;
  v123.QuadPart = 0LL;
  v118 = 0;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &CleanTrees_Start, a3, 1u, v134);
    QueryPerformanceCounter(&PerformanceCount);
  }
  EnterCriticalSection(this + 10);
  if ( PerformanceCount.QuadPart )
  {
    QueryPerformanceCounter(&v123);
  }
  v6 = g_pComposition;
  v7 = (struct CVisualTree **)Mem;
  v8 = (struct CVisualTree **)Mem;
  v130 = (struct CVisualTree **)Mem;
  v131 = (struct CVisualTree **)Mem;
  v132 = v134;
  Ptr = (__int64 **)*((_QWORD *)g_pComposition + 780);
  v134[0].Ptr = (ULONGLONG)Ptr;
  v10 = (__int64 **)*Ptr;
  while ( v10 != Ptr )
  {
    v11 = (CVisual *)v10[2];
    v12 = v127;
    v127[0] = off_1802DC000;
    v13 = v11;
    v120 = v11;
    v127[1] = &v130;
    v14 = v11;
    v128 = v127;
    while ( v13 )
    {
      v5 = (__int64 *)*((_QWORD *)v13 + 28);
      if ( (*(_DWORD *)v5 & 0x8000000) != 0 )
      {
        v15 = *((unsigned int *)v5 + 1);
        v16 = v5 + 1;
        v17 = 0LL;
        if ( (_DWORD)v15 )
        {
LABEL_11:
          if ( *v16 != 5 )
          {
            goto LABEL_20;
          }
LABEL_12:
          v5 = (__int64 *)((char *)v5 + 8 * v17 + ((v15 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
          goto LABEL_13;
        }
        while ( 1 )
        {
          if ( (unsigned int)v17 < (unsigned int)v15 )
          {
            goto LABEL_12;
          }
          v5 = 0LL;
LABEL_13:
          if ( !*v5 )
          {
            goto LABEL_16;
          }
          v124 = *v5;
          if ( v12 )
          {
            break;
          }
          std::_Xbad_function_call();
          __debugbreak();
LABEL_20:
          v17 = (unsigned int)(v17 + 1);
          ++v16;
          if ( (unsigned int)v17 < (unsigned int)v15 )
          {
            goto LABEL_11;
          }
        }
        (*(void (__fastcall **)(_QWORD *, __int64 *))(*v12 + 16LL))(v12, &v124);
        v12 = v128;
      }
LABEL_16:
      if ( v14 )
      {
        v18 = (CVisual **)*((_QWORD *)v14 + 11);
        v14 = (CVisual *)v18;
        if ( v18 )
        {
          if ( v13 == (CVisual *)v18 )
          {
            break;
          }
          v14 = v18[11];
          if ( v13 == v14 )
          {
            break;
          }
        }
      }
      v13 = (CVisual *)*((_QWORD *)v13 + 11);
    }
    if ( v12 )
    {
      LOBYTE(v5) = v12 != v127;
      (*(void (__fastcall **)(_QWORD *, __int64 *))(*v12 + 32LL))(v12, v5);
      v128 = 0LL;
    }
    v19 = g_pComposition;
    v20 = (__int64 *)(v10 + 3);
    *((_BYTE *)v10 + 51) = 0;
    v21 = 0LL;
    if ( v19 )
    {
      v21 = *((_QWORD *)v19 + 115);
    }
    v22 = v130;
    v23 = v131;
    v24 = v120;
    v122 = (char *)v10 + 50;
    while ( v22 != v23 )
    {
      v93 = *v22;
      v125 = *v22;
      CPreWalkVisual::CalcTransform((CPreWalkVisual *)v20, v24, (CVisual **)v125, v21);
      if ( *((_BYTE *)v20 + 24) )
      {
        CPreWalkVisual::DirtyBoundsForTransformParentChild((CVisual **)v24, (CVisual **)v93, v94);
      }
      v51 = *((_BYTE *)v20 + 26) == 0;
      v122 = (char *)v20 + 26;
      if ( !v51 )
      {
        ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)v24);
        v104 = *(CProjectedShadowCaster ***)ProjectedShadowCasters;
        if ( *(_QWORD *)ProjectedShadowCasters != *(_QWORD *)(ProjectedShadowCasters + 8) )
        {
          v105 = v125;
          v106 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
          do
          {
            CProjectedShadowCaster::UpdateVisualProperty(*v104++, v105);
          }
          while ( v104 != v106 );
          v24 = v120;
          v20 = (__int64 *)(v10 + 3);
        }
      }
      ++v22;
    }
    Ptr = (__int64 **)v134[0].Ptr;
    if ( *((_BYTE *)v20 + 27) )
    {
      if ( *((_BYTE *)v20 + 25) )
      {
        v95 = (CLight **)v20[1];
        v96 = (char *)v20 + 26;
        v97 = (CLight **)*v20;
        if ( (CLight **)*v20 != v95 )
        {
          do
          {
            CLight::IssueLightChangedNotification(*v97++);
          }
          while ( v97 != v95 );
          v96 = (char *)v20 + 26;
        }
      }
      else
      {
        v96 = v122;
      }
      if ( *v96 )
      {
        CVisual::DirtyProjectedShadowCasters(v120);
      }
    }
    v8 = v131;
    v7 = v130;
    v25 = v131 - v130;
    if ( v25 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v126, (__int64)v130, v25);
      v7 = v130;
      v8 = &v131[-v26];
      v131 = v8;
    }
    v10 = (__int64 **)*v10;
    v3 = 0LL;
    v6 = g_pComposition;
  }
  v27 = v8 - v7;
  if ( v27 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v134, (__int64)v7, v27);
    v7 = v130;
    v131 -= v28;
  }
  v130 = 0LL;
  if ( v7 != (struct CVisualTree **)Mem && v7 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v6 = g_pComposition;
  }
  v29 = CycleTime;
  v30 = 0;
  *(_BYTE *)(CycleTime + 5696) = 1;
  v31 = *(ULONGLONG **)(v29 + 440);
  v32 = *(ULONGLONG **)(v29 + 448);
  while ( v31 != v32 )
  {
    v134[0].Ptr = *v31;
    v33 = v134[0].Ptr;
    v34 = *(_QWORD *)(v134[0].Ptr + 72);
    if ( v34 )
    {
      while ( 1 )
      {
        v35 = *(_DWORD **)(v34 + 224);
        if ( (*v35 & 0x8000000) != 0 )
        {
          break;
        }
LABEL_50:
        v34 = *(_QWORD *)(v34 + 88);
        if ( !v34 )
        {
          goto LABEL_51;
        }
      }
      v36 = (unsigned int)v35[1];
      v37 = v35 + 2;
      v38 = 0LL;
      if ( (_DWORD)v36 )
      {
        while ( *v37 != 5 )
        {
          v38 = (unsigned int)(v38 + 1);
          ++v37;
          if ( (unsigned int)v38 >= (unsigned int)v36 )
          {
            goto LABEL_98;
          }
        }
LABEL_47:
        v39 = (ULONGLONG *)((char *)&v35[2 * v38] + ((v36 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      else
      {
LABEL_98:
        if ( (unsigned int)v38 < (unsigned int)v36 )
        {
          goto LABEL_47;
        }
        v39 = 0LL;
      }
      v40 = *v39;
      if ( v40 )
      {
        v33 = v40;
      }
      goto LABEL_50;
    }
LABEL_51:
    i = *(_QWORD *)(v33 + 72);
    if ( i && *(_BYTE *)(i + 96) )
    {
      ++v118;
    }
    v42 = *(CPreComputeContext **)(v29 + 648);
    v43 = 0LL;
    if ( v6 )
    {
      v43 = *((_QWORD *)v6 + 115);
    }
    if ( *(_QWORD *)(v33 + 120) != v43 && i && *(_BYTE *)(i + 96) )
    {
      v80 = 0LL;
      if ( !v42 )
      {
        v82 = (CPreComputeContext *)operator new(0x608uLL);
        v83 = v82;
        if ( v82 )
        {
          memset_0(v82, 0, 0x608uLL);
          v42 = CPreComputeContext::CPreComputeContext(v83);
        }
        else
        {
          v42 = 0LL;
        }
        v80 = (void **)v42;
      }
      v81 = CPreComputeContext::PreCompute(v42, (struct CVisualTree *)v33);
      v53 = v81;
      if ( v81 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          395LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
          (const char *)(unsigned int)v81);
        if ( v80 )
        {
          CPreComputeContext::~CPreComputeContext(v80);
          operator delete(v80);
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0xC26u, 0LL);
        v6 = g_pComposition;
        v30 = v117;
        goto LABEL_78;
      }
      if ( v80 )
      {
        CPreComputeContext::~CPreComputeContext(v80);
        operator delete(v80);
      }
      v30 = v117;
      v6 = g_pComposition;
    }
    v44 = 0LL;
    if ( v6 )
    {
      v44 = *((_QWORD *)v6 + 115);
    }
    if ( *(_QWORD *)(v33 + 120) != v44 )
    {
      if ( *(_BYTE *)(v33 + 2628) )
      {
        (*(void (__fastcall **)(ULONGLONG, __int64, CPreComputeContext *))(*(_QWORD *)v33 + 232LL))(v33, i, v42);
        *(_BYTE *)(v33 + 2628) = 0;
      }
      v45 = *(_BYTE *)(v33 + 2630);
      *(_QWORD *)(v33 + 120) = 0LL;
      *(_BYTE *)(v33 + 2437) = 0;
      *(_WORD *)(v33 + 2439) = 0;
      *(_BYTE *)(v33 + 2436) = v45 == 0;
      *(_OWORD *)(v33 + 2420) = *(_OWORD *)(*(_QWORD *)(v33 + 112) + 2504LL);
      if ( v45 )
      {
        if ( *(_BYTE *)(v33 + 2438) )
        {
          *(_BYTE *)(v33 + 2438) = 0;
        }
        *(_DWORD *)(v33 + 128) = 0;
        *(_BYTE *)(v33 + 564) = 0;
        CTreeDirty::ClearDirtyRectAnnotationLists((CTreeDirty *)(v33 + 112));
      }
      if ( (*(unsigned __int8 (__fastcall **)(ULONGLONG, __int64, CPreComputeContext *))(*(_QWORD *)v33 + 192LL))(
             v33,
             i,
             v42) )
      {
        v46 = *(_QWORD *)(v33 + 4768);
        v47 = (*(_QWORD *)(v33 + 4776) - v46) >> 3;
        if ( v47 )
        {
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v129, v46, v47);
          *(_QWORD *)(v33 + 4776) += -8 * v48;
        }
      }
      v49 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)v33 + 224LL))(v33);
      if ( v49 )
      {
        (*(void (__fastcall **)(__int64, ULONGLONG))(*(_QWORD *)v49 + 24LL))(v49, v33);
      }
      v50 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)v33 + 224LL))(v33);
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 32LL))(v50);
      }
      if ( (*(unsigned __int8 (__fastcall **)(ULONGLONG))(*(_QWORD *)v33 + 192LL))(v33) )
      {
        v79 = *(_QWORD *)(v33 + 24);
        if ( *(_DWORD *)(v79 + 6408) )
        {
          if ( *(_BYTE *)(v79 + 6501)
            || (UnoptimizedBounds = (const struct D2D_RECT_F *)CTreeDirty::GetUnoptimizedBounds(
                                                                 v33 + 112,
                                                                 (__int64)v126),
                !IsEmpty(UnoptimizedBounds)) )
          {
            v107 = *(_QWORD *)(v33 + 24);
            *(_BYTE *)(v33 + 2439) = 1;
            *(_BYTE *)(v107 + 6501) = 0;
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(v33 + 24) + 6416LL) )
        {
          *(_BYTE *)(v33 + 2440) = 1;
        }
      }
      if ( !*(_BYTE *)(v33 + 2436) )
      {
        while ( 1 )
        {
          CRectangleCollection<8>::EnsureWeights(v33 + 128);
          v42 = (CPreComputeContext *)1;
LABEL_145:
          if ( (unsigned int)v42 >= *(_DWORD *)(v33 + 128) )
          {
            break;
          }
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= (unsigned int)v42 )
            {
              v42 = (CPreComputeContext *)(unsigned int)((_DWORD)v42 + 1);
              goto LABEL_145;
            }
            if ( *(float *)(v33 + 8LL * ((unsigned int)i + ((unsigned int)((_DWORD)v42 * ((_DWORD)v42 - 1)) >> 1)) + 280) < 0.5 )
            {
              break;
            }
          }
          CTreeDirty::Merge((CTreeDirty *)(v33 + 112), i, (unsigned int)v42);
        }
      }
      v51 = *(_BYTE *)(v33 + 2439) == 0;
      *(_BYTE *)(v33 + 2437) = 1;
      if ( v51 )
      {
        if ( *(_BYTE *)(v33 + 2440) )
        {
          CTreeDirty::SetFullDirty((CTreeDirty *)(v33 + 112));
          *(_BYTE *)(v33 + 2440) = 0;
        }
      }
      else
      {
        CTreeDirty::SetRedrawRects((CTreeDirty *)(v33 + 112));
        CTreeDirty::SetFullDirty((CTreeDirty *)(v33 + 112));
        *(_WORD *)(v33 + 2439) = 0;
      }
      v6 = g_pComposition;
      v52 = 0LL;
      if ( g_pComposition )
      {
        v52 = *((_QWORD *)g_pComposition + 115);
      }
      *(_QWORD *)(v33 + 120) = v52;
    }
    v53 = 0;
LABEL_78:
    if ( !v30 || v30 >= 0 && v53 < 0 )
    {
      v30 = v53;
      v117 = v53;
    }
    v54 = v134[0].Ptr;
    if ( v33 != v134[0].Ptr )
    {
      v67 = 0LL;
      v68 = *(CPreComputeContext **)(CycleTime + 648);
      if ( v6 )
      {
        v67 = *((_QWORD *)v6 + 115);
      }
      if ( *(_QWORD *)(v134[0].Ptr + 120) != v67 && (v69 = *(_QWORD *)(v134[0].Ptr + 72)) != 0 && *(_BYTE *)(v69 + 96) )
      {
        v85 = 0LL;
        if ( !v68 )
        {
          v91 = (CPreComputeContext *)operator new(0x608uLL);
          v92 = v91;
          if ( v91 )
          {
            memset_0(v91, 0, 0x608uLL);
            v68 = CPreComputeContext::CPreComputeContext(v92);
          }
          else
          {
            v68 = 0LL;
          }
          v85 = (void **)v68;
        }
        v86 = CPreComputeContext::PreCompute(v68, (struct CVisualTree *)v54);
        v78 = v86;
        if ( v86 >= 0 )
        {
          if ( v85 )
          {
            std::default_delete<CPreComputeContext>::operator()(v87, v85);
          }
          v6 = g_pComposition;
          goto LABEL_109;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          395LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
          (const char *)(unsigned int)v86);
        if ( v85 )
        {
          std::default_delete<CPreComputeContext>::operator()(v90, v85);
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v78, 0xC2Eu, 0LL);
        v6 = g_pComposition;
      }
      else
      {
LABEL_109:
        v70 = 0LL;
        if ( v6 )
        {
          v70 = *((_QWORD *)v6 + 115);
        }
        if ( *(_QWORD *)(v54 + 120) != v70 )
        {
          if ( *(_BYTE *)(v54 + 2628) )
          {
            (*(void (__fastcall **)(ULONGLONG, __int64, CPreComputeContext *))(*(_QWORD *)v54 + 232LL))(v54, i, v42);
            *(_BYTE *)(v54 + 2628) = 0;
          }
          v71 = *(_BYTE *)(v54 + 2630);
          *(_QWORD *)(v54 + 120) = 0LL;
          *(_BYTE *)(v54 + 2437) = 0;
          *(_WORD *)(v54 + 2439) = 0;
          *(_BYTE *)(v54 + 2436) = v71 == 0;
          *(_OWORD *)(v54 + 2420) = *(_OWORD *)(*(_QWORD *)(v54 + 112) + 2504LL);
          if ( v71 )
          {
            if ( *(_BYTE *)(v54 + 2438) )
            {
              *(_BYTE *)(v54 + 2438) = 0;
            }
            *(_BYTE *)(v54 + 564) = 0;
            *(_DWORD *)(v54 + 128) = 0;
            CTreeDirty::ClearDirtyRectAnnotationLists((CTreeDirty *)(v54 + 112));
          }
          if ( (*(unsigned __int8 (__fastcall **)(ULONGLONG, __int64, CPreComputeContext *))(*(_QWORD *)v54 + 192LL))(
                 v54,
                 i,
                 v42) )
          {
            v72 = *(_QWORD *)(v54 + 4768);
            v73 = (*(_QWORD *)(v54 + 4776) - v72) >> 3;
            if ( v73 )
            {
              stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(v129, v72, v73);
              *(_QWORD *)(v54 + 4776) += -8 * v74;
            }
          }
          v75 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)v54 + 224LL))(v54);
          if ( v75 )
          {
            (*(void (__fastcall **)(__int64, ULONGLONG))(*(_QWORD *)v75 + 24LL))(v75, v54);
          }
          v76 = (*(__int64 (__fastcall **)(ULONGLONG))(*(_QWORD *)v54 + 224LL))(v54);
          if ( v76 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 32LL))(v76);
          }
          if ( (*(unsigned __int8 (__fastcall **)(ULONGLONG))(*(_QWORD *)v54 + 192LL))(v54) )
          {
            v84 = *(_QWORD *)(v54 + 24);
            if ( *(_DWORD *)(v84 + 6408) )
            {
              if ( *(_BYTE *)(v84 + 6501)
                || (v99 = (const struct D2D_RECT_F *)CTreeDirty::GetUnoptimizedBounds(v54 + 112, (__int64)&v125),
                    !IsEmpty(v99)) )
              {
                v108 = *(_QWORD *)(v54 + 24);
                *(_BYTE *)(v54 + 2439) = 1;
                *(_BYTE *)(v108 + 6501) = 0;
              }
            }
            if ( *(_DWORD *)(*(_QWORD *)(v54 + 24) + 6416LL) )
            {
              *(_BYTE *)(v54 + 2440) = 1;
            }
          }
          if ( !*(_BYTE *)(v54 + 2436) )
          {
            while ( 1 )
            {
              CRectangleCollection<8>::EnsureWeights(v54 + 128);
              v88 = 1;
LABEL_172:
              if ( v88 >= *(_DWORD *)(v54 + 128) )
              {
                break;
              }
              for ( j = 0; ; ++j )
              {
                if ( j >= v88 )
                {
                  ++v88;
                  goto LABEL_172;
                }
                if ( *(float *)(v54 + 8LL * (j + ((v88 * (v88 - 1)) >> 1)) + 280) < 0.5 )
                {
                  break;
                }
              }
              CTreeDirty::Merge((CTreeDirty *)(v54 + 112), j, v88);
            }
          }
          v51 = *(_BYTE *)(v54 + 2439) == 0;
          *(_BYTE *)(v54 + 2437) = 1;
          if ( v51 )
          {
            if ( *(_BYTE *)(v54 + 2440) )
            {
              CTreeDirty::SetFullDirty((CTreeDirty *)(v54 + 112));
              *(_BYTE *)(v54 + 2440) = 0;
            }
          }
          else
          {
            CTreeDirty::SetRedrawRects((CTreeDirty *)(v54 + 112));
            CTreeDirty::SetFullDirty((CTreeDirty *)(v54 + 112));
            *(_WORD *)(v54 + 2439) = 0;
          }
          v6 = g_pComposition;
          v77 = 0LL;
          if ( g_pComposition )
          {
            v77 = *((_QWORD *)g_pComposition + 115);
          }
          *(_QWORD *)(v54 + 120) = v77;
        }
        v78 = 0;
      }
      if ( !v30 || v30 >= 0 && v78 < 0 )
      {
        v30 = v78;
        v117 = v78;
      }
    }
    v29 = CycleTime;
    ++v31;
  }
  *(_BYTE *)(v29 + 5696) = 0;
  v55 = *(_QWORD **)(v29 + 600);
  if ( v55 != *(_QWORD **)(v29 + 592) )
  {
    v56 = *(_QWORD **)(v29 + 448);
    for ( k = *(_QWORD **)(v29 + 440); k != v56; ++k )
    {
      for ( m = *(_QWORD **)(v29 + 592); m != v55 && *m != *k; ++m )
      {
        ;
      }
      if ( m != v55 )
      {
        break;
      }
    }
    v58 = k;
    if ( k != v56 )
    {
LABEL_204:
      while ( ++k != v56 )
      {
        v101 = *k;
        for ( n = *(_QWORD **)(v29 + 592); n != *(_QWORD **)(v29 + 600); ++n )
        {
          if ( *n == v101 )
          {
            goto LABEL_204;
          }
        }
        *v58++ = v101;
      }
    }
    detail::vector_facade<CVisualTree *,detail::buffer_impl<CVisualTree *,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)(v29 + 440),
      ((__int64)v58 - *(_QWORD *)(v29 + 440)) >> 3,
      (__int64)(*(_QWORD *)(v29 + 448) - (_QWORD)v58) >> 3);
    v60 = (__int64)(*(_QWORD *)(v29 + 600) - *(_QWORD *)(v29 + 592)) >> 3;
    if ( v60 )
    {
      detail::vector_facade<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)(v29 + 592),
        v59,
        v60);
    }
  }
  if ( *(_BYTE *)(v29 + 6448) )
  {
    v61 = *(void **)(v29 + 6440);
    *(_BYTE *)(v29 + 6448) = 0;
    if ( !SetEvent(v61) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D8,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v62);
    }
  }
  if ( v29 != -400LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v29 + 400));
  }
  if ( PerformanceCount.QuadPart )
  {
    v109 = 0;
    memset_0(v135, 0, sizeof(v135));
    v110 = **(_QWORD **)(v29 + 656);
    if ( v110 )
    {
      v111 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v110 + 56LL))(v110);
      if ( v111 )
      {
        CTreeDirty::GetDirtyRects(v111 + 112, v134);
        v109 = v134[0].Ptr;
        if ( LODWORD(v134[0].Ptr) )
        {
          v112 = 0LL;
          v113 = v135;
          Ptr_low = LODWORD(v134[0].Ptr);
          do
          {
            v115 = (_OWORD *)gsl::span<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> const,-1>::operator[](
                               &v134[0].Ptr,
                               v112++);
            v113 += 16;
            *((_OWORD *)v113 - 1) = *v115;
            --Ptr_low;
          }
          while ( Ptr_low );
        }
      }
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 4) != 0 )
    {
      McTemplateU0qqxqNR3_EventWriteTransfer(
        (__int64)v135,
        (unsigned __int64)(1000000 * (v123.QuadPart - PerformanceCount.QuadPart)) % g_qpcFrequency.QuadPart,
        (unsigned int)v30,
        v118,
        (unsigned __int64)(1000000 * (v123.QuadPart - PerformanceCount.QuadPart)) / g_qpcFrequency.QuadPart,
        v109,
        v116,
        (__int64)v135);
    }
  }
  CycleTime = 0LL;
  if ( ::CycleTime )
  {
    CurrentThread = GetCurrentThread();
    v64 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v3 = CycleTime;
    if ( v64 )
    {
      qword_1803F96D8 += CycleTime - ::CycleTime;
    }
  }
  ::CycleTime = v3;
  return (unsigned int)v30;
}
