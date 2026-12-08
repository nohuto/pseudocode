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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGDEVICE *v7; // rbx
  struct DXGDEVICE *v8; // rdi
  struct _D3DKMT_LOCK2 *p_Destination; // r14
  const volatile void *v10; // rdx
  struct DXGDEVICE *v11; // rbx
  __int64 v12; // rax
  int v13; // r12d
  _KEVENT *v14; // r13
  unsigned __int64 *v15; // r12
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGDEVICE *v20; // r13
  int v21; // ebx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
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
  char v39; // [rsp+50h] [rbp-168h]
  int v40; // [rsp+58h] [rbp-160h] BYREF
  __int64 v41; // [rsp+60h] [rbp-158h]
  char v42; // [rsp+68h] [rbp-150h]
  struct DXGDEVICE *v43; // [rsp+70h] [rbp-148h] BYREF
  struct DXGDEVICE *v44[4]; // [rsp+78h] [rbp-140h] BYREF
  struct DXGDEVICE *v45; // [rsp+98h] [rbp-120h]
  struct DXGDEVICE *v46; // [rsp+A8h] [rbp-110h] BYREF
  int v47; // [rsp+B0h] [rbp-108h]
  __int64 v48; // [rsp+B8h] [rbp-100h]
  __int128 Destination; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v50; // [rsp+D0h] [rbp-E8h]
  _BYTE v51[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v52[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v53; // [rsp+F8h] [rbp-C0h]
  char v54; // [rsp+100h] [rbp-B8h]
  __int64 v55; // [rsp+108h] [rbp-B0h]
  _BYTE v56[16]; // [rsp+128h] [rbp-90h] BYREF
  DXGADAPTER *v57; // [rsp+138h] [rbp-80h]
  char v58; // [rsp+140h] [rbp-78h]
  __int64 v59; // [rsp+148h] [rbp-70h]
  __int64 v60; // [rsp+168h] [rbp-50h]
  char v61; // [rsp+170h] [rbp-48h]

  v44[1] = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(a1);
  v39 = CurrentThreadPreviousMode;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2103;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2103);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2103);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGDEVICE *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGDEVICE *)*((_QWORD *)Current + 3);
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v8 = v7;
    }
  }
  v44[2] = v8;
  if ( !v8 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_60;
  }
  Destination = 0LL;
  v50 = 0LL;
  p_Destination = (struct _D3DKMT_LOCK2 *)&Destination;
  v45 = (struct DXGDEVICE *)&Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v10 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v10 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v10, 0x18uLL);
  }
  else
  {
    p_Destination = (struct _D3DKMT_LOCK2 *)a1;
    v45 = a1;
  }
  v43 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v44, p_Destination->hDevice, (struct _KTHREAD **)v8, &v43);
  v11 = v43;
  if ( !v43 )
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
    if ( v44[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v44[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44[0] + 2), v44[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_60:
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v40);
    return 3221225485LL;
  }
  v12 = *(_QWORD *)(*((_QWORD *)v43 + 2) + 16LL);
  v48 = v12;
  v44[3] = (struct DXGDEVICE *)v12;
  v46 = v43;
  if ( *(int *)(v12 + 2784) >= 0x2000 || *(_BYTE *)(v12 + 3084) )
  {
    v13 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v47 = v13;
  }
  else
  {
    v13 = 0;
    v47 = 0;
  }
  v14 = (_KEVENT *)*((_QWORD *)v11 + 2);
  if ( *((_DWORD *)v11 + 116) != 2 )
  {
    if ( KeReadStateEvent(v14 + 4) )
    {
      goto LABEL_16;
    }
    v31 = v14 + 4;
    goto LABEL_62;
  }
  if ( !KeReadStateEvent(v14 + 5) )
  {
    v31 = v14 + 5;
LABEL_62:
    KeWaitForSingleObject(v31, Executive, 0, 0, 0LL);
  }
LABEL_16:
  if ( v13 )
  {
    v15 = (unsigned __int64 *)((char *)v11 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v11 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 40);
      v17 = 1;
      v11 = v43;
    }
    else
    {
      KeLeaveCriticalRegion();
      v17 = 0;
    }
    if ( !v17 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v11 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v15);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v11 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v11 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v11 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventBlockThread, v33, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v11 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v11 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v51, (__int64)v11, 0, v16, 0);
  if ( !v61 )
  {
    goto LABEL_22;
  }
  if ( v58 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v56, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v28 = v57;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v57 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 72);
      }
      KeWaitForSingleObject((char *)v57 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v57, 0LL);
    v28 = v57;
  }
  v59 = 0LL;
  v58 = 1;
  if ( *((_DWORD *)v28 + 50) == 1 )
  {
LABEL_22:
    if ( v54 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v52, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v53 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v53 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
        }
        KeWaitForSingleObject((char *)v53 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v53, 0LL);
    }
    v55 = 0LL;
    v54 = 1;
    if ( *(_DWORD *)(v60 + 608) == 1 )
    {
      v20 = v43;
      v21 = DxgkLock2Internal(v43, v48, (__int64)v8, p_Destination);
      if ( v21 >= 0 && v39 == 1 )
      {
        v22 = (_QWORD *)((char *)a1 + 16);
        if ( (unsigned __int64)a1 + 16 >= MmUserProbeAddress )
        {
          v22 = (_QWORD *)MmUserProbeAddress;
        }
        *v22 = p_Destination->pData;
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
      if ( v47 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v20 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v20 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v20 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v44[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v44[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v44[0] + 2), v44[0]);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v40);
        }
      }
      return (unsigned int)v21;
    }
    COREACCESS::Release((COREACCESS *)v52);
    if ( v61 )
    {
      COREACCESS::Release((COREACCESS *)v56);
    }
  }
  else
  {
    v58 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v57, 0LL);
    }
    v59 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v46);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v40);
  }
  return 3221226166LL;
}
