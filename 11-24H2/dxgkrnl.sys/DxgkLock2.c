/*
 * XREFs of DxgkLock2
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkLock2(struct DXGDEVICE *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char CurrentThreadPreviousMode; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGDEVICE *v9; // rbx
  struct DXGDEVICE *v10; // rdi
  struct _D3DKMT_LOCK2 *p_Destination; // r14
  const volatile void *v12; // rdx
  struct DXGDEVICE *v13; // rbx
  __int64 v14; // rax
  int v15; // r12d
  _KEVENT *v16; // r13
  unsigned __int64 *v17; // r12
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGDEVICE *v22; // r13
  int v23; // ebx
  _QWORD *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  DXGADAPTER *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  _KEVENT *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  char v41; // [rsp+50h] [rbp-168h]
  int v42; // [rsp+58h] [rbp-160h] BYREF
  __int64 v43; // [rsp+60h] [rbp-158h]
  char v44; // [rsp+68h] [rbp-150h]
  struct DXGDEVICE *v45; // [rsp+70h] [rbp-148h] BYREF
  struct DXGDEVICE *v46[4]; // [rsp+78h] [rbp-140h] BYREF
  struct DXGDEVICE *v47; // [rsp+98h] [rbp-120h]
  struct DXGDEVICE *v48; // [rsp+A8h] [rbp-110h] BYREF
  int v49; // [rsp+B0h] [rbp-108h]
  __int64 v50; // [rsp+B8h] [rbp-100h]
  __int128 Destination; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-E8h]
  _BYTE v53[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v54[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v55; // [rsp+F8h] [rbp-C0h]
  char v56; // [rsp+100h] [rbp-B8h]
  __int64 v57; // [rsp+108h] [rbp-B0h]
  _BYTE v58[16]; // [rsp+128h] [rbp-90h] BYREF
  DXGADAPTER *v59; // [rsp+138h] [rbp-80h]
  char v60; // [rsp+140h] [rbp-78h]
  __int64 v61; // [rsp+148h] [rbp-70h]
  __int64 v62; // [rsp+168h] [rbp-50h]
  char v63; // [rsp+170h] [rbp-48h]

  v46[1] = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v41 = CurrentThreadPreviousMode;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2103;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2103);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2103);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGDEVICE *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGDEVICE *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v10 = v9;
    }
  }
  v46[2] = v10;
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 815;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_60;
  }
  Destination = 0LL;
  v52 = 0LL;
  p_Destination = (struct _D3DKMT_LOCK2 *)&Destination;
  v47 = (struct DXGDEVICE *)&Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v12 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v12 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v12, 0x18uLL);
  }
  else
  {
    p_Destination = (struct _D3DKMT_LOCK2 *)a1;
    v47 = a1;
  }
  v45 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v46, p_Destination->hDevice, (struct _KTHREAD **)v10, &v45);
  v13 = v45;
  if ( !v45 )
  {
    WdLogSingleEntry2(2LL, p_Destination->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 848;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      p_Destination->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v46[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v46[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46[0] + 2), v46[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_60:
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v42);
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(*((_QWORD *)v45 + 2) + 16LL);
  v50 = v14;
  v46[3] = (struct DXGDEVICE *)v14;
  v48 = v45;
  if ( *(int *)(v14 + 2784) >= 0x2000 || *(_BYTE *)(v14 + 3084) )
  {
    v15 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v49 = v15;
  }
  else
  {
    v15 = 0;
    v49 = 0;
  }
  v16 = (_KEVENT *)*((_QWORD *)v13 + 2);
  if ( *((_DWORD *)v13 + 116) != 2 )
  {
    if ( KeReadStateEvent(v16 + 4) )
    {
      goto LABEL_16;
    }
    v33 = v16 + 4;
    goto LABEL_62;
  }
  if ( !KeReadStateEvent(v16 + 5) )
  {
    v33 = v16 + 5;
LABEL_62:
    KeWaitForSingleObject(v33, Executive, 0, 0, 0LL);
  }
LABEL_16:
  if ( v15 )
  {
    v17 = (unsigned __int64 *)((char *)v13 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v13 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13 + 40);
      v19 = 1;
      v13 = v45;
    }
    else
    {
      KeLeaveCriticalRegion();
      v19 = 0;
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v17);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventBlockThread, v35, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v13, 0, v18, 0);
  if ( !v63 )
  {
    goto LABEL_22;
  }
  if ( v60 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v58, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v30 = v59;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v59 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v59 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 72);
      }
      KeWaitForSingleObject((char *)v59 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v59, 0LL);
    v30 = v59;
  }
  v61 = 0LL;
  v60 = 1;
  if ( *((_DWORD *)v30 + 50) == 1 )
  {
LABEL_22:
    if ( v56 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v54, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventBlockThread, v21, 72);
        }
        KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
    }
    v57 = 0LL;
    v56 = 1;
    if ( *(_DWORD *)(v62 + 608) == 1 )
    {
      v22 = v45;
      v23 = DxgkLock2Internal(v45, v50, (__int64)v10, p_Destination);
      if ( v23 >= 0 && v41 == 1 )
      {
        v24 = (_QWORD *)((char *)a1 + 16);
        if ( (unsigned __int64)a1 + 16 >= MmUserProbeAddress )
        {
          v24 = (_QWORD *)MmUserProbeAddress;
        }
        *v24 = p_Destination->pData;
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
      if ( v49 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v22 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v22 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v22 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v46[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v46[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v46[0] + 2), v46[0]);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
      if ( v44 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v42);
        }
      }
      return (unsigned int)v23;
    }
    COREACCESS::Release((COREACCESS *)v54);
    if ( v63 )
    {
      COREACCESS::Release((COREACCESS *)v58);
    }
  }
  else
  {
    v60 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v59 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v59, 0LL);
    }
    v61 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v48);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v46);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v42);
  }
  return 3221226166LL;
}
