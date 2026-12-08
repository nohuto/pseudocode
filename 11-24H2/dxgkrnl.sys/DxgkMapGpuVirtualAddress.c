/*
 * XREFs of DxgkMapGpuVirtualAddress
 * Callers:
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkMapGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // r13
  char CurrentThreadPreviousMode; // r12
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rdi
  struct DXGPROCESS *v8; // r14
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v9; // r15
  const volatile void *v10; // rdx
  unsigned __int64 Value; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // ebx
  _KEVENT *v15; // rsi
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _EX_RUNDOWN_REF *v20; // rbx
  ULONG_PTR Count; // r8
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA v22; // rax
  DXGALLOCATIONREFERENCE *AllocationSafe; // rax
  struct DXGTHREAD *v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  bool v27; // r9
  int v28; // eax
  unsigned int v29; // esi
  volatile void *v30; // rcx
  volatile void *v31; // rcx
  struct DXGTHREAD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  DXGADAPTER *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  bool v41; // zf
  struct DXGPAGINGQUEUE *v42; // rdi
  _KEVENT *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned int Ptr_high; // r13d
  int v52; // esi
  int HostProcess; // eax
  int Timeout; // [rsp+20h] [rbp-208h]
  int v55; // [rsp+50h] [rbp-1D8h] BYREF
  __int64 v56; // [rsp+58h] [rbp-1D0h]
  char v57; // [rsp+60h] [rbp-1C8h]
  DXGPAGINGQUEUE *v58; // [rsp+68h] [rbp-1C0h] BYREF
  struct DXGPAGINGQUEUE *v59; // [rsp+70h] [rbp-1B8h] BYREF
  _EX_RUNDOWN_REF *v60; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v61; // [rsp+80h] [rbp-1A8h] BYREF
  int v62; // [rsp+88h] [rbp-1A0h]
  struct DXGPROCESS *v63; // [rsp+90h] [rbp-198h]
  _OWORD *v64; // [rsp+98h] [rbp-190h]
  _EX_RUNDOWN_REF *v65; // [rsp+A0h] [rbp-188h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v66; // [rsp+A8h] [rbp-180h]
  __int64 v67; // [rsp+B0h] [rbp-178h]
  _QWORD *v68; // [rsp+B8h] [rbp-170h]
  _BYTE v69[8]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v70[16]; // [rsp+C8h] [rbp-160h] BYREF
  DXGADAPTER *v71; // [rsp+D8h] [rbp-150h]
  char v72; // [rsp+E0h] [rbp-148h]
  __int64 v73; // [rsp+E8h] [rbp-140h]
  _BYTE v74[16]; // [rsp+108h] [rbp-120h] BYREF
  DXGADAPTER *v75; // [rsp+118h] [rbp-110h]
  char v76; // [rsp+120h] [rbp-108h]
  __int64 v77; // [rsp+128h] [rbp-100h]
  __int64 v78; // [rsp+148h] [rbp-E0h]
  char v79; // [rsp+150h] [rbp-D8h]
  _OWORD Destination[6]; // [rsp+180h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+1E0h] [rbp-48h]

  v3 = a1;
  v67 = a1;
  v55 = -1;
  v56 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v57 = 1;
    v55 = 2100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2100);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v55, 2100);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v8 )
    {
      goto LABEL_7;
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
LABEL_7:
      v8 = v7;
    }
  }
  v63 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13325;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    v41 = v57 == 0;
    goto LABEL_81;
  }
  memset(Destination, 0, sizeof(Destination));
  v81 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v9 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)Destination;
    v64 = Destination;
    v10 = (const volatile void *)v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v10 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v10, 0x68uLL);
  }
  else
  {
    v9 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)v3;
    v64 = (_OWORD *)v3;
  }
  v59 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v58, v9->hPagingQueue, (struct _KTHREAD **)v8, &v59, 1);
  if ( !v59 )
  {
    WdLogSingleEntry2(3LL, v9->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13358;
LABEL_80:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v58);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    v41 = v57 == 0;
LABEL_81:
    if ( v41 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_88;
  }
  Value = v9->Protection.Value;
  if ( (Value & 0x10) != 0 || Value >= 0x20 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13365;
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v58);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( !v57 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_88:
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v55);
    return 3221225485LL;
  }
  v12 = *((_QWORD *)v59 + 2);
  v61 = v12;
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL);
  if ( *(int *)(v13 + 2784) >= 0x2000 || *(_BYTE *)(v13 + 3084) )
  {
    v14 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v14 = 0;
  }
  v62 = v14;
  v15 = *(_KEVENT **)(v12 + 16);
  if ( *(_DWORD *)(v12 + 464) != 2 )
  {
    if ( KeReadStateEvent(v15 + 4) )
    {
      goto LABEL_20;
    }
    v43 = v15 + 4;
    goto LABEL_86;
  }
  if ( !KeReadStateEvent(v15 + 5) )
  {
    v43 = v15 + 5;
LABEL_86:
    KeWaitForSingleObject(v43, Executive, 0, 0, 0LL);
  }
LABEL_20:
  KeEnterCriticalRegion();
  if ( v14 )
  {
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
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v44, &EventBlockThread, v45, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v69, v12, 0, v16, 0);
  if ( v79 )
  {
    if ( v76 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v74, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v36 = v75;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v75 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v75 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, 72);
        }
        KeWaitForSingleObject((char *)v75 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v75, 0LL);
      v36 = v75;
    }
    v77 = 0LL;
    v76 = 1;
    if ( *((_DWORD *)v36 + 50) != 1 )
    {
      v76 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v75 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v75, 0LL);
      }
      v77 = 0LL;
      goto LABEL_118;
    }
  }
  if ( v72 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v70, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v71 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v71 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
      }
      KeWaitForSingleObject((char *)v71 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v71, 0LL);
  }
  v73 = 0LL;
  v72 = 1;
  if ( *(_DWORD *)(v78 + 608) == 1 )
  {
    v20 = 0LL;
    v60 = 0LL;
    Count = 0LL;
    v22 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)v9->Protection.Value;
    if ( (*(_BYTE *)&v22 & 4) == 0 && (*(_BYTE *)&v22 & 8) == 0 )
    {
      AllocationSafe = DXGPROCESS::GetAllocationSafe((__int64)v8, (DXGALLOCATIONREFERENCE *)&v65, v9->hAllocation);
      v20 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      v60 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      *(_QWORD *)AllocationSafe = 0LL;
      if ( v65 )
      {
        ExReleaseRundownProtection(v65 + 11);
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        v24 = DXGTHREAD::GetCurrent();
        if ( v24 )
        {
          if ( *((_DWORD *)v24 + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v24 + 12), 0LL, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
      }
      if ( !v20 )
      {
        WdLogSingleEntry3(2LL, -1073741811LL, v9->hAllocation, (__int64)v8);
        WdLogGlobalForLineNumber = 13391;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
          -1073741811LL,
          v9->hAllocation,
          (__int64)v8,
          0LL,
          0LL);
        goto LABEL_84;
      }
      Count = v20[3].Count;
      if ( !Count && (*(_BYTE *)(v12 + 1917) & 1) == 0 )
      {
        WdLogSingleEntry2(2LL, -1073741811LL, (__int64)v20);
        WdLogGlobalForLineNumber = 13397;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DXGALLOCATION 0x%p does not have a VidMm handle",
          -1073741811LL,
          (__int64)v20,
          0LL,
          0LL,
          0LL);
        goto LABEL_84;
      }
      if ( v20[1].Count != v12 )
      {
        v42 = v59;
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v20, (__int64)v59);
        WdLogGlobalForLineNumber = 13403;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DXGALLOCATION 0x%p device does not match DXGPAGINGQUEUE 0x%p device",
          -1073741811LL,
          (__int64)v20,
          (__int64)v42,
          0LL,
          0LL);
LABEL_84:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v60);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v61);
        goto LABEL_80;
      }
    }
    v25 = *(_QWORD **)(v12 + 16);
    v26 = v25[2];
    v68 = v25;
    if ( *(_BYTE *)(v26 + 209) )
    {
      v66 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v26 + 4712);
      if ( v20 )
      {
        Ptr_high = HIDWORD(v20[2].Ptr);
      }
      else
      {
        Ptr_high = 0;
      }
      v52 = *((_DWORD *)v59 + 7);
      HostProcess = DXGPROCESS::GetHostProcess(v8);
      v28 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(v66, HostProcess, 0LL, v52, Ptr_high, v9);
      v3 = v67;
    }
    else
    {
      v27 = *(_BYTE *)(v12 + 1919) || *(_DWORD *)(v12 + 464) == 2 && *(int *)(v26 + 3052) >= 2000;
      LOBYTE(Timeout) = v27;
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(v25[95] + 8LL) + 744LL))(
              v25[96],
              *((_QWORD *)v59 + 4),
              Count,
              v9,
              Timeout,
              -2);
    }
    v29 = v28;
    if ( v28 >= 0 && CurrentThreadPreviousMode == 1 )
    {
      v30 = (volatile void *)(v3 + 88);
      if ( v3 + 88 >= MmUserProbeAddress )
      {
        v30 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v30, &v9->VirtualAddress, 8uLL);
      v31 = (volatile void *)(v3 + 96);
      if ( v3 + 96 >= MmUserProbeAddress )
      {
        v31 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v31, &v9->PagingFenceValue, 8uLL);
    }
    if ( v20 )
    {
      ExReleaseRundownProtection(v20 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v32 = DXGTHREAD::GetCurrent();
      if ( v32 )
      {
        if ( *((_DWORD *)v32 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v32 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
    if ( v62 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    }
    KeLeaveCriticalRegion();
    if ( v58 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v58);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v55);
      }
    }
    return v29;
  }
  COREACCESS::Release((COREACCESS *)v70);
  if ( v79 )
  {
    COREACCESS::Release((COREACCESS *)v74);
  }
LABEL_118:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v61);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v58);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v55);
  }
  return 3221226166LL;
}
