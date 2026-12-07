/*
 * XREFs of ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 * Callers:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireLocksForPowerStateD3transition@DXGADAPTER@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?IommuEndExclusiveAccess@ADAPTER_RENDER@@CAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     DxgkLock2
 *     DxgkMapGpuVirtualAddress
 *     DxgkPresent
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkUnlock2
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ReleaseCoreResource(PERESOURCE *this, const char *a2)
{
  PERESOURCE v4; // rax
  struct DXGGLOBAL *Global; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v9; // r8
  __int64 v10; // rbp
  __int64 v11; // rsi
  struct _KTHREAD **v12; // rdx
  int FirstProfilerInterface; // eax
  ADAPTER_RENDER *v14; // rcx
  struct _KTHREAD **v15; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]

  if ( !ExIsResourceAcquiredSharedLite(this[21]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4291;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ExIsResourceAcquiredSharedLite(m_pCoreResource)",
      4291LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[23] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4292;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL == m_pWorkerThreadOfExclusiveOwner[0]",
      4292LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = this[397];
  if ( v4 && LOBYTE(v4[7].ActiveCount) )
  {
    if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4300;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceExclusiveOwner()",
        4300LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = (ADAPTER_RENDER *)this[397];
    if ( *((_QWORD *)v14 + 93) )
    {
      ADAPTER_RENDER::ResumeScheduler(v14, 1, 0);
    }
    LOBYTE(this[397][7].ActiveCount) = 0;
  }
  Global = DXGGLOBAL::GetGlobal();
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  v10 = (__int64)this[29];
  v11 = CurrentProcess;
  if ( v10 )
  {
    if ( CurrentProcess )
    {
      if ( *((_DWORD *)Global + 522) && *((_BYTE *)Global + 304344) )
      {
        v12 = (struct _KTHREAD **)((char *)Global + 2096);
        v16 = 0;
        v15 = (struct _KTHREAD **)((char *)Global + 2096);
        if ( Global == (struct DXGGLOBAL *)-2096LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 637;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
          v12 = v15;
        }
        if ( v12[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 644;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
        FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
        DripsBlockerTrackingHelper::RemoveProcessEntry(
          (struct DXGGLOBAL *)((char *)Global + 2264),
          v10,
          (__int64)a2,
          v11,
          FirstProfilerInterface);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v15);
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 546;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 540;
  }
  if ( bTracingEnabled
    && (qword_1401694D0 & 0x1000000) != 0
    && (qword_1401694D0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x40000000000LL) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventReleaseAdapterLock, v9, this);
  }
  ExReleaseResourceLite(this[21]);
  KeLeaveCriticalRegion();
}
