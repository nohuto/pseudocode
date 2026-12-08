/*
 * XREFs of ?PostRender@CComposition@@IEAAJ_N@Z
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$emplace_back@AEAPEAVCD3DDevice@@@?$vector@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCD3DDevice@@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCachedTexture@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBURoundedRectangleCacheKey@CMeshCacheManager@@V?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 *     ?AcquireExclusive@CTreeLock@@QEAAXXZ
 *     ?ActiveAnimationsTelemetry@CComposition@@IEAAXXZ
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 *     ?AreAnimateUpdatesRequired@CComposition@@IEAA_NXZ
 *     ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 *     ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?EnsureDxDisplayModeChangedEvent@CRenderTargetManager@@AEAAJXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessDeviceLost@CD3DDevice@@IEAAXXZ
 *     ?ProcessRoundTripRequest@CComposition@@AEAA_NXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ReleaseExclusive@CTreeLock@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?SignalFinishedFlush@CChannelContext@@QEAAXXZ
 *     ?Trace_FrameRender@CRenderPerf@@IEAAXXZ
 *     ?UpdateCompositorClock@CComposition@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CComposition::PostRender(CComposition *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // edi
  int v7; // ebx
  int v8; // esi
  DWORD v9; // edi
  __int64 v10; // rdx
  CComposition *v11; // r8
  __int64 v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD **v15; // rbx
  void *v16; // rcx
  _QWORD *v17; // r12
  CComposition *v18; // rcx
  unsigned __int8 CompositorClockBoost; // al
  unsigned __int8 v20; // si
  CComposition *v21; // rax
  unsigned __int8 v22; // r13
  int (__fastcall ****v23)(__int64, GUID *, __int64 *); // rbx
  int (__fastcall ****v24)(__int64, GUID *, __int64 *); // rdi
  int (__fastcall ***v25)(__int64, GUID *, __int64 *); // r15
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rdx
  int v31; // esi
  void *v32; // rbx
  ULONGLONG *v33; // rbx
  ULONGLONG *i; // rdi
  CDeviceManager *v35; // rcx
  __int64 v36; // r8
  signed __int32 v37; // eax
  __int64 v38; // r8
  int v39; // ebx
  signed __int32 v40; // eax
  __int64 v41; // r8
  int v42; // ebx
  char v43; // al
  __int64 v44; // rcx
  unsigned __int64 v45; // r8
  _QWORD *v46; // rbx
  _QWORD *v47; // r10
  __int64 v48; // rcx
  _QWORD *v49; // rbx
  _QWORD *v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r8
  _QWORD *v54; // rbx
  signed __int32 v55; // edi
  _QWORD *m; // r15
  __int64 *v57; // r15
  __int64 *v58; // rbx
  signed __int32 v60; // eax
  int v61; // r12d
  HANDLE ProcessHeap; // rax
  ULONG v63; // edx
  __int64 *v64; // r10
  __int64 *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdi
  __int64 v68; // r15
  CChannelContext *v69; // rbx
  unsigned int v70; // ebx
  _QWORD *v71; // rbx
  _QWORD *v72; // rdi
  __int64 k; // rax
  int (__fastcall **v74)(__int64, GUID *, __int64 *); // rax
  CD3DDevice **j; // rbx
  CD3DDevice **v76; // rdi
  __int64 v77; // rax
  int (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v79; // r8
  __int64 v80[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v81; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v82[72]; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v83; // [rsp+90h] [rbp+7h] BYREF
  __int64 v84; // [rsp+A0h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v85; // [rsp+A8h] [rbp+1Fh] BYREF

  (*(void (__fastcall **)(CComposition *))(*(_QWORD *)this + 40LL))(this);
  if ( *((_DWORD *)this + 1623) || (v15 = (_QWORD **)((char *)this + 656), !*(_BYTE *)(*((_QWORD *)this + 82) + 753LL)) )
  {
    v6 = 0;
    if ( !a2 )
    {
      v6 = 4;
    }
    v7 = v6 | 0x100;
    if ( !CComposition::ProcessRoundTripRequest(this, v4) )
    {
      v7 = v6;
    }
    v8 = v7 | 0x10;
    if ( !(unsigned __int8)CComposition::AreAnimateUpdatesRequired(this) )
    {
      v8 = v7;
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 107) + 417LL) )
    {
      v8 |= 0x20u;
    }
    v9 = v8 | 0x40;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 56LL))(*((_QWORD *)this + 83)) )
    {
      v9 = v8;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 64LL))(*((_QWORD *)this + 83)) )
    {
      v9 |= 0x800u;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 5752));
    v12 = *((_QWORD *)this + 725);
    if ( this != (CComposition *)-5752LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 5752));
    }
    if ( v12 )
    {
      v9 |= 0x200u;
    }
    v13 = (_QWORD *)*((_QWORD *)this + 87);
    if ( *v13 )
    {
LABEL_111:
      v9 |= 0x400000u;
    }
    else
    {
      v14 = v13[4];
      v10 = v13[5];
      v11 = g_pComposition;
      while ( v14 != v10 )
      {
        if ( *((_QWORD *)g_pComposition + 115) - *(_QWORD *)(v14 + 88) < 0xAuLL )
        {
          goto LABEL_111;
        }
        v14 += 104LL;
      }
    }
    if ( v9 )
    {
      v63 = 2000;
      if ( v9 != 4 )
      {
        v63 = 0;
      }
      CComposition::ScheduleCompositionPass((__int64)this, v63, v9);
    }
    CComposition::ActiveAnimationsTelemetry(this, v10, (__int64)v11);
    v15 = (_QWORD **)((char *)this + 656);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_DXGI_STATUS_OCCLUDED,
      v5,
      1u,
      &v85);
  }
  v16 = *(void **)(*((_QWORD *)this + 714) + 16LL);
  if ( v16 )
  {
    PulseEvent(v16);
  }
  CDeviceManager::AdvanceFrame((CDeviceManager *)v16);
  v17 = *v15;
  CompositorClockBoost = CComposition::GetCompositorClockBoost(v18);
  v20 = CompositorClockBoost;
  if ( *((_BYTE *)v17 + 749) || CompositorClockBoost != *((_BYTE *)v17 + 755) )
  {
    if ( *((_DWORD *)g_pComposition + 1631) && (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
    {
      McTemplateU0t_EventWriteTransfer(
        Microsoft_Windows_Dwm_Compositor_Context,
        &ClockBoostChanged,
        CompositorClockBoost);
    }
    *((_BYTE *)v17 + 744) = 1;
    v71 = (_QWORD *)v17[3];
    v72 = (_QWORD *)v17[4];
    while ( v71 != v72 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v71 + 192LL))(*v71, v20);
      ++v71;
    }
    CRenderTargetManager::EndTargetEnumeration((CRenderTargetManager *)v17);
    *((_BYTE *)v17 + 749) = 0;
    *((_BYTE *)v17 + 755) = v20;
  }
  v21 = g_pComposition;
  v22 = *((_BYTE *)v17 + 745);
  *((_BYTE *)v17 + 745) = 0;
  if ( *((int *)v21 + 1574) >= 5 && *v17 )
  {
    v77 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 224LL))(*v17);
    wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
      &v85,
      v77);
    Ptr = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v85.Ptr;
    if ( v85.Ptr )
    {
      v80[0] = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v80);
      if ( (**Ptr)(Ptr, &GUID_d56bd476_4f78_4415_941c_d6dd54681d7c, v80) >= 0 )
      {
        v81 = 5LL;
        memset_0(v82, 0, 0x40uLL);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v80[0] + 184LL))(v80[0], &v81);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_DETECT_DESKTOP_ENDOFUPDATES,
            v79,
            1u,
            &v83);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v80);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v85);
  }
  v23 = (int (__fastcall ****)(__int64, GUID *, __int64 *))v17[3];
  v24 = (int (__fastcall ****)(__int64, GUID *, __int64 *))v17[4];
  while ( v23 != v24 )
  {
    v25 = *v23;
    v26 = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(**v23)[28])(*v23);
    v27 = v26;
    if ( v26 )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) < 0 )
      {
        ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*v25)[29])(v25);
      }
      else
      {
        v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 40LL))(v27);
        if ( *(_QWORD *)(v28 + 1240) != *(_QWORD *)(v28 + 1232) )
        {
          v74 = *v25;
          v80[0] = 0LL;
          if ( (*v74)((__int64)v25, &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97, v80) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80[0] + 312LL))(v80[0]);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v80);
        }
      }
    }
    ++v23;
  }
  if ( v22 && (int)CRenderTargetManager::EnsureDxDisplayModeChangedEvent((CRenderTargetManager *)v17) >= 0 )
  {
    SetEvent((HANDLE)v17[87]);
  }
  v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 83) + 40LL))(*((_QWORD *)this + 83), v22);
  v31 = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0xD21u, 0LL);
  }
  if ( v22 )
  {
    CComposition::FlushRoundTripRequests(this, v30);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 56LL))(*((_QWORD *)this + 83)) )
  {
    if ( *((_DWORD *)this + 240) )
    {
      v67 = 0LL;
      v68 = *((unsigned int *)this + 240);
      do
      {
        v69 = *(CChannelContext **)(v67 + *((_QWORD *)this + 117));
        CChannelContext::SignalFinishedFlush(v69);
        CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v69);
        v67 += 8LL;
        --v68;
      }
      while ( v68 );
    }
    v32 = (void *)*((_QWORD *)this + 117);
    *((_DWORD *)this + 240) = 0;
    if ( v32 != *((void **)this + 118) )
    {
      if ( v32 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v32);
      }
      *((_QWORD *)this + 117) = *((_QWORD *)this + 118);
      *((_DWORD *)this + 239) = *((_DWORD *)this + 238);
    }
  }
  v84 = 0LL;
  v83 = 0LL;
  EnterCriticalSection(&CriticalSection);
  v33 = (ULONGLONG *)qword_1803F9988;
  for ( i = (ULONGLONG *)xmmword_1803F9990; v33 != i; v33 += 2 )
  {
    v85.Ptr = *v33;
    if ( *(_DWORD *)(v85.Ptr + 1124) )
    {
      std::vector<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>::emplace_back<CD3DDevice * &>(
        (__int64)&v83,
        (__int64 *)&v85);
    }
  }
  LeaveCriticalSection(&CriticalSection);
  if ( v83.Ptr != *(_QWORD *)&v83.Size )
  {
    CTreeLock::AcquireExclusive((RTL_SRWLOCK *)g_pComposition + 717);
    v76 = *(CD3DDevice ***)&v83.Size;
    for ( j = (CD3DDevice **)v83.Ptr; j != v76; ++j )
    {
      CD3DDevice::ProcessDeviceLost(*j);
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)j);
    }
    CTreeLock::ReleaseExclusive((CComposition *)((char *)g_pComposition + 5736));
  }
  CDeviceManager::DeleteUnusedDevices(v35);
  if ( v83.Ptr )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>>(
      (CD3DDevice **)v83.Ptr,
      *(CD3DDevice ***)&v83.Size);
    std::_Deallocate<16>((void *)v83.Ptr, (v84 - v83.Ptr) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PRESENT_Stop,
      v36,
      1u,
      &v83);
  }
  v37 = CComposition::ConfirmCompositionFrame(this);
  v39 = v37;
  if ( v37 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0xD35u, 0LL);
  }
  if ( !v31 || v31 >= 0 && v39 < 0 )
  {
    v31 = v39;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PROCESS_FRAME_Stop,
      v38,
      1u,
      &v83);
  }
  v40 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 716) + 24LL))(*((_QWORD *)this + 716), 4LL);
  v42 = v40;
  if ( v40 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0xD3Au, 0LL);
  }
  if ( !v31 || v31 >= 0 && v42 < 0 )
  {
    v31 = v42;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v41,
      1u,
      &v83);
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 16LL))(*((_QWORD *)this + 44));
  CTelemetryFrames::FrameEnded(v44, v43, v45);
  v46 = (_QWORD *)*((_QWORD *)this + 88);
  *((_QWORD *)this + 116) = *((_QWORD *)this + 115);
  v47 = *(_QWORD **)*v46;
  while ( v47 != (_QWORD *)*v46 )
  {
    if ( *(_DWORD *)(v47[6] + 8LL) == 1 )
    {
      v85.Ptr = (ULONGLONG)v47;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(&v85);
      v65 = std::_Tree_val<std::_Tree_simple_types<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>>>::_Extract(
              v46,
              v64);
      std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>>>(
        v66,
        v65);
      v47 = (_QWORD *)v85.Ptr;
    }
    else
    {
      v48 = v47[2];
      if ( *(_BYTE *)(v48 + 25) )
      {
        for ( k = v47[1]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v47 != *(_QWORD **)(k + 16) )
          {
            break;
          }
          v47 = (_QWORD *)k;
        }
        v47 = (_QWORD *)k;
      }
      else
      {
        v47 = std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Min((_QWORD *)v48);
      }
    }
  }
  if ( *((_DWORD *)this + 1508) )
  {
    v70 = 0;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*((_QWORD *)this + 751) + 8LL * v70++));
    }
    while ( v70 < *((_DWORD *)this + 1508) );
    *((_DWORD *)this + 1508) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 6008, 8u);
  }
  v49 = (_QWORD *)*((_QWORD *)this + 45);
  v50 = (_QWORD *)*((_QWORD *)this + 46);
  while ( v49 != v50 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v49 + 40LL))(*v49);
    ++v49;
  }
  v51 = *((_QWORD *)this + 45);
  v52 = (*((_QWORD *)this + 46) - v51) >> 3;
  if ( v52 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v83, v51, v52);
    *((_QWORD *)this + 46) += -8 * v53;
  }
  v54 = (_QWORD *)*((_QWORD *)this + 748);
  v55 = 0;
  for ( m = (_QWORD *)*((_QWORD *)this + 749); v54 != m; ++v54 )
  {
    v60 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v54 + 240LL))(*v54);
    v61 = v60;
    if ( v60 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v60, 0x331u, 0LL);
    }
    if ( !v55 || v55 >= 0 && v61 < 0 )
    {
      v55 = v61;
    }
  }
  v57 = (__int64 *)*((_QWORD *)this + 749);
  v58 = (__int64 *)*((_QWORD *)this + 748);
  if ( v58 != v57 )
  {
    do
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v58++);
    }
    while ( v58 != v57 );
    *((_QWORD *)this + 749) = *((_QWORD *)this + 748);
  }
  if ( v55 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0xD50u, 0LL);
  }
  if ( !v31 || v31 >= 0 && v55 < 0 )
  {
    v31 = v55;
  }
  if ( *((_BYTE *)this + 6500) )
  {
    CComposition::UpdateCompositorClock(this);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    CRenderPerf::Trace_FrameRender((CComposition *)((char *)this + 16));
  }
  return (unsigned int)v31;
}
