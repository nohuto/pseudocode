/*
 * XREFs of DxgkOfferAllocations
 * Callers:
 *     ?VmBusOfferAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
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
 *     ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOfferAllocations(struct _D3DKMT_OFFERALLOCATIONS *a1, __int64 a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v6; // rsi
  struct _KTHREAD **v7; // rbx
  char CurrentThreadPreviousMode; // r12
  const volatile void *v9; // rdx
  struct DXGDEVICE *v10; // rbx
  __int64 v11; // rcx
  int v12; // esi
  _KEVENT *v13; // r14
  unsigned __int64 *v14; // rsi
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DXGDEVICE *v19; // rbx
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  DXGADAPTER *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  _KEVENT *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  UINT *p_Flags; // rdx
  UINT Value; // eax
  int v39; // [rsp+50h] [rbp-128h] BYREF
  __int64 v40; // [rsp+58h] [rbp-120h]
  char v41; // [rsp+60h] [rbp-118h]
  struct DXGDEVICE *v42; // [rsp+68h] [rbp-110h] BYREF
  struct DXGDEVICE *v43; // [rsp+70h] [rbp-108h] BYREF
  struct DXGDEVICE *v44; // [rsp+78h] [rbp-100h] BYREF
  int v45; // [rsp+80h] [rbp-F8h]
  struct _D3DKMT_OFFERALLOCATIONS Destination; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE v47[8]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v48[16]; // [rsp+B8h] [rbp-C0h] BYREF
  DXGADAPTER *v49; // [rsp+C8h] [rbp-B0h]
  char v50; // [rsp+D0h] [rbp-A8h]
  __int64 v51; // [rsp+D8h] [rbp-A0h]
  _BYTE v52[16]; // [rsp+F8h] [rbp-80h] BYREF
  DXGADAPTER *v53; // [rsp+108h] [rbp-70h]
  char v54; // [rsp+110h] [rbp-68h]
  __int64 v55; // [rsp+118h] [rbp-60h]
  __int64 v56; // [rsp+138h] [rbp-40h]
  char v57; // [rsp+140h] [rbp-38h]

  v39 = -1;
  v40 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2070;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2070);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2070);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v6 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v7 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v7 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v7 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v7 = v6;
  }
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12421;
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
    goto LABEL_39;
  }
LABEL_7:
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  memset(&Destination, 0, sizeof(Destination));
  if ( CurrentThreadPreviousMode == 1 )
  {
    v9 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v9, 0x20uLL);
  }
  else
  {
    Destination = *a1;
  }
  v42 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, Destination.hDevice, v7, &v42);
  v10 = v42;
  if ( !v42 )
  {
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 12454;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_93:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v43);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v39);
    }
    return 3221225485LL;
  }
  v44 = v42;
  v11 = *(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL);
  if ( *(int *)(v11 + 2784) >= 0x2000 || *(_BYTE *)(v11 + 3084) )
  {
    v12 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v45 = v12;
  }
  else
  {
    v12 = 0;
    v45 = 0;
  }
  v13 = (_KEVENT *)*((_QWORD *)v10 + 2);
  if ( *((_DWORD *)v10 + 116) != 2 )
  {
    if ( KeReadStateEvent(v13 + 4) )
    {
      goto LABEL_16;
    }
    v31 = v13 + 4;
    goto LABEL_58;
  }
  if ( !KeReadStateEvent(v13 + 5) )
  {
    v31 = v13 + 5;
LABEL_58:
    KeWaitForSingleObject(v31, Executive, 0, 0, 0LL);
  }
LABEL_16:
  if ( v12 )
  {
    v14 = (unsigned __int64 *)((char *)v10 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v10 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 40);
      v16 = 1;
      v10 = v42;
    }
    else
    {
      KeLeaveCriticalRegion();
      v16 = 0;
    }
    if ( !v16 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v14);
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
        McTemplateK0q_EtwWriteTransfer(v32, &EventBlockThread, v33, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v10 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v10 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v10, 0, v15, 0);
  if ( v57 )
  {
    if ( v54 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v52, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    v26 = v53;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v53 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v53 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 72);
        }
        KeWaitForSingleObject((char *)v53 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v53, 0LL);
      v26 = v53;
    }
    v55 = 0LL;
    v54 = 1;
    if ( *((_DWORD *)v26 + 50) != 1 )
    {
      goto LABEL_48;
    }
  }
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
        McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, 72);
      }
      KeWaitForSingleObject((char *)v49 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v49, 0LL);
  }
  v51 = 0LL;
  v50 = 1;
  if ( *(_DWORD *)(v56 + 608) == 1 )
  {
    v19 = v42;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 2) + 16LL) + 2328LL) < 0x5010u )
    {
      goto LABEL_29;
    }
    if ( CurrentThreadPreviousMode == 1 )
    {
      p_Flags = (UINT *)&a1->Flags;
      if ( (unsigned __int64)&a1->Flags >= MmUserProbeAddress )
      {
        p_Flags = (UINT *)MmUserProbeAddress;
      }
      Value = *p_Flags;
      Destination.Flags.Value = *p_Flags;
      v19 = v42;
    }
    else
    {
      Value = a1->Flags.Value;
      Destination.Flags.Value = Value;
    }
    if ( (Value & 0xFFFFFFFC) == 0 )
    {
LABEL_29:
      v20 = DXGDEVICE::OfferAllocations(v19, &Destination, CurrentThreadPreviousMode == 1);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
      if ( v45 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v19 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v19 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v19 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43 + 2), v43);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v39);
        }
      }
      return v20;
    }
    WdLogSingleEntry1(3LL, (unsigned __int64)Value >> 2);
    WdLogGlobalForLineNumber = 12499;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v44);
    goto LABEL_93;
  }
  COREACCESS::Release((COREACCESS *)v48);
  if ( v57 )
  {
LABEL_48:
    COREACCESS::Release((COREACCESS *)v52);
  }
  WdLogSingleEntry2(3LL, (__int64)v42, -1073741130LL);
  WdLogGlobalForLineNumber = 12468;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v44);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v43);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v39);
  }
  return 3221226166LL;
}
