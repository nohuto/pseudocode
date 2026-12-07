/*
 * XREFs of ?ProcessComposition@CComposition@@QEAAXXZ
 * Callers:
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMInkDeviceLost@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?CanBeginFrame@CKernelTransport@@UEBA_NXZ
 *     ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 *     ?CheckAndReportHighResourceUsage@CProcessResourceAttributionReporter@@AEAAXXZ
 *     ?CleanupComputeScribble@CRenderTargetManager@@QEAAX_N@Z
 *     ?CurrentTime@CDebugFrameCounter@@IEAA_KXZ
 *     ?DebugInspectBitmap@@YAJPEAUID2D1Bitmap@@@Z
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?Initialize@CProcessAttributionReporter@@SAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilWerUnregisterMemoryBlock@@YAXPEBX@Z
 *     ?PerformQueuedRenderSnapshots@CComposition@@QEAAJXZ
 *     ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?RecentDisplayChange@CDisplayManager@@IEAA_NXZ
 *     ?ReleaseD3D12Resources@CDeviceManager@@QEAAXXZ
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?Report@CProcessAttributionReporter@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 *     ?UpdateGlitchList@CDebugFrameCounter@@IEAAXAEA_K@Z
 *     ?UpdateMmcssPartners@CComposition@@QEAAJXZ
 *     ?UpdateTiming@CMonitorClock@@UEAA_KXZ
 *     ?WaitForNextTick@CMonitorClock@@UEAA?AW4WaitResult@ICompositorClock@@PEAX@Z
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport
 *     _anonymous_namespace_::SealCurrentFrameSequence
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0dxt_EventWriteTransfer
 *     McTemplateU0xxxxq_EventWriteTransfer
 *     memset_0
 */

void __fastcall CComposition::ProcessComposition(CComposition *this, __int64 a2, __int64 a3)
{
  volatile struct IUnknown *volatile v3; // rax
  int v5; // r12d
  _QWORD *v6; // rbx
  __int64 v7; // r8
  CMonitorClock *v8; // rsi
  void *v9; // rdx
  __int64 (__fastcall *v10)(__int64, void *); // rax
  unsigned int Tick; // eax
  unsigned int v12; // r14d
  LARGE_INTEGER (__fastcall *v13)(CMonitorClock *); // rax
  LARGE_INTEGER updated; // rax
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // r15
  int v17; // r15d
  CKernelTransport *v18; // rcx
  __int64 (*v19)(void); // rax
  char CanBeginFrame; // al
  __int64 v21; // r8
  HANDLE CurrentThread; // rax
  bool v23; // cc
  int v24; // ebx
  CDisplayManager *v25; // rcx
  signed __int32 v26; // eax
  __int64 v27; // r8
  signed __int32 v28; // esi
  __int64 v29; // rbx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r14
  int v32; // r10d
  int v33; // ecx
  _QWORD *v34; // rdx
  __int64 *v35; // r8
  __int64 *i; // rcx
  signed __int32 v37; // eax
  int v38; // ebx
  signed __int32 v39; // eax
  __int64 v40; // rdx
  CDisplayManager *v41; // rcx
  __int64 v42; // r8
  int v43; // ebx
  unsigned int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rax
  bool v50; // al
  unsigned int v51; // eax
  __int64 v52; // rbx
  __int64 v53; // rsi
  signed __int32 v54; // eax
  signed __int32 v55; // eax
  CProcessResourceAttributionReporter *v56; // rbx
  ULONGLONG TickCount64; // rax
  CEnergyReporter *v58; // rbx
  ULONGLONG v59; // rax
  unsigned __int64 v60; // rcx
  void *v61; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v63; // rax
  int LastError; // eax
  __int64 v65; // rcx
  __int64 v66; // rax
  signed __int32 v67; // eax
  volatile struct IUnknown *v68; // rbx
  unsigned __int64 v69; // rax
  unsigned int v70; // ebx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  DWORD CurrentThreadId; // eax
  CDeviceManager *v75; // rcx
  __int64 v76; // rdx
  unsigned int v77; // r8d
  unsigned int v78; // eax
  unsigned __int64 v79; // r9
  __int64 v80; // r9
  int v81; // ecx
  __int64 v82; // rdx
  CDisplayManager *v83; // rcx
  unsigned int v84; // eax
  unsigned int v85[2]; // [rsp+20h] [rbp-E0h]
  unsigned int v86; // [rsp+20h] [rbp-E0h]
  bool v87; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-B8h] BYREF
  struct ID2D1Bitmap *v89; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v90; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v91; // [rsp+60h] [rbp-A0h] BYREF
  char v92[8]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  unsigned __int64 v94; // [rsp+78h] [rbp-88h] BYREF
  EXCEPTION_RECORD pExceptionRecord; // [rsp+80h] [rbp-80h] BYREF
  int v96; // [rsp+120h] [rbp+20h] BYREF
  __int128 v97; // [rsp+124h] [rbp+24h]
  __int64 v98; // [rsp+134h] [rbp+34h]
  _EVENT_DATA_DESCRIPTOR v99; // [rsp+140h] [rbp+40h] BYREF
  BOOL *v100; // [rsp+150h] [rbp+50h]
  __int64 v101; // [rsp+158h] [rbp+58h]
  BOOL *v102; // [rsp+160h] [rbp+60h]
  __int64 v103; // [rsp+168h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR v104; // [rsp+170h] [rbp+70h] BYREF
  struct ID2D1Bitmap **v105; // [rsp+180h] [rbp+80h]
  __int64 v106; // [rsp+188h] [rbp+88h]
  _EVENT_DATA_DESCRIPTOR v107; // [rsp+190h] [rbp+90h] BYREF
  _EVENT_DATA_DESCRIPTOR v108; // [rsp+1A0h] [rbp+A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v109; // [rsp+1B0h] [rbp+B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v110; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = g_pDebugInspectSurface;
  while ( v3 )
  {
    PerformanceCount.QuadPart = 0LL;
    v68 = v3;
    v89 = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&PerformanceCount);
    if ( ((__int64 (__fastcall *)(volatile struct IUnknown *, GUID *, LARGE_INTEGER *))v68->lpVtbl->QueryInterface)(
           v68,
           &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
           &PerformanceCount) < 0 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v89);
      if ( ((__int64 (__fastcall *)(volatile struct IUnknown *, GUID *, struct ID2D1Bitmap **))v68->lpVtbl->QueryInterface)(
             v68,
             &GUID_a898a84c_3873_4588_b08b_ebbf978df041,
             &v89) >= 0 )
      {
        DebugInspectBitmap((__int64 (__fastcall ***)(struct ID2D1Bitmap *, GUID *, __int64 **))v89);
      }
    }
    else
    {
      DebugInspectTexture((struct ID3D11Texture2D *)PerformanceCount.QuadPart, 0);
    }
    v3 = g_pDebugInspectSurface;
    if ( g_pDebugInspectSurface == v68 )
    {
      v3 = 0LL;
      g_pDebugInspectSurface = 0LL;
      __debugbreak();
    }
    if ( v89 )
    {
      (*(void (__fastcall **)(struct ID2D1Bitmap *))(*(_QWORD *)v89 + 16LL))(v89);
      v3 = g_pDebugInspectSurface;
    }
    if ( PerformanceCount.QuadPart )
    {
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)PerformanceCount.QuadPart + 16LL))(PerformanceCount);
      v3 = g_pDebugInspectSurface;
    }
  }
  v5 = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v96);
  }
  v6 = (_QWORD *)((char *)this + 1048);
  if ( *((_BYTE *)this + 1056) && *((_BYTE *)this + 1057) )
  {
    v69 = CDebugFrameCounter::CurrentTime((CComposition *)((char *)this + 1048));
    v94 = v69;
    if ( *((_BYTE *)this + 1058) )
    {
      if ( *(_DWORD *)v6 == -1 )
      {
        *v6 = 0LL;
      }
      *((_QWORD *)this + 135) = v69;
      *((_OWORD *)this + *((unsigned int *)this + 263) + 68) = *((_OWORD *)this + 67);
      v76 = *(unsigned int *)v6;
      v77 = *((_DWORD *)this + 263);
      if ( (_DWORD)v76 != v77 )
      {
        v78 = *(_DWORD *)v6;
        do
        {
          v79 = v6[2 * v78 + 5];
          if ( v79 >= *((_QWORD *)this + 135) - 10000000LL )
          {
            break;
          }
          *((_QWORD *)this + 133) += v79 - v6[2 * v78 + 6];
          v6[2 * v78 + 6] = 0LL;
          v6[2 * v78 + 5] = 0LL;
          v76 = (unsigned __int8)(*(_DWORD *)v6 + 1);
          *(_DWORD *)v6 = v76;
          v78 = v76;
          v77 = *((_DWORD *)this + 263);
        }
        while ( (_DWORD)v76 != v77 );
      }
      v80 = *((_QWORD *)this + 133) + *((_QWORD *)this + 2 * v77 + 137) - *((_QWORD *)this + 2 * v77 + 136);
      v81 = (unsigned __int8)(v77 + 1);
      *((_QWORD *)this + 133) = v80;
      *((_DWORD *)this + 263) = v81;
      if ( (_DWORD)v76 == v81 )
      {
        v82 = 2 * v76;
        *((_QWORD *)this + 133) = v80 - (v6[v82 + 6] - v6[v82 + 5]);
        v6[v82 + 6] = 0LL;
        v6[v82 + 5] = 0LL;
        *(_DWORD *)v6 = (unsigned __int8)(*(_BYTE *)v6 + 1);
      }
    }
    CDebugFrameCounter::UpdateGlitchList((CComposition *)((char *)this + 1048), &v94);
  }
  CScheduler::WaitForWork((CComposition *)((char *)this + 232), *((struct IMessageLoopExtensions **)this + 717));
  v8 = (CMonitorClock *)*((_QWORD *)this + 44);
  qword_18044D228 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFVB_Start,
      v7,
      1u,
      &v107);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &WaitForCompositorClock_Start,
      v7,
      1u,
      &v108);
  }
  v9 = (void *)*((_QWORD *)this + 29);
  v10 = *(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v8 + 40LL);
  if ( v10 == CMonitorClock::WaitForNextTick )
  {
    Tick = CMonitorClock::WaitForNextTick((__int64)v8, v9);
  }
  else
  {
    Tick = v10((__int64)v8, v9);
  }
  v12 = Tick;
  v13 = *(LARGE_INTEGER (__fastcall **)(CMonitorClock *))(*(_QWORD *)v8 + 48LL);
  if ( v13 == CMonitorClock::UpdateTiming )
  {
    updated = CMonitorClock::UpdateTiming(v8);
  }
  else
  {
    updated.QuadPart = ((__int64 (__fastcall *)(CMonitorClock *))v13)(v8);
  }
  v16 = updated;
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    v70 = (*(unsigned __int8 (__fastcall **)(CMonitorClock *))(*(_QWORD *)v8 + 16LL))(v8);
    v71 = (*(__int64 (__fastcall **)(CMonitorClock *))(*(_QWORD *)v8 + 24LL))(v8);
    v85[0] = v70;
    McTemplateU0dxt_EventWriteTransfer(v73, v72, v12, *(_QWORD *)(v71 + 8), *(_QWORD *)v85);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v101 = 4LL;
    v103 = 4LL;
    v90 = v12 == 0;
    v91 = v12 == 4;
    v100 = &v90;
    v102 = &v91;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFVB_Stop,
      v15.QuadPart,
      3u,
      &v99);
  }
  if ( v12 == 1 )
  {
    byte_18044D354 = 1;
  }
  qword_18044D228 = GetTickCount64();
  *((LARGE_INTEGER *)this + 42) = v16;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 6);
  v17 = *((_DWORD *)this + 73);
  *((_DWORD *)this + 73) = 0;
  if ( this != (CComposition *)-240LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 6);
  }
  v18 = (CKernelTransport *)*((_QWORD *)this + 714);
  v19 = *(__int64 (**)(void))(*(_QWORD *)v18 + 40LL);
  if ( (char *)v19 == (char *)CKernelTransport::CanBeginFrame )
  {
    CanBeginFrame = CKernelTransport::CanBeginFrame(v18);
  }
  else
  {
    CanBeginFrame = v19();
  }
  if ( CanBeginFrame )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_PROCESS_FRAME_Start,
        v21,
        1u,
        &v109);
    }
    CurrentThread = GetCurrentThread();
    if ( QueryThreadCycleTime(CurrentThread, &CycleTime) )
    {
      qword_18044D348 = CycleTime;
    }
    else
    {
      qword_18044D348 = 0LL;
      CycleTime = 0LL;
    }
    if ( *((_BYTE *)this + 1056) )
    {
      *(_WORD *)((char *)this + 1057) = 1;
      *((_QWORD *)this + 135) = 0LL;
      *((_QWORD *)this + 134) = 0LL;
      *((_QWORD *)this + 134) = CDebugFrameCounter::CurrentTime((CComposition *)((char *)this + 1048));
    }
    v23 = CComposition::s_cRenderFailures <= 0x3C;
    v24 = CComposition::s_hrExpectedError;
    *((_DWORD *)this + 1580) = 0;
    if ( v23 )
    {
      v92[0] = 0;
    }
    else
    {
      v92[0] = 1;
      CurrentThreadId = GetCurrentThreadId();
      g_hrFailFastExpectedError = v24;
      g_dwFailFastForThreadId = CurrentThreadId;
      CFailFastInScope::CaptureDxgkRingBuffer((CFailFastInScope *)v92);
    }
    v25 = qword_18044D018;
    if ( qword_18044D018 )
    {
      if ( !(_BYTE)word_18044D040 )
      {
        goto LABEL_34;
      }
      if ( (*(unsigned int (**)(void))(*(_QWORD *)qword_18044D018 + 104LL))() )
      {
        LOBYTE(word_18044D040) = 0;
        goto LABEL_34;
      }
      LOBYTE(word_18044D040) = 1;
    }
    v67 = CDisplayManager::UpdateDXGIFactory(v25);
    if ( v67 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v67, 0x278u, 0LL);
    }
LABEL_34:
    v87 = 1;
    v26 = CComposition::PreRender(this, &v87);
    v28 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x283u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_RENDER_Start,
        v27,
        1u,
        &v110);
    }
    v29 = *((_QWORD *)this + 42);
    if ( byte_18044D368 )
    {
      AcquireSRWLockExclusive(&stru_1804512C0);
      GetCurrentThreadId();
      byte_18044D368 = 0;
      dword_1804512C8 = 0;
      xmmword_18044D378 = xmmword_18044D358;
      ReleaseSRWLockExclusive(&stru_1804512C0);
      anonymous_namespace_::SealCurrentFrameSequence();
    }
    v30 = v29 - qword_18044D2F0;
    qword_18044D2F0 = v29;
    v31 = 1000 * (v30 % g_qpcFrequency.QuadPart) / g_qpcFrequency.QuadPart + 1000 * (v30 / g_qpcFrequency.QuadPart);
    if ( v31 >= (unsigned int)CCommonRegistryData::TelemetryFramesSequenceIdleIntervalMilliseconds )
    {
      anonymous_namespace_::SealCurrentFrameSequence();
    }
    if ( v31 > 0x2A )
    {
      ++dword_18044CC3C;
      byte_18044D2E9 = 1;
    }
    else
    {
      byte_18044D2E9 = 0;
    }
    v32 = dword_18044CC58;
    if ( !dword_18044CC58 )
    {
      *(_QWORD *)&xmmword_18044CDA0 = v29;
      v65 = *((_QWORD *)qword_18044D400 + 5);
      if ( 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*(_QWORD *)(v65 + 24) - *(_QWORD *)(v65 + 16)) >> 5) )
      {
        dword_18044CC6C = anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport(v65, v29);
      }
    }
    v33 = dword_18044D350 | dword_18044CC50;
    dword_18044CC50 |= dword_18044D350;
    byte_18044D355 = byte_18044D354;
    if ( byte_18044D354 )
    {
      byte_18044D354 = 0;
      dword_18044CC50 = v33 | 0x100;
    }
    dword_18044CC54 |= v17;
    dword_18044CC58 = v32 + 1;
    dword_18044D350 = 0;
    if ( GetTickCount() - SharedUserData.LastSystemRITEventTickCount < 0x3E8 )
    {
      dword_18044CC50 |= 1u;
    }
    dword_18044D3E8 = dword_18044CCD8;
    dword_18044D3F0 = dword_18044CCE0;
    dword_18044D3EC = dword_18044CCDC;
    dword_18044D3F4 = dword_18044CCE4;
    v34 = (_QWORD *)*((_QWORD *)this + 87);
    v35 = (__int64 *)v34[5];
    for ( i = (__int64 *)v34[4]; i != v35; *(_QWORD *)(v66 + 72) = 0LL )
    {
      v66 = *i;
      i += 13;
      *(_QWORD *)(v66 + 80) = 0LL;
    }
    if ( CSuperWetInkManager::s_cleanupScribble )
    {
      CSuperWetInkManager::s_cleanupScribble = 0;
      if ( !*v34 )
      {
        CRenderTargetManager::CleanupComputeScribble(*((CRenderTargetManager **)g_pComposition + 82), 0LL);
      }
    }
    if ( CSuperWetInkManager::s_lostDevice )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMInkDeviceLost>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DWMInkDeviceLost>::GetImpl'::`2'::impl);
      CSuperWetInkManager::s_lostDevice = 0;
      CRenderTargetManager::CleanupComputeScribble(*((CRenderTargetManager **)g_pComposition + 82), 1LL);
      CDeviceManager::ReleaseD3D12Resources(v75);
    }
    v37 = CComposition::PerformQueuedRenderSnapshots(this);
    v38 = v37;
    if ( v37 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x28Au, 0LL);
    }
    if ( !v28 || v28 >= 0 && v38 < 0 )
    {
      v28 = v38;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        McTemplateU0xxxxq_EventWriteTransfer(v46, v45, PerformanceCount.QuadPart);
      }
    }
    v39 = CRenderTargetManager::RenderAndPresent(*((struct CDrawingContext ***)this + 82));
    v43 = v39;
    if ( v39 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x296u, 0LL);
    }
    if ( !v28 || v28 >= 0 && v43 < 0 )
    {
      v28 = v43;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      LODWORD(v89) = 1;
      v105 = &v89;
      v106 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_RENDER_Stop,
        v42,
        2u,
        &v104);
    }
    if ( v28 >= 0 )
    {
      if ( CComposition::s_cRenderFailures )
      {
        --CComposition::s_cRenderFailures;
      }
      v44 = *((_DWORD *)this + 228);
      goto LABEL_114;
    }
    if ( v28 == -2003304306 || v28 == -2003304309 )
    {
LABEL_113:
      v44 = *((_DWORD *)this + 228);
      if ( v28 == -2003304307 )
      {
        if ( v44 != 2 )
        {
          goto LABEL_108;
        }
        CMmcssTask::Apply((LPCRITICAL_SECTION)((char *)this + 776), 0);
        CComposition::UpdateMmcssPartners(this);
LABEL_84:
        *((_DWORD *)this + 228) = v5;
        v98 = 0LL;
        v51 = *((_DWORD *)this + 250);
        v96 = 5;
        v97 = 0LL;
        *(_QWORD *)((char *)&v97 + 4) = __PAIR64__(v5, v44);
        if ( v51 )
        {
          v52 = 0LL;
          v53 = v51;
          do
          {
            v54 = CChannelContext::PostMessageToChannel(
                    *(CChannelContext **)(v52 + *((_QWORD *)this + 122)),
                    (const struct MIL_MESSAGE *)&v96);
            if ( v54 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x843u, 0LL);
            }
            v52 += 8LL;
            --v53;
          }
          while ( v53 );
        }
LABEL_89:
        if ( v5 != 2 )
        {
LABEL_90:
          v55 = CComposition::PostRender((_RTL_CRITICAL_SECTION *)this, v87);
          if ( v55 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x2A1u, 0LL);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
          {
            if ( qword_18044D458 )
            {
              CProcessAttributionReporter::Report(qword_18044D458);
            }
            else
            {
              CProcessAttributionReporter::Initialize();
            }
          }
          v56 = qword_18044D460;
          TickCount64 = GetTickCount64();
          if ( TickCount64 - *(_QWORD *)v56 >= 0x3E8 )
          {
            *(_QWORD *)v56 = TickCount64;
            CProcessResourceAttributionReporter::CheckAndReportHighResourceUsage(v56);
          }
          v58 = qword_18044D468;
          v59 = GetTickCount64();
          v60 = v59 - *(_QWORD *)v58;
          if ( v60 >= 0x3E8 )
          {
            *((_DWORD *)v58 + 2) = v60;
            *(_QWORD *)v58 = v59;
            CEnergyReporter::SendReportToE3(v58);
          }
          if ( v92[0] )
          {
            v61 = lpMem;
            g_dwFailFastForThreadId = 0;
            g_hrFailFastExpectedError = 0;
            if ( lpMem )
            {
              MilWerUnregisterMemoryBlock(lpMem);
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v61);
            }
          }
          return;
        }
LABEL_116:
        if ( *((_DWORD *)this + 258) )
        {
          CComposition::FlushRoundTripRequests(this, v40);
        }
        goto LABEL_90;
      }
LABEL_114:
      if ( *(_BYTE *)(*((_QWORD *)this + 82) + 753LL) )
      {
        v5 = 2;
        if ( v44 == 2 )
        {
          goto LABEL_116;
        }
        CMmcssTask::Revert((_RTL_CRITICAL_SECTION *)((char *)this + 776));
        CComposition::UpdateMmcssPartners(this);
LABEL_108:
        if ( v5 == v44 )
        {
          goto LABEL_89;
        }
        goto LABEL_84;
      }
      v5 = 0;
      if ( v44 != 2 )
      {
        goto LABEL_108;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
      v48 = *((_QWORD *)this + 102);
      if ( !v48 || !*(_WORD *)v48 || *(_QWORD *)(v48 + 136) )
      {
        goto LABEL_78;
      }
      SetLastError(0);
      v63 = (*((__int64 (__fastcall **)(_QWORD, __int64))this + 104))(
              *((_QWORD *)this + 102),
              *((_QWORD *)this + 102) + 128LL);
      *(_QWORD *)(*((_QWORD *)this + 102) + 136LL) = v63;
      if ( v63 )
      {
        SetLastError(0);
        if ( (*((unsigned int (__fastcall **)(_QWORD, _QWORD))this + 106))(
               *(_QWORD *)(*((_QWORD *)this + 102) + 136LL),
               *(unsigned int *)(*((_QWORD *)this + 102) + 132LL)) )
        {
LABEL_78:
          v49 = *((_QWORD *)this + 102);
          v50 = v49 && *(_QWORD *)(v49 + 136);
          *((_BYTE *)this + 856) = v50;
          if ( this != (CComposition *)-776LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 776));
          }
          CComposition::UpdateMmcssPartners(this);
          goto LABEL_84;
        }
        LastError = GetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        v86 = 269;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        v86 = 265;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LastError, v86, 0LL);
      goto LABEL_78;
    }
    if ( CComposition::s_cRenderFailures > 0x3C )
    {
      memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
      pExceptionRecord.ExceptionInformation[0] = CComposition::s_hrExpectedError;
      pExceptionRecord.ExceptionCode = v28;
      pExceptionRecord.NumberParameters = 1;
      RaiseFailFastException(&pExceptionRecord, 0LL, 1u);
    }
    if ( v28 == -2003304442 || v28 == -2003304307 )
    {
      if ( CDisplayManager::DriverUpdateInProgress(v41) )
      {
        goto LABEL_113;
      }
      if ( v28 != -2003304442 )
      {
        v84 = CComposition::s_cRenderFailures + 12;
        goto LABEL_175;
      }
      if ( CDisplayManager::RecentDisplayChange(v83) )
      {
        goto LABEL_113;
      }
    }
    v84 = CComposition::s_cRenderFailures + 2;
LABEL_175:
    CComposition::s_cRenderFailures = v84;
    CComposition::s_hrExpectedError = v28;
    goto LABEL_113;
  }
  CComposition::ScheduleCompositionPass(this, 0, 0x800000u);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v47,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v96);
  }
}
