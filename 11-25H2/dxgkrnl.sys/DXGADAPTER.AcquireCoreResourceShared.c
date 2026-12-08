/*
 * XREFs of ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AdapterObjectSignalFence@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentStats
 *     DxgkGetScanLine
 *     DxgkLock
 *     DxgkLock2
 *     DxgkMapGpuVirtualAddress
 *     DxgkOfferAllocations
 *     DxgkPresent
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReclaimAllocations2
 *     DxgkSetQueuedLimit
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkUnlock2
 *     DxgkWaitForVerticalBlankEventInternal
 *     EnforceDriverModelScalingPolicy
 * Callees:
 *     ??1DXGDEADLOCK_TRACKER@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?Activate@DXGDEADLOCK_TRACKER@@QEAAXXZ
 *     ?AddProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DpiRequestDevicePowerState
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::AcquireCoreResourceShared(DXGADAPTER *this, const char *a2)
{
  struct DXGGLOBAL *Global; // rdi
  __int64 CurrentProcess; // rax
  __int64 v6; // r14
  struct _EPROCESS *v7; // rsi
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // r8
  struct DXGTHREAD *DxgThread; // rax
  bool v17; // zf
  __int64 v18; // rcx
  DXGGLOBAL *v19; // rdi
  struct _EPROCESS *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  DXGADAPTER *v23; // rdi
  char *v24; // rax
  DXGADAPTER **v25; // rcx
  unsigned __int64 *v26; // rcx
  struct _KTHREAD **v27; // rcx
  int FirstProfilerInterface; // eax
  __int64 v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  char v32; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD **v33; // [rsp+68h] [rbp-98h] BYREF
  char v34; // [rsp+70h] [rbp-90h]
  _QWORD DeferredContext[2]; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  DXGADAPTER *v37; // [rsp+98h] [rbp-68h]
  __int16 v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A4h] [rbp-5Ch]
  _KTIMER v40; // [rsp+A8h] [rbp-58h] BYREF
  _KDPC v41; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v42; // [rsp+128h] [rbp+28h]
  void (__fastcall *v43)(unsigned __int8 *); // [rsp+138h] [rbp+38h]
  _QWORD *v44; // [rsp+140h] [rbp+40h]
  _KEVENT Event; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v46[2]; // [rsp+160h] [rbp+60h] BYREF
  char v47; // [rsp+170h] [rbp+70h]
  _KTIMER Timer; // [rsp+178h] [rbp+78h] BYREF
  _KDPC Dpc; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int64 v50; // [rsp+1F8h] [rbp+F8h]
  __int64 v51; // [rsp+200h] [rbp+100h]
  struct DXGTHREAD *v52; // [rsp+240h] [rbp+140h] BYREF

  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)this + 21)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4077;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!ExIsResourceAcquiredSharedLite(m_pCoreResource)",
      4077LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  CurrentProcess = PsGetCurrentProcess();
  v6 = *((_QWORD *)this + 29);
  v7 = (struct _EPROCESS *)CurrentProcess;
  if ( v6 )
  {
    if ( CurrentProcess )
    {
      if ( *((_DWORD *)Global + 522) && *((_BYTE *)Global + 304344) )
      {
        v27 = (struct _KTHREAD **)((char *)Global + 2096);
        v34 = 0;
        v33 = (struct _KTHREAD **)((char *)Global + 2096);
        if ( Global == (struct DXGGLOBAL *)-2096LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 637;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
          v27 = v33;
        }
        if ( v27[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 644;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v33);
        FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
        DripsBlockerTrackingHelper::AddProcessEntry(
          (struct DXGGLOBAL *)((char *)Global + 2264),
          v6,
          a2,
          v7,
          FirstProfilerInterface);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v33);
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 510;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 504;
  }
  v8 = 0;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGADAPTER *)((char *)this + 104), v9, v11);
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 30);
  if ( *((_DWORD *)this + 40) == 1 )
  {
    v30 = -1;
    v31 = 0LL;
    if ( (qword_14016A4C0 & 2) != 0 )
    {
      v32 = 1;
      v30 = 8013;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerEnter, v11, 8013);
      }
    }
    else
    {
      v32 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 8013);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 9);
    if ( *((_DWORD *)this + 50) == 1 )
    {
      v19 = DXGGLOBAL::GetGlobal();
      v20 = (struct _EPROCESS *)PsGetCurrentProcess();
      DXGGLOBAL::AddWakeUpCoreDripsBlockerTracking(v19, *((_QWORD *)this + 29), v20);
      DpiRequestDevicePowerState(*((_QWORD *)this + 27), 1, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 22);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v30);
    }
    v8 = 1;
  }
  else
  {
    v12 = *((_QWORD *)this + 27);
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 64) + 4232LL));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 30);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 13, 0);
  KeLeaveCriticalRegion();
  if ( bTracingEnabled
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v29) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v13, this, v29);
  }
  if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 0) )
  {
    v50 = DXGDEADLOCK_TRACKER::DeadlockCounter;
    DeferredContext[0] = 0LL;
    DeferredContext[1] = 0LL;
    v36 = 0;
    v37 = this;
    v38 = 0;
    v39 = 0;
    v47 = v8;
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v51 = -1LL;
    KeInitializeTimer(&Timer);
    KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)DeadlockTimeOutDpc, DeferredContext);
    KeInitializeTimer(&v40);
    KeInitializeDpc(&v41, (PKDEFERRED_ROUTINE)DeadlockPulseDpc, DeferredContext);
    KeInitializeEvent(&Event, NotificationEvent, 1u);
    v23 = v37;
    v43 = ProcessDeadlockThread;
    v44 = DeferredContext;
    v42 = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v23 + 622, 0);
    *((_QWORD *)v23 + 623) = KeGetCurrentThread();
    v24 = (char *)v37 + 5000;
    v25 = (DXGADAPTER **)*((_QWORD *)v37 + 626);
    if ( *v25 != (DXGADAPTER *)((char *)v37 + 5000) )
    {
      __fastfail(3u);
    }
    v46[1] = *((_QWORD *)v37 + 626);
    v46[0] = (char *)v37 + 5000;
    *v25 = (DXGADAPTER *)v46;
    *((_QWORD *)v24 + 1) = v46;
    v26 = (unsigned __int64 *)((char *)v37 + 4976);
    *((_QWORD *)v37 + 623) = 0LL;
    ExReleasePushLockExclusiveEx(v26, 0);
    KeLeaveCriticalRegion();
    if ( *((_DWORD *)v37 + 1243) == 1 )
    {
      DXGDEADLOCK_TRACKER::Activate((DXGDEADLOCK_TRACKER *)DeferredContext);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 1u);
    DXGDEADLOCK_TRACKER::~DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)DeferredContext);
  }
  *((_DWORD *)this + 1241) = 0;
  v14 = -1;
  v52 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v52) >= 0 )
  {
    DxgThread = v52;
    if ( v52 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v52 = DxgThread) != 0LL) )
    {
      v14 = *((_DWORD *)DxgThread + 14);
    }
  }
  v17 = bTracingEnabled == 0;
  *((_DWORD *)this + 1242) = v14;
  if ( !v17
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v29) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v15, this, v29);
  }
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v18 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4232), 0xFFFFFFFF) == 1 )
    {
      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v18);
    }
  }
}
