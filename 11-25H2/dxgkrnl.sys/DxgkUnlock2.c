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
  __int64 v2; // rcx
  __int64 v3; // r8
  char CurrentThreadPreviousMode; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // rbx
  struct _KTHREAD **v10; // rdi
  unsigned int *p_Destination; // r12
  struct DXGDEVICE *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  int v17; // r14d
  _KEVENT *v18; // r15
  unsigned __int64 *v19; // r14
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGDEVICE *v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int64 v27; // r8
  DXGADAPTER *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  _KEVENT *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGDEVICE *v39; // [rsp+50h] [rbp-118h] BYREF
  int v40; // [rsp+58h] [rbp-110h] BYREF
  __int64 v41; // [rsp+60h] [rbp-108h]
  char v42; // [rsp+68h] [rbp-100h]
  struct DXGDEVICE *v43; // [rsp+70h] [rbp-F8h] BYREF
  __int64 Destination; // [rsp+78h] [rbp-F0h] BYREF
  struct DXGDEVICE *v45; // [rsp+80h] [rbp-E8h] BYREF
  int v46; // [rsp+88h] [rbp-E0h]
  _BYTE v47[8]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v48[16]; // [rsp+98h] [rbp-D0h] BYREF
  DXGADAPTER *v49; // [rsp+A8h] [rbp-C0h]
  char v50; // [rsp+B0h] [rbp-B8h]
  __int64 v51; // [rsp+B8h] [rbp-B0h]
  _BYTE v52[16]; // [rsp+D8h] [rbp-90h] BYREF
  DXGADAPTER *v53; // [rsp+E8h] [rbp-80h]
  char v54; // [rsp+F0h] [rbp-78h]
  __int64 v55; // [rsp+F8h] [rbp-70h]
  __int64 v56; // [rsp+118h] [rbp-50h]
  char v57; // [rsp+120h] [rbp-48h]

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v40 = -1;
  v41 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2104;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2104);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2104);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v10 )
    {
      goto LABEL_9;
    }
    goto LABEL_7;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v10 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v10 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v10 = v9;
  }
  if ( !v10 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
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
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 8uLL);
  }
  else
  {
    p_Destination = (unsigned int *)a1;
  }
  v39 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, *p_Destination, v10, &v39);
  v12 = v39;
  if ( !v39 )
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
    if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_43:
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v40);
    return 3221225485LL;
  }
  v45 = v39;
  v16 = *(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL);
  if ( *(int *)(v16 + 2784) >= 0x2000 || *(_BYTE *)(v16 + 3084) )
  {
    v17 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v46 = v17;
  }
  else
  {
    v17 = 0;
    v46 = 0;
  }
  v18 = (_KEVENT *)*((_QWORD *)v12 + 2);
  if ( *((_DWORD *)v12 + 116) != 2 )
  {
    if ( KeReadStateEvent(v18 + 4) )
    {
      goto LABEL_23;
    }
    v31 = v18 + 4;
    goto LABEL_57;
  }
  if ( !KeReadStateEvent(v18 + 5) )
  {
    v31 = v18 + 5;
LABEL_57:
    KeWaitForSingleObject(v31, Executive, 0, 0, 0LL);
  }
LABEL_23:
  if ( v17 )
  {
    v19 = (unsigned __int64 *)((char *)v12 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v21 = 1;
      v12 = v39;
    }
    else
    {
      KeLeaveCriticalRegion();
      v21 = 0;
    }
    if ( !v21 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v19);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventBlockThread, v33, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v12, 2, v20, 0);
  if ( !v57 )
  {
    goto LABEL_29;
  }
  if ( v54 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v52, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  v28 = v53;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v53 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v53 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 72);
      }
      KeWaitForSingleObject((char *)v53 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v53, 0LL);
    v28 = v53;
  }
  v55 = 0LL;
  v54 = 1;
  if ( *((_DWORD *)v28 + 50) == 1 )
  {
LABEL_29:
    if ( v50 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v48, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v49 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v49 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventBlockThread, v23, 72);
        }
        KeWaitForSingleObject((char *)v49 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v49, 0LL);
    }
    v51 = 0LL;
    v50 = 1;
    if ( *(_DWORD *)(v56 + 608) == 1 )
    {
      v24 = v39;
      v25 = DxgkUnlock2Internal(v39, *(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL), (__int64)v10, (__int64)p_Destination);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
      if ( v46 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v24 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v24 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v24 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v40);
      }
      return v25;
    }
    COREACCESS::Release((COREACCESS *)v48);
    if ( v57 )
    {
      COREACCESS::Release((COREACCESS *)v52);
    }
  }
  else
  {
    v54 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v53 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v53, 0LL);
    }
    v55 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v45);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v43);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v40);
  }
  return 3221226166LL;
}
