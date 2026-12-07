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
  __int64 v46; // rdx
  _QWORD *v47; // rbx
  _QWORD *v48; // r10
  __int64 v49; // rcx
  _QWORD *v50; // rbx
  _QWORD *v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r8
  _QWORD *v55; // rbx
  signed __int32 v56; // edi
  _QWORD *m; // r15
  __int64 *v58; // r15
  __int64 *v59; // rbx
  signed __int32 v61; // eax
  int v62; // r12d
  HANDLE ProcessHeap; // rax
  ULONG v64; // edx
  __int64 v65; // r10
  __int64 *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdi
  __int64 v69; // r15
  CChannelContext *v70; // rbx
  unsigned int v71; // ebx
  _QWORD *v72; // rbx
  _QWORD *v73; // rdi
  __int64 k; // rax
  int (__fastcall **v75)(__int64, GUID *, __int64 *); // rax
  CD3DDevice **j; // rbx
  CD3DDevice **v77; // rdi
  __int64 v78; // rax
  int (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v80; // r8
  __int64 v81[2]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v82; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v83[72]; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+90h] [rbp+7h] BYREF
  __int64 v85; // [rsp+A0h] [rbp+17h]
  _EVENT_DATA_DESCRIPTOR v86; // [rsp+A8h] [rbp+1Fh] BYREF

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
      v64 = 2000;
      if ( v9 != 4 )
      {
        v64 = 0;
      }
      CComposition::ScheduleCompositionPass((__int64)this, v64, v9);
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
      &v86);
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
    v72 = (_QWORD *)v17[3];
    v73 = (_QWORD *)v17[4];
    while ( v72 != v73 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v72 + 192LL))(*v72, v20);
      ++v72;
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
    v78 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 224LL))(*v17);
    wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>::com_ptr_t<CCachedTexture,wil::err_returncode_policy>(
      &v86,
      v78);
    Ptr = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v86.Ptr;
    if ( v86.Ptr )
    {
      v81[0] = 0LL;
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v81);
      if ( (**Ptr)(Ptr, &GUID_d56bd476_4f78_4415_941c_d6dd54681d7c, v81) >= 0 )
      {
        v82 = 5LL;
        memset_0(v83, 0, 0x40uLL);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v81[0] + 184LL))(v81[0], &v82);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_DETECT_DESKTOP_ENDOFUPDATES,
            v80,
            1u,
            &v84);
        }
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v81);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v86);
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
          v75 = *v25;
          v81[0] = 0LL;
          if ( (*v75)((__int64)v25, &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97, v81) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v81[0] + 312LL))(v81[0]);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v81);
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
      v68 = 0LL;
      v69 = *((unsigned int *)this + 240);
      do
      {
        v70 = *(CChannelContext **)(v68 + *((_QWORD *)this + 117));
        CChannelContext::SignalFinishedFlush(v70);
        CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v70);
        v68 += 8LL;
        --v69;
      }
      while ( v69 );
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
  v85 = 0LL;
  v84 = 0LL;
  EnterCriticalSection(&CriticalSection);
  v33 = (ULONGLONG *)qword_1803F9988;
  for ( i = (ULONGLONG *)xmmword_1803F9990; v33 != i; v33 += 2 )
  {
    v86.Ptr = *v33;
    if ( *(_DWORD *)(v86.Ptr + 1124) )
    {
      std::vector<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>::emplace_back<CD3DDevice * &>(
        (__int64)&v84,
        (__int64 *)&v86);
    }
  }
  LeaveCriticalSection(&CriticalSection);
  if ( v84.Ptr != *(_QWORD *)&v84.Size )
  {
    CTreeLock::AcquireExclusive((RTL_SRWLOCK *)g_pComposition + 717);
    v77 = *(CD3DDevice ***)&v84.Size;
    for ( j = (CD3DDevice **)v84.Ptr; j != v77; ++j )
    {
      CD3DDevice::ProcessDeviceLost(*j);
      wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::reset((__int64 *)j);
    }
    CTreeLock::ReleaseExclusive((CComposition *)((char *)g_pComposition + 5736));
  }
  CDeviceManager::DeleteUnusedDevices(v35);
  if ( v84.Ptr )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>>>(
      (CD3DDevice **)v84.Ptr,
      *(CD3DDevice ***)&v84.Size);
    std::_Deallocate<16>((void *)v84.Ptr, (v85 - v84.Ptr) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_PRESENT_Stop,
      v36,
      1u,
      &v84);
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
      &v84);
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
      &v84);
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 16LL))(*((_QWORD *)this + 44));
  CTelemetryFrames::FrameEnded(v44, v43, v45);
  v47 = (_QWORD *)*((_QWORD *)this + 88);
  *((_QWORD *)this + 116) = *((_QWORD *)this + 115);
  v48 = *(_QWORD **)*v47;
  while ( v48 != (_QWORD *)*v47 )
  {
    if ( *(_DWORD *)(v48[6] + 8LL) == 1 )
    {
      v86.Ptr = (ULONGLONG)v48;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(
        &v86,
        v46);
      v66 = std::_Tree_val<std::_Tree_simple_types<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>>>::_Extract(
              v47,
              v65);
      std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<CMeshCacheManager::RoundedRectangleCacheKey const,wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>>,void *>>>(
        v67,
        v66);
      v48 = (_QWORD *)v86.Ptr;
    }
    else
    {
      v49 = v48[2];
      if ( *(_BYTE *)(v49 + 25) )
      {
        for ( k = v48[1]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v48 != *(_QWORD **)(k + 16) )
          {
            break;
          }
          v48 = (_QWORD *)k;
        }
        v48 = (_QWORD *)k;
      }
      else
      {
        v48 = std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Min((_QWORD *)v49);
      }
    }
  }
  if ( *((_DWORD *)this + 1508) )
  {
    v71 = 0;
    do
    {
      UnmapViewOfFile(*(LPCVOID *)(*((_QWORD *)this + 751) + 8LL * v71++));
    }
    while ( v71 < *((_DWORD *)this + 1508) );
    *((_DWORD *)this + 1508) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)this + 6008, 8u);
  }
  v50 = (_QWORD *)*((_QWORD *)this + 45);
  v51 = (_QWORD *)*((_QWORD *)this + 46);
  while ( v50 != v51 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v50 + 40LL))(*v50);
    ++v50;
  }
  v52 = *((_QWORD *)this + 45);
  v53 = (*((_QWORD *)this + 46) - v52) >> 3;
  if ( v53 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v84, v52, v53);
    *((_QWORD *)this + 46) += -8 * v54;
  }
  v55 = (_QWORD *)*((_QWORD *)this + 748);
  v56 = 0;
  for ( m = (_QWORD *)*((_QWORD *)this + 749); v55 != m; ++v55 )
  {
    v61 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v55 + 240LL))(*v55);
    v62 = v61;
    if ( v61 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x331u, 0LL);
    }
    if ( !v56 || v56 >= 0 && v62 < 0 )
    {
      v56 = v62;
    }
  }
  v58 = (__int64 *)*((_QWORD *)this + 749);
  v59 = (__int64 *)*((_QWORD *)this + 748);
  if ( v59 != v58 )
  {
    do
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v59++);
    }
    while ( v59 != v58 );
    *((_QWORD *)this + 749) = *((_QWORD *)this + 748);
  }
  if ( v56 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0xD50u, 0LL);
  }
  if ( !v31 || v31 >= 0 && v56 < 0 )
  {
    v31 = v56;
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
