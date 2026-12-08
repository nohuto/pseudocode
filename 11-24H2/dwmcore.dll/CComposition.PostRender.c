/*
 * XREFs of ?PostRender@CComposition@@IEAAJ_N@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 *     ?ActiveAnimationsTelemetry@CComposition@@IEAAXXZ
 *     ?AdvanceFrame@CD3DDevice@@QEAAJXZ
 *     ?AdvanceFrame@CGlobalSurfaceManager@@UEAAJ_N@Z
 *     ?ApplyClockBoost@CRenderTargetManager@@AEAA_NXZ
 *     ?AreAnimateUpdatesRequired@CComposition@@IEAA_NXZ
 *     ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 *     ?EndUpdateCursors@CGlobalComposition@@UEAAXXZ
 *     ?EnsureDxDisplayModeChangedEvent@CRenderTargetManager@@AEAAJXZ
 *     ?FlushChannels@CComposition@@QEAAXXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?HasRetryDeviceBitmaps@CLegacySurfaceManager@@QEBA_NXZ
 *     ?IsCaptureBitsResponsePending@CLegacySurfaceManager@@QEBA_NXZ
 *     ?IsParallelMode@CClockBase@@UEBA_NXZ
 *     ?IsValid@CLegacySwapChain@@UEBAJXZ
 *     ?IsValid@COverlaySwapChain@@UEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessDeviceLost@CDeviceManager@@IEAAXXZ
 *     ?ProcessRoundTripRequest@CComposition@@AEAA_NXZ
 *     ?RecordCompositionSurfaceUpdates@CComposition@@QEAAJXZ
 *     ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?UpdateCompositorClock@CComposition@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xxxqqxqxqxqx_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CComposition::PostRender(_RTL_CRITICAL_SECTION *this, char a2)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  void (__fastcall *v5)(CGlobalComposition *); // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r13
  ULONGLONG *p_OwningThread; // r14
  int v10; // esi
  int v11; // ebx
  DWORD v12; // esi
  bool v13; // zf
  _DWORD *LockSemaphore; // rax
  char *v15; // rcx
  __int64 (*v16)(void); // rax
  char IsCaptureBitsResponsePending; // al
  char *v18; // rcx
  __int64 (*v19)(void); // rax
  char HasRetryDeviceBitmaps; // al
  __int64 v21; // rdx
  struct CComposition *v22; // r8
  __int64 v23; // r15
  _QWORD *OwningThread; // rax
  __int64 v25; // rcx
  _LIST_ENTRY *Flink; // rcx
  CD3DDevice **v27; // rsi
  CD3DDevice **v28; // rbx
  _QWORD *Ptr; // rsi
  unsigned __int8 v30; // r14
  struct CComposition *v31; // rax
  int (__fastcall ****v32)(__int64, GUID *, __int64 *); // rbx
  int (__fastcall ****v33)(__int64, GUID *, __int64 *); // rdi
  int (__fastcall ***v34)(__int64, GUID *, __int64 *); // r12
  __int64 v35; // rax
  COverlaySwapChain *v36; // r15
  __int64 (__fastcall *v37)(COverlaySwapChain *); // rax
  int IsValid; // eax
  __int64 v39; // rax
  CComposition *v40; // rdi
  ULONGLONG v41; // rsi
  CGlobalSurfaceManager *v42; // rcx
  __int64 (__fastcall *v43)(CGlobalSurfaceManager *, char); // rax
  signed __int32 v44; // eax
  __int64 v45; // rdx
  int v46; // esi
  CDeviceManager *v47; // rcx
  __int64 v48; // r8
  signed __int32 v49; // eax
  __int64 v50; // r8
  int v51; // ebx
  signed __int32 v52; // eax
  __int64 v53; // r8
  int v54; // ebx
  CClockBase *v55; // rcx
  __int64 (*v56)(void); // rax
  char IsParallelMode; // al
  __int64 v58; // rcx
  unsigned __int64 v59; // r8
  _QWORD *v60; // rbx
  _QWORD *v61; // r9
  __int64 v62; // rcx
  CResponseItem **v63; // rbx
  CResponseItem **v64; // r14
  __int64 v65; // rax
  signed __int32 v66; // eax
  __int64 v67; // rcx
  int v68; // ebx
  unsigned int v70; // edx
  __int64 *v71; // r9
  __int64 *v72; // rax
  __int64 v73; // rcx
  void (*v74)(void); // rax
  int (__fastcall **v75)(__int64, GUID *, __int64 *); // rax
  unsigned int v76; // ebx
  __int64 i; // rax
  struct ID3D11Texture2D *v78; // rax
  int (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v80; // r8
  void *v81; // [rsp+30h] [rbp-D8h]
  _QWORD *v82; // [rsp+80h] [rbp-88h] BYREF
  __int64 v83; // [rsp+88h] [rbp-80h] BYREF
  CComposition *v84; // [rsp+90h] [rbp-78h]
  __int64 v85; // [rsp+98h] [rbp-70h] BYREF
  char v86[72]; // [rsp+A0h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v87; // [rsp+E8h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR v88; // [rsp+F8h] [rbp-10h] BYREF

  DebugInfo = this->DebugInfo;
  v84 = (CComposition *)this;
  v5 = *(void (__fastcall **)(CGlobalComposition *))&DebugInfo->Flags;
  if ( v5 == CGlobalComposition::EndUpdateCursors )
  {
    CGlobalComposition::EndUpdateCursors((CGlobalComposition *)this);
  }
  else
  {
    v5((CGlobalComposition *)this);
  }
  v8 = 0LL;
  if ( HIDWORD(this[162].OwningThread)
    || (p_OwningThread = (ULONGLONG *)&this[16].OwningThread, !*((_BYTE *)this[16].OwningThread + 753)) )
  {
    p_OwningThread = (ULONGLONG *)&this[16].OwningThread;
    v10 = 0;
    if ( !a2 )
    {
      v10 = 4;
    }
    v11 = v10 | 0x100;
    if ( !(unsigned __int8)CComposition::ProcessRoundTripRequest((CComposition *)this, v6) )
    {
      v11 = v10;
    }
    v12 = v11 | 0x10;
    v13 = (unsigned __int8)CComposition::AreAnimateUpdatesRequired((CComposition *)this) == 0;
    LockSemaphore = this[21].LockSemaphore;
    if ( v13 )
    {
      v12 = v11;
    }
    if ( LockSemaphore[62] || (LockSemaphore[110] & 2) != 0 || LockSemaphore[38] )
    {
      v12 |= 0x20u;
    }
    v15 = (char *)this[16].LockSemaphore;
    v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 56LL);
    if ( (char *)v16 == (char *)CGlobalSurfaceManager::IsCaptureBitsResponsePending )
    {
      IsCaptureBitsResponsePending = CLegacySurfaceManager::IsCaptureBitsResponsePending((CLegacySurfaceManager *)(v15 + 152));
    }
    else
    {
      IsCaptureBitsResponsePending = v16();
    }
    if ( IsCaptureBitsResponsePending )
    {
      v12 |= 0x40u;
    }
    v18 = (char *)this[16].LockSemaphore;
    v19 = *(__int64 (**)(void))(*(_QWORD *)v18 + 64LL);
    if ( (char *)v19 == (char *)CGlobalSurfaceManager::HasRetryDeviceBitmaps )
    {
      HasRetryDeviceBitmaps = CLegacySurfaceManager::HasRetryDeviceBitmaps((CLegacySurfaceManager *)(v18 + 152));
    }
    else
    {
      HasRetryDeviceBitmaps = v19();
    }
    if ( HasRetryDeviceBitmaps )
    {
      v12 |= 0x800u;
    }
    EnterCriticalSection(this + 144);
    v23 = *(_QWORD *)&this[145].LockCount;
    if ( this != (_RTL_CRITICAL_SECTION *)-5760LL )
    {
      LeaveCriticalSection(this + 144);
    }
    if ( v23 )
    {
      v12 |= 0x200u;
    }
    OwningThread = this[17].OwningThread;
    if ( *OwningThread )
    {
LABEL_96:
      v12 |= 0x400000u;
    }
    else
    {
      v25 = OwningThread[4];
      v21 = OwningThread[5];
      v22 = g_pComposition;
      while ( v25 != v21 )
      {
        if ( *((_QWORD *)g_pComposition + 116) - *(_QWORD *)(v25 + 88) < 0xAuLL )
        {
          goto LABEL_96;
        }
        v25 += 104LL;
      }
    }
    if ( v12 )
    {
      v70 = 2000;
      if ( v12 != 4 )
      {
        v70 = 0;
      }
      CComposition::ScheduleCompositionPass((CComposition *)this, v70, v12);
    }
    CComposition::ActiveAnimationsTelemetry((CComposition *)this, v21, (__int64)v22);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_DXGI_STATUS_OCCLUDED,
      v7,
      1u,
      &v88);
  }
  Flink = this[143].DebugInfo->ProcessLocksList.Flink;
  if ( Flink )
  {
    PulseEvent(Flink);
  }
  EnterCriticalSection(&CriticalSection);
  v27 = (CD3DDevice **)xmmword_18044DFD0;
  v28 = (CD3DDevice **)qword_18044DFC8;
  if ( qword_18044DFC8 != (_QWORD)xmmword_18044DFD0 )
  {
    do
    {
      CD3DDevice::AdvanceFrame(*v28);
      v28 += 2;
    }
    while ( v28 != v27 );
    p_OwningThread = (ULONGLONG *)&this[16].OwningThread;
  }
  LeaveCriticalSection(&CriticalSection);
  v88.Ptr = *p_OwningThread;
  Ptr = (_QWORD *)v88.Ptr;
  CRenderTargetManager::ApplyClockBoost((CRenderTargetManager *)v88.Ptr);
  v30 = *((_BYTE *)Ptr + 745);
  v31 = g_pComposition;
  *((_BYTE *)Ptr + 745) = 0;
  if ( *((int *)v31 + 1576) >= 5 && *Ptr )
  {
    v78 = (struct ID3D11Texture2D *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 224LL))(*Ptr);
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      &v82,
      v78);
    v79 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v82;
    if ( v82 )
    {
      v83 = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&v83);
      if ( (**v79)(v79, &GUID_d56bd476_4f78_4415_941c_d6dd54681d7c, &v83) >= 0 )
      {
        v85 = 5LL;
        memset_0(v86, 0, 0x40uLL);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v83 + 176LL))(v83, &v85);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_DETECT_DESKTOP_ENDOFUPDATES,
            v80,
            1u,
            &v87);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v83);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v82);
  }
  v32 = (int (__fastcall ****)(__int64, GUID *, __int64 *))Ptr[3];
  v33 = (int (__fastcall ****)(__int64, GUID *, __int64 *))Ptr[4];
  while ( v32 != v33 )
  {
    v34 = *v32;
    v35 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(**v32)[28])(*v32);
    v36 = (COverlaySwapChain *)v35;
    if ( v35 )
    {
      v37 = *(__int64 (__fastcall **)(COverlaySwapChain *))(*(_QWORD *)v35 + 24LL);
      if ( v37 == COverlaySwapChain::IsValid )
      {
        IsValid = COverlaySwapChain::IsValid(v36);
      }
      else if ( v37 == CLegacySwapChain::IsValid )
      {
        IsValid = CLegacySwapChain::IsValid(v36);
      }
      else
      {
        IsValid = v37(v36);
      }
      if ( IsValid < 0 )
      {
        ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v34)[29])(v34);
      }
      else
      {
        v39 = (*(__int64 (__fastcall **)(COverlaySwapChain *))(*(_QWORD *)v36 + 40LL))(v36);
        if ( *(_QWORD *)(v39 + 1224) != *(_QWORD *)(v39 + 1216) )
        {
          v75 = *v34;
          v82 = 0LL;
          if ( (*v75)((__int64)v34, &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97, (__int64 *)&v82) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v82 + 304LL))(v82);
          }
          if ( v82 )
          {
            (*(void (__fastcall **)(_QWORD *))(*v82 + 16LL))(v82);
          }
        }
      }
    }
    ++v32;
  }
  v40 = v84;
  v41 = v88.Ptr;
  if ( v30 && (int)CRenderTargetManager::EnsureDxDisplayModeChangedEvent((CRenderTargetManager *)v88.Ptr) >= 0 )
  {
    SetEvent(*(HANDLE *)(v41 + 696));
  }
  v42 = (CGlobalSurfaceManager *)*((_QWORD *)v40 + 83);
  v43 = *(__int64 (__fastcall **)(CGlobalSurfaceManager *, char))(*(_QWORD *)v42 + 40LL);
  if ( v43 == CGlobalSurfaceManager::AdvanceFrame )
  {
    v44 = CGlobalSurfaceManager::AdvanceFrame(v42, v30);
  }
  else
  {
    v44 = v43(v42, v30);
  }
  v46 = v44;
  if ( v44 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0xD72u, 0LL);
  }
  if ( v30 )
  {
    CComposition::FlushRoundTripRequests(v40, v45);
  }
  CComposition::FlushChannels(v40);
  CDeviceManager::ProcessDeviceLost(v47);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PRESENT_Stop,
      v48,
      1u,
      &v87);
  }
  v49 = CComposition::ConfirmCompositionFrame(v40);
  v51 = v49;
  if ( v49 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0xD86u, 0LL);
  }
  if ( !v46 || v46 >= 0 && v51 < 0 )
  {
    v46 = v51;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PROCESS_FRAME_Stop,
      v50,
      1u,
      &v87);
  }
  v52 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v40 + 717) + 24LL))(*((_QWORD *)v40 + 717), 4LL);
  v54 = v52;
  if ( v52 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0xD8Bu, 0LL);
  }
  if ( !v46 || v46 >= 0 && v54 < 0 )
  {
    v46 = v54;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v53,
      1u,
      &v87);
  }
  v55 = (CClockBase *)*((_QWORD *)v40 + 44);
  v56 = *(__int64 (**)(void))(*(_QWORD *)v55 + 16LL);
  if ( (char *)v56 == (char *)CClockBase::IsParallelMode )
  {
    IsParallelMode = CClockBase::IsParallelMode(v55);
  }
  else
  {
    IsParallelMode = v56();
  }
  CTelemetryFrames::FrameEnded(v58, IsParallelMode, v59);
  v60 = (_QWORD *)*((_QWORD *)v40 + 89);
  *((_QWORD *)v40 + 117) = *((_QWORD *)v40 + 116);
  v61 = *(_QWORD **)*v60;
  while ( v61 != (_QWORD *)*v60 )
  {
    if ( *(_DWORD *)(v61[6] + 8LL) == 1 )
    {
      v82 = v61;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(&v82);
      v72 = std::_Tree_val<std::_Tree_simple_types<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>>>::_Extract(
              v60,
              v71);
      std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>>>(
        v73,
        v72);
      v61 = v82;
    }
    else
    {
      v62 = v61[2];
      if ( *(_BYTE *)(v62 + 25) )
      {
        for ( i = v61[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
        {
          if ( v61 != *(_QWORD **)(i + 16) )
          {
            break;
          }
          v61 = (_QWORD *)i;
        }
        v61 = (_QWORD *)i;
      }
      else
      {
        v61 = std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Min((_QWORD *)v62);
      }
    }
  }
  if ( *((_DWORD *)v40 + 1510) )
  {
    v76 = 0;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*((_QWORD *)v40 + 752) + 8LL * v76++));
    }
    while ( v76 < *((_DWORD *)v40 + 1510) );
    *((_DWORD *)v40 + 1510) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)v40 + 6016, 8u);
  }
  v63 = (CResponseItem **)*((_QWORD *)v40 + 45);
  v64 = (CResponseItem **)*((_QWORD *)v40 + 46);
  while ( v63 != v64 )
  {
    v74 = *(void (**)(void))(*(_QWORD *)*v63 + 40LL);
    if ( (char *)v74 == (char *)CResponseItem::ReleaseResponseRef )
    {
      CResponseItem::ReleaseResponseRef(*v63);
    }
    else
    {
      v74();
    }
    ++v63;
  }
  v65 = (__int64)(*((_QWORD *)v40 + 46) - *((_QWORD *)v40 + 45)) >> 3;
  if ( v65 )
  {
    *((_QWORD *)v40 + 46) -= 8 * v65;
  }
  v66 = CComposition::RecordCompositionSurfaceUpdates(v40);
  v68 = v66;
  if ( v66 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0xDA1u, 0LL);
  }
  if ( !v46 || v46 >= 0 && v68 < 0 )
  {
    v46 = v68;
  }
  if ( *((_BYTE *)v40 + 6508) )
  {
    CComposition::UpdateCompositorClock(v40);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    if ( g_pComposition )
    {
      v8 = *((_QWORD *)g_pComposition + 116);
    }
    if ( *((_QWORD *)v40 + 2) == v8 && *((_DWORD *)v40 + 30) )
    {
      LODWORD(v81) = *((_DWORD *)v40 + 30);
      McTemplateU0xxxqqxqxqxqx_EventWriteTransfer(
        v67,
        (unsigned __int64)(1000000LL * *((_QWORD *)v40 + 8)) % g_qpcFrequency.QuadPart,
        (unsigned __int64)(1000000LL * *((_QWORD *)v40 + 8)) / g_qpcFrequency.QuadPart,
        (unsigned __int64)(1000000LL * *((_QWORD *)v40 + 9)) / g_qpcFrequency.QuadPart,
        *((_QWORD *)v40 + 10),
        v81,
        *((_DWORD *)v40 + 31),
        *((_QWORD *)v40 + 11),
        *((_DWORD *)v40 + 32),
        *((_QWORD *)v40 + 12),
        *((_DWORD *)v40 + 33),
        *((_QWORD *)v40 + 13),
        *((_DWORD *)v40 + 34),
        *((_QWORD *)v40 + 14));
    }
  }
  return (unsigned int)v46;
}
