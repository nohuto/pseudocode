/*
 * XREFs of ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetAllocationSize@@YAJPEAVDXGDEVICE@@IPEAUtagRECT@@@Z
 *     ?IsYUVAllocation@@YAHPEAXPEAVADAPTER_RENDER@@@Z
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSendDuplicateHandle@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEBU_DXGSHAREDALLOCOBJECT@@IPEAXKPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiDescribeAllocation(
        ADAPTER_RENDER *this,
        struct _DXGKARG_DESCRIBEALLOCATION *a2,
        __int64 a3)
{
  _OWORD *hAllocation; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // rsi
  struct DXGPROCESS *v9; // rbp
  struct _KTHREAD **v10; // rbx
  int v11; // r13d
  __int64 v12; // rdx
  __int64 v13; // r8
  KIRQL CurrentIrql; // al
  __int64 v15; // r12
  struct DXGTHREAD *v16; // rsi
  int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  KIRQL v25; // al
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // [rsp+50h] [rbp-98h] BYREF
  __int64 v34; // [rsp+58h] [rbp-90h]
  char v35; // [rsp+60h] [rbp-88h]
  struct DXGTHREAD *DxgThread; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v37[8]; // [rsp+70h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-70h] BYREF

  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 5003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5003);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 5003);
  hAllocation = a2->hAllocation;
  if ( a2->hAllocation )
  {
    if ( !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
    {
      CurrentProcess = PsGetCurrentProcess();
      ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
      v8 = (struct DXGPROCESS *)ProcessDxgProcess;
      if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
      {
        Current = DXGTHREAD::GetCurrent();
        if ( Current )
        {
          v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
          if ( v9 )
          {
            goto LABEL_8;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
          v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
          if ( v9 )
          {
            goto LABEL_8;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3012;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to find DXGPROCESS",
            3012LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v9 = v8;
LABEL_8:
      v10 = (struct _KTHREAD **)((char *)v9 + 152);
      v11 = 0;
      if ( !v9 )
      {
        v10 = 0LL;
      }
      if ( v10 && v10[1] == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1512;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1512LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v9 )
      {
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0) )
        {
          DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v10, v12, v13);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)v10, 0);
        }
        v11 = 2;
        v10[1] = KeGetCurrentThread();
      }
      DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
      CurrentIrql = KeGetCurrentIrql();
      v15 = CurrentIrql;
      v16 = 0LL;
      if ( CurrentIrql < 2u
        && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
        && ((v16 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v16 = DxgThread) != 0LL)) )
      {
        v17 = *((_DWORD *)v16 + 12);
      }
      else
      {
        v17 = 0;
      }
      DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
        (DXGVALIDATIONPROCESSATTACH *)v37,
        *((struct DXGADAPTER **)this + 2));
      v18 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_DESCRIBEALLOCATION *))(*((_QWORD *)this + 2) + 488LL))(
              *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
              a2);
      if ( v37[0] )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( (_BYTE)v15 != KeGetCurrentIrql() )
      {
        v25 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v15, v25);
        WdLogGlobalForLineNumber = 343;
      }
      if ( v16 )
      {
        v20 = *((int *)v16 + 12);
        if ( (_DWORD)v20 != v17 )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v16 + 12), v17, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4852LL));
      v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v20, v19);
      v21[3] = v18;
      v21[4] = a2->hAllocation;
      v21[5] = a2->Width;
      v21[6] = a2->Height;
      v21[7] = a2->Format;
      WdLogGlobalForLineNumber = 350;
      if ( (_DWORD)v18 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 352;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v18,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
      if ( v11 == 2 )
      {
        v10[1] = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v10, 0);
        KeLeaveCriticalRegion();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v33);
        }
      }
      return (unsigned int)v18;
    }
    *(_OWORD *)&a2->hAllocation = hAllocation[4];
    *(_OWORD *)&a2->Format = hAllocation[5];
    *(_OWORD *)&a2->RefreshRate.Denominator = hAllocation[6];
    a2->Rotation = -1;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v33);
    }
    return 0LL;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
    }
    return 3221225485LL;
  }
}
