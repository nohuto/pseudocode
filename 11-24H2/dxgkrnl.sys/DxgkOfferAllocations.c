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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v8; // rsi
  struct _KTHREAD **v9; // rbx
  char CurrentThreadPreviousMode; // r12
  const volatile void *v11; // rdx
  struct DXGDEVICE *v12; // rbx
  __int64 v13; // rcx
  int v14; // esi
  _KEVENT *v15; // r14
  unsigned __int64 *v16; // rsi
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGDEVICE *v21; // rbx
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  DXGADAPTER *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  _KEVENT *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  UINT *p_Flags; // rdx
  UINT Value; // eax
  int v41; // [rsp+50h] [rbp-128h] BYREF
  __int64 v42; // [rsp+58h] [rbp-120h]
  char v43; // [rsp+60h] [rbp-118h]
  struct DXGDEVICE *v44; // [rsp+68h] [rbp-110h] BYREF
  struct DXGDEVICE *v45; // [rsp+70h] [rbp-108h] BYREF
  struct DXGDEVICE *v46; // [rsp+78h] [rbp-100h] BYREF
  int v47; // [rsp+80h] [rbp-F8h]
  struct _D3DKMT_OFFERALLOCATIONS Destination; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE v49[8]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v50[16]; // [rsp+B8h] [rbp-C0h] BYREF
  DXGADAPTER *v51; // [rsp+C8h] [rbp-B0h]
  char v52; // [rsp+D0h] [rbp-A8h]
  __int64 v53; // [rsp+D8h] [rbp-A0h]
  _BYTE v54[16]; // [rsp+F8h] [rbp-80h] BYREF
  DXGADAPTER *v55; // [rsp+108h] [rbp-70h]
  char v56; // [rsp+110h] [rbp-68h]
  __int64 v57; // [rsp+118h] [rbp-60h]
  __int64 v58; // [rsp+138h] [rbp-40h]
  char v59; // [rsp+140h] [rbp-38h]

  v41 = -1;
  v42 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2070;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2070);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2070);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v9 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v9 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v9 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3012;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v9 = v8;
  }
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12399;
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
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v11, 0x20uLL);
  }
  else
  {
    Destination = *a1;
  }
  v44 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v45, Destination.hDevice, v9, &v44);
  v12 = v44;
  if ( !v44 )
  {
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 12432;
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
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v45);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v41);
    }
    return 3221225485LL;
  }
  v46 = v44;
  v13 = *(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL);
  if ( *(int *)(v13 + 2784) >= 0x2000 || *(_BYTE *)(v13 + 3084) )
  {
    v14 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v47 = v14;
  }
  else
  {
    v14 = 0;
    v47 = 0;
  }
  v15 = (_KEVENT *)*((_QWORD *)v12 + 2);
  if ( *((_DWORD *)v12 + 116) != 2 )
  {
    if ( KeReadStateEvent(v15 + 4) )
    {
      goto LABEL_16;
    }
    v33 = v15 + 4;
    goto LABEL_58;
  }
  if ( !KeReadStateEvent(v15 + 5) )
  {
    v33 = v15 + 5;
LABEL_58:
    KeWaitForSingleObject(v33, Executive, 0, 0, 0LL);
  }
LABEL_16:
  if ( v14 )
  {
    v16 = (unsigned __int64 *)((char *)v12 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v18 = 1;
      v12 = v44;
    }
    else
    {
      KeLeaveCriticalRegion();
      v18 = 0;
    }
    if ( !v18 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared(v16);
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
        McTemplateK0q_EtwWriteTransfer(v34, &EventBlockThread, v35, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v49, (__int64)v12, 0, v17, 0);
  if ( v59 )
  {
    if ( v56 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v54, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v28 = v55;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 72);
        }
        KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
      v28 = v55;
    }
    v57 = 0LL;
    v56 = 1;
    if ( *((_DWORD *)v28 + 50) != 1 )
    {
      goto LABEL_48;
    }
  }
  if ( v52 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v50, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v51 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v51 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, 72);
      }
      KeWaitForSingleObject((char *)v51 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v51, 0LL);
  }
  v53 = 0LL;
  v52 = 1;
  if ( *(_DWORD *)(v58 + 608) == 1 )
  {
    v21 = v44;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL) + 2328LL) < 0x5010u )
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
      v21 = v44;
    }
    else
    {
      Value = a1->Flags.Value;
      Destination.Flags.Value = Value;
    }
    if ( (Value & 0xFFFFFFFC) == 0 )
    {
LABEL_29:
      v22 = DXGDEVICE::OfferAllocations(v21, &Destination, CurrentThreadPreviousMode == 1);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
      if ( v47 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v21 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v21 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v21 + 17));
      }
      KeLeaveCriticalRegion();
      if ( v45 && _InterlockedExchangeAdd64((volatile signed __int64 *)v45 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v45 + 2), v45);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v41);
        }
      }
      return v22;
    }
    WdLogSingleEntry1(3LL, (unsigned __int64)Value >> 2);
    WdLogGlobalForLineNumber = 12477;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v46);
    goto LABEL_93;
  }
  COREACCESS::Release((COREACCESS *)v50);
  if ( v59 )
  {
LABEL_48:
    COREACCESS::Release((COREACCESS *)v54);
  }
  WdLogSingleEntry2(3LL, (__int64)v44, -1073741130LL);
  WdLogGlobalForLineNumber = 12446;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v46);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v45);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v41);
  }
  return 3221226166LL;
}
