/*
 * XREFs of DxgkReclaimAllocations2
 * Callers:
 *     ?VmBusReclaimAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReclaimAllocations2(struct _D3DKMT_RECLAIMALLOCATIONS2 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v8; // r14
  struct _KTHREAD **v9; // rbx
  char CurrentThreadPreviousMode; // r12
  const volatile void *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r14d
  _KEVENT *v15; // r15
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r14d
  volatile void *p_PagingFenceValue; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  DXGADAPTER *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  _KEVENT *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v36; // [rsp+58h] [rbp-130h] BYREF
  __int64 v37; // [rsp+60h] [rbp-128h]
  char v38; // [rsp+68h] [rbp-120h]
  struct DXGPAGINGQUEUE *v39; // [rsp+70h] [rbp-118h] BYREF
  _BYTE v40[8]; // [rsp+78h] [rbp-110h] BYREF
  __int64 v41; // [rsp+80h] [rbp-108h] BYREF
  int v42; // [rsp+88h] [rbp-100h]
  struct _D3DKMT_RECLAIMALLOCATIONS2 Destination; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-D0h]
  _BYTE v45[8]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v46[16]; // [rsp+C8h] [rbp-C0h] BYREF
  DXGADAPTER *v47; // [rsp+D8h] [rbp-B0h]
  char v48; // [rsp+E0h] [rbp-A8h]
  __int64 v49; // [rsp+E8h] [rbp-A0h]
  _BYTE v50[16]; // [rsp+108h] [rbp-80h] BYREF
  DXGADAPTER *v51; // [rsp+118h] [rbp-70h]
  char v52; // [rsp+120h] [rbp-68h]
  __int64 v53; // [rsp+128h] [rbp-60h]
  __int64 v54; // [rsp+148h] [rbp-40h]
  char v55; // [rsp+150h] [rbp-38h]

  v36 = -1;
  v37 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2071);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v9 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v9 )
    {
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v9 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v9 = v8;
  }
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12613;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_52;
  }
LABEL_9:
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  memset(&Destination, 0, sizeof(Destination));
  if ( CurrentThreadPreviousMode == 1 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v11, 0x28uLL);
  }
  else
  {
    Destination = *a1;
  }
  v39 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v40, Destination.hPagingQueue, v9, &v39, 1);
  if ( v39 )
  {
    v12 = *((_QWORD *)v39 + 2);
    v44 = v12;
    v41 = v12;
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL);
    if ( *(int *)(v13 + 2784) >= 0x2000 || *(_BYTE *)(v13 + 3084) )
    {
      v14 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
      v42 = v14;
    }
    else
    {
      v14 = 0;
      v42 = 0;
    }
    v15 = *(_KEVENT **)(v12 + 16);
    if ( *(_DWORD *)(v12 + 464) == 2 )
    {
      if ( KeReadStateEvent(v15 + 5) )
      {
        goto LABEL_18;
      }
      v30 = v15 + 5;
    }
    else
    {
      if ( KeReadStateEvent(v15 + 4) )
      {
LABEL_18:
        if ( v14 )
        {
          KeEnterCriticalRegion();
          if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v12 + 144), 0) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 160));
            v17 = 1;
          }
          else
          {
            KeLeaveCriticalRegion();
            v17 = 0;
          }
          if ( !v17 )
          {
            KeEnterCriticalRegion();
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v12 + 144));
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          KeEnterCriticalRegion();
          if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 0) )
          {
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 40);
            }
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
          }
        }
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, v12, 0, v16, 0);
        if ( v55 )
        {
          if ( v52 )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v50, 0LL, 0LL);
            WdLogGlobalForLineNumber = 7699;
          }
          v25 = v51;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v51 + 23) )
          {
            if ( !KeReadStateEvent((PRKEVENT)v51 + 2) )
            {
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v26, &EventBlockThread, v27, 72);
              }
              KeWaitForSingleObject((char *)v51 + 48, Executive, 0, 0, 0LL);
            }
            DXGADAPTER::AcquireCoreResourceShared(v51, 0LL);
            v25 = v51;
          }
          v53 = 0LL;
          v52 = 1;
          if ( *((_DWORD *)v25 + 50) != 1 )
          {
            goto LABEL_47;
          }
        }
        if ( v48 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v46, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7699;
        }
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v47 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v47 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
            }
            KeWaitForSingleObject((char *)v47 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v47, 0LL);
        }
        v49 = 0LL;
        v48 = 1;
        if ( *(_DWORD *)(v54 + 608) == 1 )
        {
          v20 = DXGDEVICE::ReclaimAllocations((DXGDEVICE *)v12, v39, &Destination, CurrentThreadPreviousMode == 1);
          if ( v20 >= 0 )
          {
            if ( CurrentThreadPreviousMode == 1 )
            {
              p_PagingFenceValue = &a1->PagingFenceValue;
              if ( (unsigned __int64)&a1->PagingFenceValue >= MmUserProbeAddress )
              {
                p_PagingFenceValue = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(p_PagingFenceValue, &Destination.PagingFenceValue, 8uLL);
            }
            else
            {
              a1->PagingFenceValue = Destination.PagingFenceValue;
            }
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
          if ( v42 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 160));
            ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 144), 0);
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
          }
          KeLeaveCriticalRegion();
          goto LABEL_38;
        }
        COREACCESS::Release((COREACCESS *)v46);
        if ( v55 )
        {
LABEL_47:
          COREACCESS::Release((COREACCESS *)v50);
        }
        v20 = -1073741130;
        WdLogSingleEntry2(3LL, v12, -1073741130LL);
        WdLogGlobalForLineNumber = 12662;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v41);
LABEL_38:
        DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v40);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v36);
          }
        }
        return (unsigned int)v20;
      }
      v30 = v15 + 4;
    }
    KeWaitForSingleObject(v30, Executive, 0, 0, 0LL);
    goto LABEL_18;
  }
  WdLogSingleEntry2(3LL, Destination.hPagingQueue, -1073741811LL);
  WdLogGlobalForLineNumber = 12646;
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v40);
LABEL_52:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v36);
  }
  return 3221225485LL;
}
