/*
 * XREFs of ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 *     ??$WalkSubtree@VCInputSinkContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCInputSinkContext@@W4WalkReason@@@Z
 *     ??0CThreadContext@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_ECRectangleGeometry@@UEAAPEAXI@Z
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCSurfaceBrush@@MEAAPEAXI@Z
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?AnyOutstandingCaptures@CaptureBitsResponse@@SA_NXZ
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?BeginUpdateCursors@CGlobalComposition@@UEAAXXZ
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ClearCaches@CComposition@@IEBA_NXZ
 *     ?Complete_RenderThread@CEffectCompilationTask@@AEAAXXZ
 *     ?Create@CDebugVisualImage@@SAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?DirtyActiveInk@CSuperWetInkManager@@QEAAXXZ
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 *     ?EnsureSceneCompositor@CSceneResourceManager@@AEAAJXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?LockAndRead@CDebugVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostExpressionsUpdated@DataProviderManager@@QEAAXXZ
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 *     ?ReleaseSceneCompositor@CSceneResourceManager@@AEAAXXZ
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 *     ?RequestCursorUpdate@CGlobalMit@@UEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShrinkQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?UpdateActiveManipulations@InteractionSourceManager@@AEAAXXZ
 *     ?UpdateAnimateResources@CComposition@@IEAAXXZ
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 *     ?UpdateKeyframeAnimations@CAnimationController@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 *     McGenEventWrite_EventWriteTransfer
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CComposition::PreRender(CComposition *this, bool *a2)
{
  DWORD CurrentThreadId; // eax
  DWORD v5; // ecx
  __int64 v6; // rdx
  _DWORD *Value; // rbx
  unsigned __int64 v8; // r8
  const char *v9; // r9
  CSurfaceBrush *v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax
  unsigned int j; // ebx
  __int64 v16; // rax
  void *v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // r8
  signed __int32 v20; // r12d
  CKernelTransport *v21; // rcx
  __int64 v22; // r8
  __int64 (__fastcall *v23)(CKernelTransport *, struct CComposition *, __int64); // rax
  signed __int32 v24; // eax
  __int64 v25; // r8
  unsigned int k; // esi
  __int64 v27; // rbx
  signed __int32 v28; // eax
  unsigned int *v29; // r8
  int v30; // ebx
  __int64 v31; // r14
  unsigned int m; // ebx
  __int64 v33; // rax
  _QWORD *v34; // r14
  _QWORD *n; // rbx
  __int64 v36; // rsi
  void (__fastcall *v37)(CAnimationController *__hidden); // rax
  const char *v38; // r9
  unsigned __int64 v39; // rcx
  HANDLE CurrentThread; // rax
  BOOL v41; // eax
  CGlobalSurfaceManager *v42; // rcx
  __int64 (*v43)(void); // rax
  signed __int32 v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rbx
  CResource *v50; // rsi
  _QWORD *v51; // rcx
  __int64 v52; // rax
  unsigned __int64 **v53; // r14
  void *v54; // rbx
  CResource *v55; // rbx
  _DWORD *v56; // rsi
  CGlobalMit *v57; // rcx
  void (*v58)(void); // rax
  __int64 v60; // rax
  signed __int32 v61; // esi
  unsigned __int64 **v62; // rbx
  unsigned __int64 *v63; // rdx
  signed __int32 v64; // eax
  __int64 v65; // rax
  void (__fastcall *v66)(CSurfaceBrush *, __int64); // rax
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall *v68)(CResource *); // rax
  CThreadContext *v69; // rax
  CThreadContext *v70; // rax
  CThreadContext *v71; // rax
  CThreadContext *v72; // rax
  unsigned __int64 v73; // rcx
  HANDLE v74; // rax
  BOOL v75; // eax
  struct CVisual *v76; // rdx
  signed __int32 v77; // eax
  void (__fastcall *v78)(CGlobalComposition *); // rax
  __int64 v79; // rdx
  CComposition *v80; // rcx
  __int64 v81; // r8
  CSceneResourceManager *v82; // rcx
  _QWORD *v83; // rcx
  void (*v84)(void); // rax
  __int64 v85; // rdx
  __int64 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // r8
  unsigned __int64 v89; // rcx
  HANDLE v90; // rax
  BOOL v91; // eax
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rsi
  __int64 v95; // rbx
  signed __int32 v96; // eax
  int v97; // ebx
  __int64 v98; // rbx
  __int64 v99; // rsi
  __int64 v100; // rdx
  __int64 (*v101)(void); // rax
  char v102; // al
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rcx
  __int64 v107; // rax
  _QWORD *v108; // r12
  _QWORD *i; // rbx
  _QWORD *v110; // r8
  signed __int32 v111; // eax
  int v112; // ebx
  _BYTE *v113; // rdx
  __int64 v114; // rbx
  unsigned __int64 FrameTargetTime; // rax
  _QWORD *v116; // r14
  unsigned __int64 v117; // r15
  _QWORD *ii; // rsi
  unsigned int v119; // [rsp+20h] [rbp-E0h]
  int v120; // [rsp+30h] [rbp-D0h] BYREF
  int v121; // [rsp+38h] [rbp-C8h] BYREF
  int v122; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 CycleTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v124; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v125; // [rsp+58h] [rbp-A8h] BYREF
  CDebugVisualImage *v126; // [rsp+60h] [rbp-A0h] BYREF
  CComposition *v127; // [rsp+68h] [rbp-98h] BYREF
  CComposition *v128; // [rsp+70h] [rbp-90h] BYREF
  __int64 v129; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v130[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v131[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v132; // [rsp+A4h] [rbp-5Ch]
  __int64 v133; // [rsp+A8h] [rbp-58h]
  __int64 v134; // [rsp+B0h] [rbp-50h]
  int v135; // [rsp+BCh] [rbp-44h]
  LPVOID lpMem; // [rsp+C0h] [rbp-40h]
  int v137; // [rsp+C8h] [rbp-38h]
  __int64 v138; // [rsp+CCh] [rbp-34h]
  int v139; // [rsp+D4h] [rbp-2Ch]
  __int64 v140; // [rsp+D8h] [rbp-28h]
  __int64 v141; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v142; // [rsp+F0h] [rbp-10h] BYREF
  int *v143; // [rsp+100h] [rbp+0h]
  __int64 v144; // [rsp+108h] [rbp+8h]
  int *v145; // [rsp+110h] [rbp+10h]
  __int64 v146; // [rsp+118h] [rbp+18h]
  int *v147; // [rsp+120h] [rbp+20h]
  __int64 v148; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v149; // [rsp+130h] [rbp+30h] BYREF
  CComposition **v150; // [rsp+140h] [rbp+40h]
  __int64 v151; // [rsp+148h] [rbp+48h]
  _EVENT_DATA_DESCRIPTOR v152; // [rsp+150h] [rbp+50h] BYREF
  CComposition **v153; // [rsp+160h] [rbp+60h]
  __int64 v154; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *a2 = 1;
  v126 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 718);
  CurrentThreadId = GetCurrentThreadId();
  v5 = CThreadContext::s_dwTlsIndex;
  *((_DWORD *)this + 1438) = CurrentThreadId;
  Value = TlsGetValue(v5);
  if ( !Value )
  {
    v69 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v69 || (v70 = CThreadContext::CThreadContext(v69), (Value = v70) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)0x8007000ELL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v70);
  }
  ++Value[10];
  v8 = (__int64)(*((_QWORD *)this + 730) - *((_QWORD *)this + 729)) >> 3;
  if ( v8 )
  {
    detail::vector_facade<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>,8,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 729,
      v6,
      v8);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 144);
  while ( 1 )
  {
    v10 = (CSurfaceBrush *)*((_QWORD *)this + 726);
    if ( !v10 )
    {
      break;
    }
    v65 = *((_QWORD *)v10 + 8);
    *((_QWORD *)this + 726) = v65;
    if ( !v65 )
    {
      *((_QWORD *)this + 727) = 0LL;
    }
    if ( *((_DWORD *)v10 + 2) != -1 )
    {
      *((_QWORD *)this + 728) = v10;
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        90LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
        v9);
    }
    v66 = *(void (__fastcall **)(CSurfaceBrush *, __int64))(*(_QWORD *)v10 + 32LL);
    if ( (char *)v66 == (char *)CSurfaceBrush::`scalar deleting destructor' )
    {
      CSurfaceBrush::`scalar deleting destructor'(v10, 1);
    }
    else if ( (char *)v66 == (char *)CRectangleGeometry::`vector deleting destructor' )
    {
      CRectangleGeometry::`vector deleting destructor'((struct CResource **)v10, 1);
    }
    else if ( (char *)v66 == (char *)CVisualTree::`vector deleting destructor' )
    {
      CVisualTree::`vector deleting destructor'(v10, 1);
    }
    else
    {
      v66(v10, 1LL);
    }
  }
  if ( this != (CComposition *)-5760LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 144);
  }
  v11 = *((_QWORD *)this + 86);
  EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 16));
  if ( *(_DWORD *)(v11 + 200) )
  {
    do
    {
      CEffectCompilationTask::Complete_RenderThread(**(CEffectCompilationTask ***)(v11 + 64));
      DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)(v11 + 64), 0);
    }
    while ( (*(_DWORD *)(v11 + 200))-- != 1 );
  }
  if ( *(_BYTE *)(v11 + 242) )
  {
    *(_BYTE *)(v11 + 242) = 0;
    v107 = *(_QWORD *)(v11 + 216);
    if ( v107 != *(_QWORD *)(v11 + 224) )
    {
      *(_QWORD *)(v11 + 224) = v107;
    }
    if ( !*(_BYTE *)(v11 + 240) )
    {
      v108 = *(_QWORD **)(v11 + 104);
      for ( i = (_QWORD *)*v108; i != v108; i = (_QWORD *)*i )
      {
        v110 = i + 2;
        if ( *(int *)(i[4] + 72LL) > 1 )
        {
          v113 = *(_BYTE **)(v11 + 224);
          if ( v113 == *(_BYTE **)(v11 + 232) )
          {
            std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
              (_QWORD *)(v11 + 216),
              v113,
              v110);
          }
          else
          {
            *(_QWORD *)v113 = *v110;
            *(_QWORD *)(v11 + 224) += 8LL;
          }
        }
      }
    }
  }
  v12 = 0LL;
  if ( g_pComposition )
  {
    v12 = *((_QWORD *)g_pComposition + 116);
  }
  v13 = *(unsigned int *)(v11 + 200);
  v14 = *(_DWORD *)(v11 + 88);
  *(_QWORD *)(v11 + 208) = v12;
  if ( (unsigned int)v13 < v14 )
  {
    v104 = 8 * v13;
    v105 = v14 - (unsigned int)v13;
    do
    {
      v104 += 8LL;
      v106 = *(_QWORD *)(*(_QWORD *)(v11 + 64) + v104 - 8);
      if ( v12 >= *(_QWORD *)(v106 + 8) - 1LL )
      {
        v12 = *(_QWORD *)(v106 + 8) - 1LL;
      }
      *(_QWORD *)(v11 + 208) = v12;
      --v105;
    }
    while ( v105 );
  }
  if ( v11 != -16 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 16));
  }
  for ( j = 0; j < *((_DWORD *)this + 226); ++j )
  {
    v16 = *(_QWORD *)(*((_QWORD *)this + 110) + 8LL * j);
    if ( v16 )
    {
      v17 = *(void **)(v16 + 40);
      if ( v17 )
      {
        if ( *(_BYTE *)(v16 + 105) )
        {
          if ( !*(_DWORD *)(v16 + 128) )
          {
            *(_BYTE *)(v16 + 105) = 0;
            if ( !SetEvent(v17) )
            {
              wil::details::in1diag3::_FailFast_GetLastError(
                retaddr,
                (void *)0x9D3,
                (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
                v38);
            }
          }
        }
      }
    }
  }
  v18 = CComposition::BeginCompositionFrame(this);
  v20 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v18, 0xCB6u, 0LL);
    goto LABEL_60;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v127 = this;
    v150 = &v127;
    v151 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSQUEUEEVENT_Start,
      v19,
      2u,
      &v149);
  }
  v21 = (CKernelTransport *)*((_QWORD *)this + 714);
  v22 = *((_QWORD *)this + 116);
  v23 = *(__int64 (__fastcall **)(CKernelTransport *, struct CComposition *, __int64))(*(_QWORD *)v21 + 24LL);
  if ( v23 == CKernelTransport::DispatchBatches )
  {
    v24 = CKernelTransport::DispatchBatches(v21, this, v22);
  }
  else
  {
    v24 = v23(v21, this, v22);
  }
  v20 = v24;
  if ( v24 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0xDA5u, 0LL);
  }
  for ( k = 0; k < *((_DWORD *)this + 226); ++k )
  {
    v27 = *(_QWORD *)(*((_QWORD *)this + 110) + 8LL * k);
    if ( v27 )
    {
      if ( *(_DWORD *)(v27 + 120) )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
        {
          v122 = *(_DWORD *)(v27 + 120);
          v121 = *(_DWORD *)(v27 + 28);
          v120 = *(_DWORD *)(v27 + 24);
          v143 = &v120;
          v145 = &v121;
          v147 = &v122;
          v144 = 4LL;
          v146 = 4LL;
          v148 = 4LL;
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &CHANNELBATCHES_PROCESSED,
            v25,
            4u,
            &v142);
        }
        dword_18044CCD8 += *(_DWORD *)(v27 + 120);
        ++*(_DWORD *)(*(_QWORD *)(v27 + 64) + 36LL);
        *(_DWORD *)(v27 + 120) = 0;
      }
      *(_BYTE *)(v27 + 104) = 0;
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    v128 = this;
    v153 = &v128;
    v154 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSQUEUEEVENT_Stop,
      v25,
      2u,
      &v152);
  }
  v28 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 717) + 24LL))(*((_QWORD *)this + 717), 3LL);
  v30 = v28;
  if ( v28 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0xDB2u, 0LL);
  }
  if ( !v20 )
  {
    goto LABEL_37;
  }
  if ( v20 < 0 )
  {
    goto LABEL_190;
  }
  if ( v30 < 0 )
  {
LABEL_37:
    v20 = v30;
  }
  if ( v20 >= 0 )
  {
    v31 = *((_QWORD *)this + 108);
    for ( m = 0; m < *(_DWORD *)(v31 + 280); ++m )
    {
      v33 = *(_QWORD *)(v31 + 256);
      if ( *(_BYTE *)(*(_QWORD *)(v33 + 8LL * m) + 320LL) )
      {
        InteractionSourceManager::UpdateActiveManipulations((InteractionSourceManager *)(*(_QWORD *)(v33 + 8LL * m)
                                                                                       + 208LL));
      }
    }
    v34 = *(_QWORD **)(v31 + 592);
    for ( n = (_QWORD *)*v34; n != v34; n = (_QWORD *)*n )
    {
      v36 = n[2];
      v37 = **(void (__fastcall ***)(CAnimationController *__hidden))v36;
      if ( v37 == CAnimationController::NotifyBatchProcessingComplete )
      {
        if ( (*(_BYTE *)(v36 + 8) & 3) != 0 )
        {
          CAnimationController::UpdateKeyframeAnimations((CAnimationController *)(v36 - 112));
          *(_BYTE *)(v36 + 8) &= 0xFCu;
        }
      }
      else
      {
        v37((CAnimationController *)n[2]);
      }
    }
    v39 = 0LL;
    CycleTime = 0LL;
    if ( ::CycleTime )
    {
      CurrentThread = GetCurrentThread();
      v41 = QueryThreadCycleTime(CurrentThread, &CycleTime);
      v39 = CycleTime;
      if ( v41 )
      {
        qword_18044CC90 += CycleTime - ::CycleTime;
      }
    }
    ::CycleTime = v39;
    v42 = (CGlobalSurfaceManager *)*((_QWORD *)this + 83);
    v43 = *(__int64 (**)(void))(*(_QWORD *)v42 + 32LL);
    if ( (char *)v43 == (char *)CGlobalSurfaceManager::ProcessSurfaceUpdates )
    {
      v44 = CGlobalSurfaceManager::ProcessSurfaceUpdates(
              v42,
              (__int64)CGlobalSurfaceManager::ProcessSurfaceUpdates,
              v29);
    }
    else
    {
      v44 = v43();
    }
    v20 = v44;
    if ( v44 >= 0 )
    {
      v73 = 0LL;
      v124 = 0LL;
      if ( ::CycleTime )
      {
        v74 = GetCurrentThread();
        v75 = QueryThreadCycleTime(v74, &v124);
        v73 = v124;
        if ( v75 )
        {
          qword_18044CC98 += v124 - ::CycleTime;
        }
      }
      v76 = g_pDebugVisual;
      ::CycleTime = v73;
      if ( g_pDebugVisual )
      {
        v126 = 0LL;
        if ( (int)CDebugVisualImage::Create(this, g_pDebugVisual, &v126) >= 0 )
        {
          *((_BYTE *)this + 6456) = 1;
        }
      }
      v77 = CRenderTargetManager::CheckOcclusionState(*((CRenderTargetManager **)this + 82), (__int64)v76, v45);
      v20 = v77;
      if ( v77 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v77, 0xCCCu, 0LL);
      }
      v78 = *(void (__fastcall **)(CGlobalComposition *))(*(_QWORD *)this + 32LL);
      if ( v78 == CGlobalComposition::BeginUpdateCursors )
      {
        CGlobalComposition::BeginUpdateCursors(this);
      }
      else
      {
        v78(this);
      }
      *a2 = CComposition::ClearCaches(v80, v79, v81);
      v82 = (CSceneResourceManager *)*((_QWORD *)this + 90);
      if ( (__int64)(*((_QWORD *)v82 + 6) - *((_QWORD *)v82 + 5)) >> 3 )
      {
        CSceneResourceManager::EnsureSceneCompositor(v82);
      }
      else
      {
        CSceneResourceManager::ReleaseSceneCompositor(v82);
      }
      v83 = (_QWORD *)*((_QWORD *)this + 88);
      if ( v83 )
      {
        v84 = *(void (**)(void))(*v83 + 16LL);
        if ( (char *)v84 == (char *)CHolographicManager::PreRender )
        {
          if ( v83[5] )
          {
            v129 = *((_QWORD *)this + 88);
            CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___(
              v83[7],
              &v129);
          }
        }
        else
        {
          v84();
        }
      }
      if ( *((_DWORD *)this + 1625) || !*(_BYTE *)(*((_QWORD *)this + 82) + 753LL) )
      {
        CSuperWetInkManager::DirtyActiveInk(*((CSuperWetInkManager **)this + 87));
        CComposition::UpdateAnimateResources(this, v85, v86);
        CComposition::UpdateExpressions(this, v87, v88);
        v89 = 0LL;
        v125 = 0LL;
        if ( ::CycleTime )
        {
          v90 = GetCurrentThread();
          v91 = QueryThreadCycleTime(v90, &v125);
          v89 = v125;
          if ( v91 )
          {
            qword_18044CCA0 += v125 - ::CycleTime;
          }
        }
        ::CycleTime = v89;
        DataProviderManager::PostExpressionsUpdated(*((DataProviderManager **)this + 805));
        v94 = *((_QWORD *)this + 90);
        v95 = *(_QWORD *)(v94 + 24);
        if ( v95 )
        {
          v114 = *(_QWORD *)(v95 + 120);
          if ( v114 )
          {
            FrameTargetTime = CComposition::GetFrameTargetTime(*(CComposition **)(v94 + 8));
            v116 = *(_QWORD **)(v94 + 48);
            v117 = FrameTargetTime;
            for ( ii = *(_QWORD **)(v94 + 40); ii != v116; ++ii )
            {
              (*(void (__fastcall **)(_QWORD, __int64, unsigned __int64))(*(_QWORD *)*ii + 16LL))(*ii, v114, v117);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 96LL))(v114);
          }
        }
        v96 = CComposition::CleanTrees((_RTL_CRITICAL_SECTION *)this, v92, v93);
        v97 = v96;
        if ( v96 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v96, 0xCF1u, 0LL);
        }
        if ( !v20 || v20 >= 0 && v97 < 0 )
        {
          v20 = v97;
        }
      }
      else
      {
        dword_18044CC50 |= 0x200u;
        v98 = *((_QWORD *)this + 108);
        v99 = *((_QWORD *)this + 116);
        v100 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 24LL))(*((_QWORD *)this + 44));
        if ( *(_QWORD *)(v98 + 536) )
        {
          *(_BYTE *)(v98 + 440) |= 2u;
          CExpressionManager::UpdateExpressions((CExpressionManager *)v98, v100, v99);
        }
        CExpressionManager::ShrinkQueuedStateChanges((CExpressionManager *)v98);
        v101 = *(__int64 (**)(void))(**((_QWORD **)this + 83) + 48LL);
        if ( (char *)v101 == (char *)CGlobalSurfaceManager::AnyOutstandingCaptures )
        {
          v102 = CaptureBitsResponse::AnyOutstandingCaptures();
        }
        else
        {
          v102 = v101();
        }
        if ( v102 || *((_DWORD *)this + 1494) )
        {
          *((_BYTE *)this + 6456) = 1;
        }
      }
      goto LABEL_60;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0xD95u, 0LL);
    v119 = 3262;
    goto LABEL_59;
  }
LABEL_190:
  v119 = 3257;
LABEL_59:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v20, v119, 0LL);
LABEL_60:
  v48 = *((_QWORD *)this + 85);
  if ( v48 )
  {
    v49 = v48 + 80;
    while ( 1 )
    {
      v50 = 0LL;
      EnterCriticalSection((LPCRITICAL_SECTION)(v49 + 24));
      v51 = *(_QWORD **)v49;
      if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) != v49 || (v52 = *v51, *(_QWORD **)(*v51 + 8LL) != v51) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v49 = v52;
      *(_QWORD *)(v52 + 8) = v49;
      if ( v51 != (_QWORD *)v49 )
      {
        v50 = (CResource *)v51[2];
        operator delete(v51);
        --*(_DWORD *)(v49 + 16);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(v49 + 24));
      if ( !v50 )
      {
        break;
      }
      v68 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v50 + 16LL);
      if ( v68 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v50);
      }
      else
      {
        v68(v50);
      }
    }
  }
  if ( *((_BYTE *)this + 6456) )
  {
    v111 = CComposition::CleanTrees((_RTL_CRITICAL_SECTION *)this, v46, v47);
    v112 = v111;
    if ( v111 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v111, 0xD10u, 0LL);
    }
    if ( !v20 || v20 >= 0 && v112 < 0 )
    {
      v20 = v112;
    }
  }
  v138 = 0LL;
  lpMem = 0LL;
  v139 = 0;
  v135 = 0;
  v132 = 0;
  v133 = 0LL;
  v134 = 0LL;
  v137 = 0;
  v141 = 0LL;
  while ( 1 )
  {
    v53 = (unsigned __int64 **)*((_QWORD *)this + 818);
    if ( !(((__int64)v53 - *((_QWORD *)this + 817)) >> 3) )
    {
      break;
    }
    v60 = *((_QWORD *)this + 819);
    v61 = 0;
    *((_QWORD *)this + 819) = 0LL;
    *((_QWORD *)this + 818) = 0LL;
    v62 = (unsigned __int64 **)*((_QWORD *)this + 817);
    v130[0] = v62;
    *((_QWORD *)this + 817) = 0LL;
    v130[1] = v53;
    v130[2] = v60;
    while ( v62 != v53 )
    {
      v63 = *v62;
      if ( ((*v62)[12] & 0x20) != 0 )
      {
        v141 = 0LL;
        v140 = 0LL;
        v64 = CVisualTreeIterator::WalkSubtree<CInputSinkContext>((__int64)v131, v63, v63, (__int64)v131);
        v61 = v64;
        if ( v64 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v64, 0x4Au, 0LL);
LABEL_91:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0xE21u, 0LL);
          std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)v130);
          goto LABEL_70;
        }
      }
      ++v62;
    }
    if ( v61 < 0 )
    {
      goto LABEL_91;
    }
    std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)v130);
  }
LABEL_70:
  v54 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v54);
  }
  v55 = v126;
  if ( v126 )
  {
    CDebugVisualImage::LockAndRead(v126);
  }
  *((_DWORD *)this + 1438) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 718);
  v56 = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !v56 )
  {
    v71 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
    if ( !v71 || (v72 = CThreadContext::CThreadContext(v71), (v56 = v72) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        158LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
        (const char *)0x8007000ELL);
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v72);
  }
  --v56[10];
  if ( *((_BYTE *)this + 6504) )
  {
    v57 = *(CGlobalMit **)(*((_QWORD *)this + 84) + 24LL);
    if ( v57 )
    {
      v58 = *(void (**)(void))(*(_QWORD *)v57 + 16LL);
      if ( (char *)v58 == (char *)CGlobalMit::RequestCursorUpdate )
      {
        CGlobalMit::RequestCursorUpdate(v57);
      }
      else
      {
        v58();
      }
    }
    *((_BYTE *)this + 6504) = 0;
  }
  if ( dword_18044B210 )
  {
    SetEvent(CManipulationManager::s_rghWaitEvents);
  }
  if ( v55 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v55);
  }
  return (unsigned int)v20;
}
