/*
 * XREFs of DxgkUnlock2
 * Callers:
 *     ?VmBusUnlock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUnlock2(volatile void *a1)
{
  volatile void *v1; // r14
  __int64 v2; // rcx
  __int64 v3; // r8
  char CurrentThreadPreviousMode; // r15
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v7; // rbx
  struct _KTHREAD **v8; // rdi
  unsigned int *p_Destination; // r12
  struct DXGDEVICE *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  int v15; // r14d
  _KEVENT *v16; // r15
  unsigned __int64 *v17; // r14
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGDEVICE *v22; // rbx
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // r8
  DXGADAPTER *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  _KEVENT *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGDEVICE *v37; // [rsp+50h] [rbp-118h] BYREF
  int v38; // [rsp+58h] [rbp-110h] BYREF
  __int64 v39; // [rsp+60h] [rbp-108h]
  char v40; // [rsp+68h] [rbp-100h]
  struct DXGDEVICE *v41; // [rsp+70h] [rbp-F8h] BYREF
  __int64 Destination; // [rsp+78h] [rbp-F0h] BYREF
  struct DXGDEVICE *v43; // [rsp+80h] [rbp-E8h] BYREF
  int v44; // [rsp+88h] [rbp-E0h]
  _BYTE v45[8]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v46[16]; // [rsp+98h] [rbp-D0h] BYREF
  DXGADAPTER *v47; // [rsp+A8h] [rbp-C0h]
  char v48; // [rsp+B0h] [rbp-B8h]
  __int64 v49; // [rsp+B8h] [rbp-B0h]
  _BYTE v50[16]; // [rsp+D8h] [rbp-90h] BYREF
  DXGADAPTER *v51; // [rsp+E8h] [rbp-80h]
  char v52; // [rsp+F0h] [rbp-78h]
  __int64 v53; // [rsp+F8h] [rbp-70h]
  __int64 v54; // [rsp+118h] [rbp-50h]
  char v55; // [rsp+120h] [rbp-48h]

  v1 = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(a1);
  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2104;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2104);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2104);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v8 )
    {
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v8 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v8 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v8 = v7;
  }
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1014;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( !v40 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_43;
  }
LABEL_9:
  Destination = 0LL;
  p_Destination = (unsigned int *)&Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v1 >= MmUserProbeAddress )
    {
      v1 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v1, 8uLL);
  }
  else
  {
    p_Destination = (unsigned int *)v1;
  }
  v37 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v41, *p_Destination, v8, &v37);
  v10 = v37;
  if ( !v37 )
  {
    WdLogSingleEntry2(2LL, *p_Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 1047;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      *p_Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( !v40 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_43:
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v38);
    return 3221225485LL;
  }
  v43 = v37;
  v14 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  if ( *(int *)(v14 + 2784) >= 0x2000 || *(_BYTE *)(v14 + 3084) )
  {
    v15 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v44 = v15;
  }
  else
  {
    v15 = 0;
    v44 = 0;
  }
  v16 = (_KEVENT *)*((_QWORD *)v10 + 2);
  if ( *((_DWORD *)v10 + 116) != 2 )
  {
    if ( KeReadStateEvent(v16 + 4) )
    {
      goto LABEL_23;
    }
    v29 = v16 + 4;
    goto LABEL_57;
  }
  if ( !KeReadStateEvent(v16 + 5) )
  {
    v29 = v16 + 5;
LABEL_57:
    KeWaitForSingleObject(v29, Executive, 0, 0, 0LL);
  }
LABEL_23:
  if ( v15 )
  {
    v17 = (unsigned __int64 *)((char *)v10 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 40);
      v19 = 1;
      v10 = v37;
    }
    else
    {
      KeLeaveCriticalRegion();
      v19 = 0;
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v17);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventBlockThread, v31, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, (__int64)v10, 2, v18, 0);
  if ( !v55 )
  {
    goto LABEL_29;
  }
  if ( v52 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v50, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v26 = v51;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v51 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v51 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 72);
      }
      KeWaitForSingleObject((char *)v51 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v51, 0LL);
    v26 = v51;
  }
  v53 = 0LL;
  v52 = 1;
  if ( *((_DWORD *)v26 + 50) == 1 )
  {
LABEL_29:
    if ( v48 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v46, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v47 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v47 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventBlockThread, v21, 72);
        }
        KeWaitForSingleObject((char *)v47 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v47, 0LL);
    }
    v49 = 0LL;
    v48 = 1;
    if ( *(_DWORD *)(v54 + 608) == 1 )
    {
      v22 = v37;
      v23 = DxgkUnlock2Internal(v37, *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL), (__int64)v8, (__int64)p_Destination);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
      if ( v44 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v22 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v22 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v22 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v38);
      }
      return v23;
    }
    COREACCESS::Release((COREACCESS *)v46);
    if ( v55 )
    {
      COREACCESS::Release((COREACCESS *)v50);
    }
  }
  else
  {
    v52 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v51 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v51, 0LL);
    }
    v53 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v43);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v41);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v38);
  }
  return 3221226166LL;
}
