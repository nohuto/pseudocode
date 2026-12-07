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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 v8; // r14
  struct _EPROCESS *v9; // rsi
  char v10; // di
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // edi
  __int64 v17; // r8
  struct DXGTHREAD *DxgThread; // rax
  bool v19; // zf
  __int64 v20; // rcx
  DXGGLOBAL *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct _EPROCESS *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  DXGADAPTER *v27; // rdi
  char *v28; // rax
  DXGADAPTER **v29; // rcx
  unsigned __int64 *v30; // rcx
  struct _KTHREAD **v31; // rcx
  int FirstProfilerInterface; // eax
  __int64 v33; // [rsp+20h] [rbp-E0h]
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  char v36; // [rsp+60h] [rbp-A0h]
  struct _KTHREAD **v37; // [rsp+68h] [rbp-98h] BYREF
  char v38; // [rsp+70h] [rbp-90h]
  _QWORD DeferredContext[2]; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+90h] [rbp-70h]
  DXGADAPTER *v41; // [rsp+98h] [rbp-68h]
  __int16 v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A4h] [rbp-5Ch]
  _KTIMER v44; // [rsp+A8h] [rbp-58h] BYREF
  _KDPC v45; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v46; // [rsp+128h] [rbp+28h]
  void (__fastcall *v47)(void *); // [rsp+138h] [rbp+38h]
  _QWORD *v48; // [rsp+140h] [rbp+40h]
  _KEVENT Event; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v50[2]; // [rsp+160h] [rbp+60h] BYREF
  char v51; // [rsp+170h] [rbp+70h]
  _KTIMER Timer; // [rsp+178h] [rbp+78h] BYREF
  _KDPC Dpc; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int64 v54; // [rsp+1F8h] [rbp+F8h]
  __int64 v55; // [rsp+200h] [rbp+100h]
  struct DXGTHREAD *v56; // [rsp+240h] [rbp+140h] BYREF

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
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  v8 = *((_QWORD *)this + 29);
  v9 = (struct _EPROCESS *)CurrentProcess;
  if ( v8 )
  {
    if ( CurrentProcess )
    {
      if ( *((_DWORD *)Global + 522) && *((_BYTE *)Global + 304344) )
      {
        v31 = (struct _KTHREAD **)((char *)Global + 2096);
        v38 = 0;
        v37 = (struct _KTHREAD **)((char *)Global + 2096);
        if ( Global == (struct DXGGLOBAL *)-2096LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 637;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
          v31 = v37;
        }
        if ( v31[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 644;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v37);
        FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
        DripsBlockerTrackingHelper::AddProcessEntry(
          (struct DXGGLOBAL *)((char *)Global + 2264),
          v8,
          a2,
          v9,
          FirstProfilerInterface);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v37);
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
  v10 = 0;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGADAPTER *)((char *)this + 104), v11, v13);
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 30);
  if ( *((_DWORD *)this + 40) == 1 )
  {
    v34 = -1;
    v35 = 0LL;
    if ( (qword_14016A4C0 & 2) != 0 )
    {
      v36 = 1;
      v34 = 8013;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerEnter, v13, 8013);
      }
    }
    else
    {
      v36 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 8013);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 9);
    if ( *((_DWORD *)this + 50) == 1 )
    {
      v21 = DXGGLOBAL::GetGlobal();
      v24 = (struct _EPROCESS *)PsGetCurrentProcess(v23, v22);
      DXGGLOBAL::AddWakeUpCoreDripsBlockerTracking(v21, *((_QWORD *)this + 29), v24);
      DpiRequestDevicePowerState(*((_QWORD *)this + 27), 1, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 22);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v34);
    }
    v10 = 1;
  }
  else
  {
    v14 = *((_QWORD *)this + 27);
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 64) + 4232LL));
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
    LODWORD(v33) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v15, this, v33);
  }
  if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 0) )
  {
    v54 = DXGDEADLOCK_TRACKER::DeadlockCounter;
    DeferredContext[0] = 0LL;
    DeferredContext[1] = 0LL;
    v40 = 0;
    v41 = this;
    v42 = 0;
    v43 = 0;
    v51 = v10;
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v55 = -1LL;
    KeInitializeTimer(&Timer);
    KeInitializeDpc(&Dpc, DeadlockTimeOutDpc, DeferredContext);
    KeInitializeTimer(&v44);
    KeInitializeDpc(&v45, DeadlockPulseDpc, DeferredContext);
    KeInitializeEvent(&Event, NotificationEvent, 1u);
    v27 = v41;
    v47 = ProcessDeadlockThread;
    v48 = DeferredContext;
    v46 = 0LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v27 + 622, 0);
    *((_QWORD *)v27 + 623) = KeGetCurrentThread();
    v28 = (char *)v41 + 5000;
    v29 = (DXGADAPTER **)*((_QWORD *)v41 + 626);
    if ( *v29 != (DXGADAPTER *)((char *)v41 + 5000) )
    {
      __fastfail(3u);
    }
    v50[1] = *((_QWORD *)v41 + 626);
    v50[0] = (char *)v41 + 5000;
    *v29 = (DXGADAPTER *)v50;
    *((_QWORD *)v28 + 1) = v50;
    v30 = (unsigned __int64 *)((char *)v41 + 4976);
    *((_QWORD *)v41 + 623) = 0LL;
    ExReleasePushLockExclusiveEx(v30, 0);
    KeLeaveCriticalRegion();
    if ( *((_DWORD *)v41 + 1243) == 1 )
    {
      DXGDEADLOCK_TRACKER::Activate((DXGDEADLOCK_TRACKER *)DeferredContext);
    }
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 1u);
    DXGDEADLOCK_TRACKER::~DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)DeferredContext);
  }
  *((_DWORD *)this + 1241) = 0;
  v16 = -1;
  v56 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v56) >= 0 )
  {
    DxgThread = v56;
    if ( v56 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v56 = DxgThread) != 0LL) )
    {
      v16 = *((_DWORD *)DxgThread + 14);
    }
  }
  v19 = bTracingEnabled == 0;
  *((_DWORD *)this + 1242) = v16;
  if ( !v19
    && (qword_14016A4C0 & 0x1000000) != 0
    && (qword_14016A4C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    LODWORD(v33) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v17, this, v33);
  }
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v20 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 4232), 0xFFFFFFFF) == 1 )
    {
      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v20);
    }
  }
}
