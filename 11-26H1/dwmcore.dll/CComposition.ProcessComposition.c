/*
 * XREFs of ?ProcessComposition@CComposition@@QEAAXXZ
 * Callers:
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 *     ?CheckAndReportHighResourceUsage@CProcessResourceAttributionReporter@@AEAAXXZ
 *     ?CleanupComputeScribble@CRenderTargetManager@@QEAAX_N@Z
 *     ?CurrentTime@CDebugFrameCounter@@IEAA_KXZ
 *     ?DebugInspectBitmap@@YAJPEAUID2D1Bitmap@@@Z
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 *     ?DriverUpdateInProgress@CDisplayManager@@IEAA_NXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?GetAndResetFrameCompositionReasons@CScheduler@@QEAA?AW4CompositionReason@@XZ
 *     ?IncrementLastIndex@CDebugFrameCounter@@IEAAXXZ
 *     ?Initialize@CProcessAttributionReporter@@SAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilWerUnregisterMemoryBlock@@YAXPEBX@Z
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
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Snapshot@CCachedVisualImage@@QEAAJXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 *     ?UpdateGlitchList@CDebugFrameCounter@@IEAAXAEA_K@Z
 *     ?UpdateMmcssPartners@CComposition@@QEAAJXZ
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport
 *     _anonymous_namespace_::SealCurrentFrameSequence
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0dxt_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0xxxxq_EventWriteTransfer
 *     memset_0
 */

void __fastcall CComposition::ProcessComposition(CComposition *this, __int64 a2, __int64 a3)
{
  volatile struct IUnknown *volatile v3; // rax
  char v4; // r13
  int v6; // r15d
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rsi
  unsigned int v10; // r14d
  __int64 v11; // r8
  __int64 v12; // r12
  int v13; // r12d
  __int64 v14; // r8
  HANDLE CurrentThread; // rax
  bool v16; // cc
  CDisplayManager *v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // r8
  signed __int32 v20; // esi
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  int v24; // r10d
  int v25; // ecx
  _QWORD *v26; // rcx
  __int64 *v27; // r8
  __int64 *i; // rdx
  int v29; // ebx
  signed __int32 v30; // r14d
  signed __int32 v31; // eax
  __int64 v32; // rdx
  CDisplayManager *v33; // rcx
  __int64 v34; // r8
  int v35; // ebx
  int v36; // r14d
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  bool v40; // al
  unsigned int v41; // eax
  __int64 v42; // rbx
  __int64 v43; // rsi
  signed __int32 v44; // eax
  signed __int32 v45; // eax
  CProcessResourceAttributionReporter *v46; // rbx
  ULONGLONG TickCount64; // rax
  CEnergyReporter *v48; // rbx
  ULONGLONG v49; // rax
  unsigned __int64 v50; // rdx
  void *v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  int LastError; // eax
  __int64 v56; // rax
  __int64 v57; // rcx
  signed __int32 updated; // eax
  int v59; // ebx
  DWORD CurrentThreadId; // eax
  signed __int32 v61; // eax
  int v62; // r12d
  __int64 v63; // r13
  __int64 v64; // r15
  volatile struct IUnknown *v65; // rbx
  unsigned __int64 v66; // rax
  unsigned int v67; // ebx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  bool v71; // zf
  CDeviceManager *v72; // rcx
  __int64 v73; // rdx
  unsigned int v74; // r8d
  unsigned int v75; // eax
  __int64 v76; // rcx
  CDisplayManager *v77; // rcx
  unsigned int v78; // eax
  unsigned int v79[2]; // [rsp+20h] [rbp-E0h]
  unsigned int v80; // [rsp+20h] [rbp-E0h]
  char v81; // [rsp+40h] [rbp-C0h]
  bool v82; // [rsp+41h] [rbp-BFh] BYREF
  struct ID3D11Texture2D *v83; // [rsp+48h] [rbp-B8h] BYREF
  void *v84; // [rsp+50h] [rbp-B0h]
  EXCEPTION_RECORD pExceptionRecord; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE PerformanceCount[20]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v87; // [rsp+114h] [rbp+14h]
  _EVENT_DATA_DESCRIPTOR v88; // [rsp+120h] [rbp+20h] BYREF
  struct ID3D11Texture2D **v89; // [rsp+130h] [rbp+30h]
  __int64 v90; // [rsp+138h] [rbp+38h]
  _BYTE *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]

  v3 = g_pDebugInspectSurface;
  v4 = 0;
  while ( v3 )
  {
    v83 = 0LL;
    v65 = v3;
    *(_QWORD *)PerformanceCount = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v83);
    if ( ((__int64 (__fastcall *)(volatile struct IUnknown *, GUID *, struct ID3D11Texture2D **))v65->lpVtbl->QueryInterface)(
           v65,
           &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
           &v83) < 0 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)PerformanceCount);
      if ( ((__int64 (__fastcall *)(volatile struct IUnknown *, GUID *, _BYTE *))v65->lpVtbl->QueryInterface)(
             v65,
             &GUID_a898a84c_3873_4588_b08b_ebbf978df041,
             PerformanceCount) >= 0 )
      {
        DebugInspectBitmap(*(__int64 (__fastcall ****)(struct ID2D1Bitmap *, GUID *, __int64 **))PerformanceCount);
      }
    }
    else
    {
      DebugInspectTexture(v83, 0);
    }
    v3 = g_pDebugInspectSurface;
    if ( g_pDebugInspectSurface == v65 )
    {
      v3 = 0LL;
      g_pDebugInspectSurface = 0LL;
      __debugbreak();
    }
    if ( *(_QWORD *)PerformanceCount )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)PerformanceCount + 16LL))(*(_QWORD *)PerformanceCount);
      v3 = g_pDebugInspectSurface;
    }
    if ( v83 )
    {
      ((void (__fastcall *)(struct ID3D11Texture2D *))v83->lpVtbl->Release)(v83);
      v3 = g_pDebugInspectSurface;
    }
  }
  v6 = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
  }
  v7 = (_QWORD *)((char *)this + 1040);
  if ( *((_BYTE *)this + 1048) && *((_BYTE *)this + 1049) )
  {
    v66 = CDebugFrameCounter::CurrentTime((CComposition *)((char *)this + 1040));
    *(_QWORD *)PerformanceCount = v66;
    if ( *((_BYTE *)this + 1050) )
    {
      if ( *(_DWORD *)v7 == -1 )
      {
        *v7 = 0LL;
      }
      *((_QWORD *)this + 134) = v66;
      *(_OWORD *)((char *)this + 16 * *((unsigned int *)this + 261) + 1080) = *(_OWORD *)((char *)this + 1064);
      v73 = *((unsigned int *)this + 261);
      v74 = *(_DWORD *)v7;
      if ( *(_DWORD *)v7 != (_DWORD)v73 )
      {
        v75 = *(_DWORD *)v7;
        do
        {
          if ( v7[2 * v75 + 5] >= (unsigned __int64)(*((_QWORD *)this + 134) - 10000000LL) )
          {
            break;
          }
          v76 = 2 * (v74 + 3LL);
          *((_QWORD *)this + 132) += *((_QWORD *)this + 2 * v74 + 135) - *(_QWORD *)((char *)this + v76 * 8 + 1040);
          v7[v76] = 0LL;
          v7[2 * v74 + 5] = 0LL;
          v74 = (unsigned __int8)(*(_DWORD *)v7 + 1);
          *(_DWORD *)v7 = v74;
          v75 = v74;
          v73 = *((unsigned int *)this + 261);
        }
        while ( v74 != (_DWORD)v73 );
      }
      *((_QWORD *)this + 132) += v7[2 * v73 + 6] - v7[2 * v73 + 5];
      CDebugFrameCounter::IncrementLastIndex((CComposition *)((char *)this + 1040));
    }
    CDebugFrameCounter::UpdateGlitchList((CComposition *)((char *)this + 1040), (unsigned __int64 *)PerformanceCount);
  }
  CScheduler::WaitForWork((CComposition *)((char *)this + 232), *((struct IMessageLoopExtensions **)this + 716));
  v9 = *((_QWORD *)this + 44);
  qword_1803F9B68 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFVB_Start,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Compositor_Context,
      &WaitForCompositorClock_Start,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
  }
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, *((_QWORD *)this + 29));
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    v67 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v68 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v79[0] = v67;
    McTemplateU0dxt_EventWriteTransfer(v70, v69, v10, *(_QWORD *)(v68 + 8), *(_QWORD *)v79);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
  {
    v90 = 4LL;
    v92 = 4LL;
    LODWORD(v83) = v10 == 0;
    *(_DWORD *)PerformanceCount = v10 == 4;
    v89 = &v83;
    v91 = PerformanceCount;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_WFVB_Stop,
      v11,
      3u,
      &v88);
  }
  if ( v10 == 1 )
  {
    byte_1803F9C2B = 1;
  }
  qword_1803F9B68 = GetTickCount64();
  *((_QWORD *)this + 42) = v12;
  v13 = CScheduler::GetAndResetFrameCompositionReasons((__int64)this + 232);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 713) + 40LL))(*((_QWORD *)this + 713)) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_PROCESS_FRAME_Start,
        v14,
        1u,
        (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
    }
    CurrentThread = GetCurrentThread();
    if ( QueryThreadCycleTime(CurrentThread, &CycleTime) )
    {
      qword_1803F9CA8 = CycleTime;
    }
    else
    {
      qword_1803F9CA8 = 0LL;
      CycleTime = 0LL;
    }
    if ( *((_BYTE *)this + 1048) )
    {
      *(_WORD *)((char *)this + 1049) = 1;
      *((_QWORD *)this + 134) = 0LL;
      *((_QWORD *)this + 133) = 0LL;
      *((_QWORD *)this + 133) = CDebugFrameCounter::CurrentTime((CComposition *)((char *)this + 1040));
    }
    v16 = CComposition::s_cRenderFailures <= 0x3C;
    *((_DWORD *)this + 1578) = 0;
    if ( !v16 )
    {
      v59 = CComposition::s_hrExpectedError;
      LOBYTE(v83) = 1;
      CurrentThreadId = GetCurrentThreadId();
      g_hrFailFastExpectedError = v59;
      g_dwFailFastForThreadId = CurrentThreadId;
      CFailFastInScope::CaptureDxgkRingBuffer((CFailFastInScope *)&v83);
      v4 = (char)v83;
    }
    v17 = qword_1803F99D8;
    v81 = v4;
    if ( qword_1803F99D8 )
    {
      if ( !(_BYTE)word_1803F9A00 )
      {
        goto LABEL_26;
      }
      if ( (*(unsigned int (**)(void))(*(_QWORD *)qword_1803F99D8 + 104LL))() )
      {
        LOBYTE(word_1803F9A00) = 0;
        goto LABEL_26;
      }
      LOBYTE(word_1803F9A00) = 1;
    }
    updated = CDisplayManager::UpdateDXGIFactory(v17);
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x272u, 0LL);
    }
LABEL_26:
    v82 = 1;
    v18 = CComposition::PreRender(this, &v82);
    v20 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x27Du, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_RENDER_Start,
        v19,
        1u,
        (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
    }
    v21 = *((_QWORD *)this + 42);
    if ( byte_1803F9C78 )
    {
      AcquireSRWLockExclusive(&stru_1803FDA90);
      GetCurrentThreadId();
      byte_1803F9C78 = 0;
      dword_1803FDA98 = 0;
      xmmword_1803F9C90 = xmmword_1803F9C80;
      ReleaseSRWLockExclusive(&stru_1803FDA90);
      anonymous_namespace_::SealCurrentFrameSequence();
    }
    v22 = v21 - qword_1803F9C20;
    qword_1803F9C20 = v21;
    v23 = 1000 * (v22 % g_qpcFrequency.QuadPart) / g_qpcFrequency.QuadPart + 1000 * (v22 / g_qpcFrequency.QuadPart);
    if ( v23 >= (unsigned int)CCommonRegistryData::TelemetryFramesSequenceIdleIntervalMilliseconds )
    {
      anonymous_namespace_::SealCurrentFrameSequence();
    }
    if ( v23 > 0x2A )
    {
      ++dword_1803F966C;
      byte_1803F9C29 = 1;
    }
    else
    {
      byte_1803F9C29 = 0;
    }
    v24 = dword_1803F9688;
    if ( !dword_1803F9688 )
    {
      *(_QWORD *)&xmmword_1803F97D0 = v21;
      v57 = *((_QWORD *)qword_1803F9D28 + 5);
      if ( 0xEEEEEEEEEEEEEEEFuLL * ((__int64)(*(_QWORD *)(v57 + 24) - *(_QWORD *)(v57 + 16)) >> 5) )
      {
        dword_1803F969C = anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport(v57, v21);
      }
    }
    v25 = dword_1803F9CA0 | dword_1803F9680;
    dword_1803F9680 |= dword_1803F9CA0;
    byte_1803F9C2A = byte_1803F9C2B;
    if ( byte_1803F9C2B )
    {
      byte_1803F9C2B = 0;
      dword_1803F9680 = v25 | 0x100;
    }
    dword_1803F9684 |= v13;
    dword_1803F9688 = v24 + 1;
    dword_1803F9CA0 = 0;
    if ( GetTickCount() - SharedUserData.LastSystemRITEventTickCount < 0x3E8 )
    {
      dword_1803F9680 |= 1u;
    }
    dword_1803F9CB8 = dword_1803F9708;
    dword_1803F9CC0 = dword_1803F9710;
    dword_1803F9CBC = dword_1803F970C;
    dword_1803F9CC4 = dword_1803F9714;
    v26 = (_QWORD *)*((_QWORD *)this + 87);
    v27 = (__int64 *)v26[5];
    for ( i = (__int64 *)v26[4]; i != v27; *(_QWORD *)(v56 + 72) = 0LL )
    {
      v56 = *i;
      i += 13;
      *(_QWORD *)(v56 + 80) = 0LL;
    }
    if ( CSuperWetInkManager::s_cleanupScribble )
    {
      v71 = *v26 == 0LL;
      CSuperWetInkManager::s_cleanupScribble = 0;
      if ( v71 )
      {
        CRenderTargetManager::CleanupComputeScribble(*((CRenderTargetManager **)g_pComposition + 82), 0LL);
      }
    }
    if ( CSuperWetInkManager::s_lostDevice )
    {
      CSuperWetInkManager::s_lostDevice = 0;
      CRenderTargetManager::CleanupComputeScribble(*((CRenderTargetManager **)g_pComposition + 82), 1LL);
      CDeviceManager::ReleaseD3D12Resources(v72);
    }
    v29 = *((_DWORD *)this + 1492);
    v30 = 0;
    if ( v29 )
    {
      v63 = 0LL;
      v64 = *((unsigned int *)this + 1492);
      do
      {
        v61 = CCachedVisualImage::Snapshot(*(CCachedVisualImage **)(*((_QWORD *)this + 743) + v63));
        v62 = v61;
        if ( v61 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x7B2u, 0LL);
        }
        if ( !v30 || v30 >= 0 && v62 < 0 )
        {
          v30 = v62;
        }
        v63 += 8LL;
        --v64;
      }
      while ( v64 );
      *((_DWORD *)this + 1492) = 0;
      DynArrayImpl<0>::ShrinkToSize((__int64)this + 5944, 8u);
      v6 = 1;
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
      {
        McTemplateU0qq_EventWriteTransfer(
          Microsoft_Windows_Dwm_Compositor_Context,
          &RenderCVISnapshots,
          (unsigned int)v30,
          v29);
      }
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x284u, 0LL);
      }
      v4 = v81;
    }
    if ( !v20 || v20 >= 0 && v30 < 0 )
    {
      v20 = v30;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      *(_QWORD *)PerformanceCount = 0LL;
      QueryPerformanceCounter((LARGE_INTEGER *)PerformanceCount);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
      {
        McTemplateU0xxxxq_EventWriteTransfer(v53, v52, *(__int64 *)PerformanceCount);
      }
    }
    v31 = CRenderTargetManager::RenderAndPresent(*((CRenderTargetManager **)this + 82));
    v35 = v31;
    if ( v31 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x290u, 0LL);
    }
    if ( !v20 || v20 >= 0 && v35 < 0 )
    {
      v20 = v35;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      *(_DWORD *)PerformanceCount = 1;
      v89 = (struct ID3D11Texture2D **)PerformanceCount;
      v90 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_SCHEDULE_RENDER_Stop,
        v34,
        2u,
        &v88);
    }
    if ( v20 >= 0 )
    {
      if ( CComposition::s_cRenderFailures )
      {
        --CComposition::s_cRenderFailures;
      }
      v36 = *((_DWORD *)this + 226);
      goto LABEL_67;
    }
    if ( v20 == -2003304306 || v20 == -2003304309 )
    {
LABEL_66:
      v36 = *((_DWORD *)this + 226);
      if ( v20 == -2003304307 )
      {
        if ( v36 == 2 )
        {
          CMmcssTask::Apply((LPCRITICAL_SECTION)((char *)this + 768), 0);
          CComposition::UpdateMmcssPartners(this);
          goto LABEL_73;
        }
        goto LABEL_109;
      }
LABEL_67:
      if ( *(_BYTE *)(*((_QWORD *)this + 82) + 753LL) )
      {
        v6 = 2;
        if ( v36 == 2 )
        {
          goto LABEL_95;
        }
        CMmcssTask::Revert((_RTL_CRITICAL_SECTION *)((char *)this + 768));
        CComposition::UpdateMmcssPartners(this);
      }
      else
      {
        v6 = 0;
        if ( v36 == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 768));
          v38 = *((_QWORD *)this + 101);
          if ( v38 && *(_WORD *)v38 && !*(_QWORD *)(v38 + 136) )
          {
            SetLastError(0);
            v54 = (*((__int64 (__fastcall **)(_QWORD, __int64))this + 103))(
                    *((_QWORD *)this + 101),
                    *((_QWORD *)this + 101) + 128LL);
            *(_QWORD *)(*((_QWORD *)this + 101) + 136LL) = v54;
            if ( !v54 )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
              }
              v80 = 265;
              goto LABEL_180;
            }
            SetLastError(0);
            if ( !(*((unsigned int (__fastcall **)(_QWORD, _QWORD))this + 105))(
                    *(_QWORD *)(*((_QWORD *)this + 101) + 136LL),
                    *(unsigned int *)(*((_QWORD *)this + 101) + 132LL)) )
            {
              LastError = GetLastError();
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
              }
              v80 = 269;
LABEL_180:
              if ( LastError >= 0 )
              {
                LastError = -2003304445;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, LastError, v80, 0LL);
            }
          }
          v39 = *((_QWORD *)this + 101);
          v40 = v39 && *(_QWORD *)(v39 + 136);
          *((_BYTE *)this + 848) = v40;
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 768));
          CComposition::UpdateMmcssPartners(this);
LABEL_73:
          *((_DWORD *)this + 226) = v6;
          v87 = 0LL;
          v41 = *((_DWORD *)this + 248);
          *(_DWORD *)PerformanceCount = 5;
          *(_OWORD *)&PerformanceCount[4] = 0LL;
          *(_DWORD *)&PerformanceCount[8] = v36;
          *(_DWORD *)&PerformanceCount[12] = v6;
          if ( v41 )
          {
            v42 = 0LL;
            v43 = v41;
            do
            {
              v44 = CChannelContext::PostMessageToChannel(
                      *(CChannelContext **)(v42 + *((_QWORD *)this + 121)),
                      (const struct MIL_MESSAGE *)PerformanceCount);
              if ( v44 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x826u, 0LL);
              }
              v42 += 8LL;
              --v43;
            }
            while ( v43 );
          }
LABEL_78:
          if ( v6 != 2 )
          {
LABEL_79:
            v45 = CComposition::PostRender(this, v82);
            if ( v45 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x29Bu, 0LL);
            }
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
            {
              if ( qword_1803F9D40 )
              {
                CProcessAttributionReporter::Report(qword_1803F9D40);
              }
              else
              {
                CProcessAttributionReporter::Initialize();
              }
            }
            v46 = qword_1803F9D48;
            TickCount64 = GetTickCount64();
            if ( TickCount64 - *(_QWORD *)v46 >= 0x3E8 )
            {
              *(_QWORD *)v46 = TickCount64;
              CProcessResourceAttributionReporter::CheckAndReportHighResourceUsage(v46);
            }
            v48 = qword_1803F9D50;
            v49 = GetTickCount64();
            v50 = v49 - *(_QWORD *)v48;
            if ( v50 >= 0x3E8 )
            {
              *(_QWORD *)v48 = v49;
              *((_DWORD *)v48 + 2) = v50;
              CEnergyReporter::SendReportToE3(v48);
            }
            if ( v4 )
            {
              v51 = v84;
              g_dwFailFastForThreadId = 0;
              g_hrFailFastExpectedError = 0;
              if ( v84 )
              {
                MilWerUnregisterMemoryBlock(v84);
                operator delete(v51);
              }
            }
            return;
          }
LABEL_95:
          if ( *((_DWORD *)this + 256) )
          {
            CComposition::FlushRoundTripRequests(this, v32);
          }
          goto LABEL_79;
        }
      }
LABEL_109:
      if ( v6 == v36 )
      {
        goto LABEL_78;
      }
      goto LABEL_73;
    }
    if ( CComposition::s_cRenderFailures > 0x3C )
    {
      memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
      pExceptionRecord.ExceptionInformation[0] = CComposition::s_hrExpectedError;
      pExceptionRecord.ExceptionCode = v20;
      pExceptionRecord.NumberParameters = 1;
      RaiseFailFastException(&pExceptionRecord, 0LL, 1u);
    }
    if ( v20 == -2003304442 || v20 == -2003304307 )
    {
      if ( CDisplayManager::DriverUpdateInProgress(v33) )
      {
        goto LABEL_66;
      }
      if ( v20 != -2003304442 )
      {
        v78 = CComposition::s_cRenderFailures + 12;
        goto LABEL_176;
      }
      if ( CDisplayManager::RecentDisplayChange(v77) )
      {
        goto LABEL_66;
      }
    }
    v78 = CComposition::s_cRenderFailures + 2;
LABEL_176:
    CComposition::s_cRenderFailures = v78;
    CComposition::s_hrExpectedError = v20;
    goto LABEL_66;
  }
  CComposition::ScheduleCompositionPass((__int64)this, 0, 0x800000u);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v37,
      1u,
      (PEVENT_DATA_DESCRIPTOR)PerformanceCount);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 713) + 48LL))(*((_QWORD *)this + 713));
}
