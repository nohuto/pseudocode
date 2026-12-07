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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rdi
  struct DXGPROCESS *v10; // r14
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v11; // r15
  const volatile void *v12; // rdx
  unsigned __int64 Value; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // ebx
  _KEVENT *v17; // rsi
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _EX_RUNDOWN_REF *v22; // rbx
  ULONG_PTR Count; // r8
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA v24; // rax
  DXGALLOCATIONREFERENCE *AllocationSafe; // rax
  struct DXGTHREAD *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  bool v29; // r9
  int v30; // eax
  unsigned int v31; // esi
  volatile void *v32; // rcx
  volatile void *v33; // rcx
  struct DXGTHREAD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  DXGADAPTER *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  bool v43; // zf
  struct DXGPAGINGQUEUE *v44; // rdi
  _KEVENT *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  unsigned int Ptr_high; // r13d
  int v54; // esi
  int HostProcess; // eax
  int Timeout; // [rsp+20h] [rbp-208h]
  int v57; // [rsp+50h] [rbp-1D8h] BYREF
  __int64 v58; // [rsp+58h] [rbp-1D0h]
  char v59; // [rsp+60h] [rbp-1C8h]
  DXGPAGINGQUEUE *v60; // [rsp+68h] [rbp-1C0h] BYREF
  struct DXGPAGINGQUEUE *v61; // [rsp+70h] [rbp-1B8h] BYREF
  _EX_RUNDOWN_REF *v62; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v63; // [rsp+80h] [rbp-1A8h] BYREF
  int v64; // [rsp+88h] [rbp-1A0h]
  struct DXGPROCESS *v65; // [rsp+90h] [rbp-198h]
  _OWORD *v66; // [rsp+98h] [rbp-190h]
  _EX_RUNDOWN_REF *v67; // [rsp+A0h] [rbp-188h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v68; // [rsp+A8h] [rbp-180h]
  ULONG64 v69; // [rsp+B0h] [rbp-178h]
  _QWORD *v70; // [rsp+B8h] [rbp-170h]
  _BYTE v71[8]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v72[16]; // [rsp+C8h] [rbp-160h] BYREF
  DXGADAPTER *v73; // [rsp+D8h] [rbp-150h]
  char v74; // [rsp+E0h] [rbp-148h]
  __int64 v75; // [rsp+E8h] [rbp-140h]
  _BYTE v76[16]; // [rsp+108h] [rbp-120h] BYREF
  DXGADAPTER *v77; // [rsp+118h] [rbp-110h]
  char v78; // [rsp+120h] [rbp-108h]
  __int64 v79; // [rsp+128h] [rbp-100h]
  __int64 v80; // [rsp+148h] [rbp-E0h]
  char v81; // [rsp+150h] [rbp-D8h]
  _OWORD Destination[6]; // [rsp+180h] [rbp-A8h] BYREF
  __int64 v83; // [rsp+1E0h] [rbp-48h]

  v3 = a1;
  v69 = a1;
  v57 = -1;
  v58 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v59 = 1;
    v57 = 2100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2100);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v57, 2100);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_7;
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
LABEL_7:
      v10 = v9;
    }
  }
  v65 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13347;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    v43 = v59 == 0;
    goto LABEL_81;
  }
  memset(Destination, 0, sizeof(Destination));
  v83 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v11 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)Destination;
    v66 = Destination;
    v12 = (const volatile void *)v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v12 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v12, 0x68uLL);
  }
  else
  {
    v11 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)v3;
    v66 = (_OWORD *)v3;
  }
  v61 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v60, v11->hPagingQueue, (struct _KTHREAD **)v10, &v61, 1);
  if ( !v61 )
  {
    WdLogSingleEntry2(3LL, v11->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13380;
LABEL_80:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v60);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    v43 = v59 == 0;
LABEL_81:
    if ( v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_88;
  }
  Value = v11->Protection.Value;
  if ( (Value & 0x10) != 0 || Value >= 0x20 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13387;
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v60);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( !v59 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_88:
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v57);
    return 3221225485LL;
  }
  v14 = *((_QWORD *)v61 + 2);
  v63 = v14;
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
  if ( *(int *)(v15 + 2784) >= 0x2000 || *(_BYTE *)(v15 + 3084) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v16 = 0;
  }
  v64 = v16;
  v17 = *(_KEVENT **)(v14 + 16);
  if ( *(_DWORD *)(v14 + 464) != 2 )
  {
    if ( KeReadStateEvent(v17 + 4) )
    {
      goto LABEL_20;
    }
    v45 = v17 + 4;
    goto LABEL_86;
  }
  if ( !KeReadStateEvent(v17 + 5) )
  {
    v45 = v17 + 5;
LABEL_86:
    KeWaitForSingleObject(v45, Executive, 0, 0, 0LL);
  }
LABEL_20:
  KeEnterCriticalRegion();
  if ( v16 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v14 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 160));
      v19 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v19 = 0;
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v14 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventBlockThread, v47, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v71, v14, 0, v18, 0);
  if ( v81 )
  {
    if ( v78 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v76, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    v38 = v77;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v77 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v77 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v39, &EventBlockThread, v40, 72);
        }
        KeWaitForSingleObject((char *)v77 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v77, 0LL);
      v38 = v77;
    }
    v79 = 0LL;
    v78 = 1;
    if ( *((_DWORD *)v38 + 50) != 1 )
    {
      v78 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v77 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v77, 0LL);
      }
      v79 = 0LL;
      goto LABEL_118;
    }
  }
  if ( v74 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v72, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v73 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v73 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventBlockThread, v21, 72);
      }
      KeWaitForSingleObject((char *)v73 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v73, 0LL);
  }
  v75 = 0LL;
  v74 = 1;
  if ( *(_DWORD *)(v80 + 608) == 1 )
  {
    v22 = 0LL;
    v62 = 0LL;
    Count = 0LL;
    v24 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)v11->Protection.Value;
    if ( (*(_BYTE *)&v24 & 4) == 0 && (*(_BYTE *)&v24 & 8) == 0 )
    {
      AllocationSafe = DXGPROCESS::GetAllocationSafe((__int64)v10, (DXGALLOCATIONREFERENCE *)&v67, v11->hAllocation);
      v22 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      v62 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      *(_QWORD *)AllocationSafe = 0LL;
      if ( v67 )
      {
        ExReleaseRundownProtection(v67 + 11);
      }
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        v26 = DXGTHREAD::GetCurrent();
        if ( v26 )
        {
          if ( *((_DWORD *)v26 + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v26 + 12), 0LL, 0LL);
            WdLogGlobalForLineNumber = 73;
          }
        }
      }
      if ( !v22 )
      {
        WdLogSingleEntry3(2LL, -1073741811LL, v11->hAllocation, (__int64)v10);
        WdLogGlobalForLineNumber = 13413;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
          -1073741811LL,
          v11->hAllocation,
          (__int64)v10,
          0LL,
          0LL);
        goto LABEL_84;
      }
      Count = v22[3].Count;
      if ( !Count && (*(_BYTE *)(v14 + 1917) & 1) == 0 )
      {
        WdLogSingleEntry2(2LL, -1073741811LL, (__int64)v22);
        WdLogGlobalForLineNumber = 13419;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DXGALLOCATION 0x%p does not have a VidMm handle",
          -1073741811LL,
          (__int64)v22,
          0LL,
          0LL,
          0LL);
        goto LABEL_84;
      }
      if ( v22[1].Count != v14 )
      {
        v44 = v61;
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v22, (__int64)v61);
        WdLogGlobalForLineNumber = 13425;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DXGALLOCATION 0x%p device does not match DXGPAGINGQUEUE 0x%p device",
          -1073741811LL,
          (__int64)v22,
          (__int64)v44,
          0LL,
          0LL);
LABEL_84:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v62);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v71);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v63);
        goto LABEL_80;
      }
    }
    v27 = *(_QWORD **)(v14 + 16);
    v28 = v27[2];
    v70 = v27;
    if ( *(_BYTE *)(v28 + 209) )
    {
      v68 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v28 + 4712);
      if ( v22 )
      {
        Ptr_high = HIDWORD(v22[2].Ptr);
      }
      else
      {
        Ptr_high = 0;
      }
      v54 = *((_DWORD *)v61 + 7);
      HostProcess = DXGPROCESS::GetHostProcess(v10);
      v30 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(v68, HostProcess, 0LL, v54, Ptr_high, v11);
      v3 = v69;
    }
    else
    {
      v29 = *(_BYTE *)(v14 + 1919) || *(_DWORD *)(v14 + 464) == 2 && *(int *)(v28 + 3052) >= 2000;
      LOBYTE(Timeout) = v29;
      v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(v27[95] + 8LL) + 744LL))(
              v27[96],
              *((_QWORD *)v61 + 4),
              Count,
              v11,
              Timeout,
              -2);
    }
    v31 = v30;
    if ( v30 >= 0 && CurrentThreadPreviousMode == 1 )
    {
      v32 = (volatile void *)(v3 + 88);
      if ( v3 + 88 >= MmUserProbeAddress )
      {
        v32 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v32, &v11->VirtualAddress, 8uLL);
      v33 = (volatile void *)(v3 + 96);
      if ( v3 + 96 >= MmUserProbeAddress )
      {
        v33 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v33, &v11->PagingFenceValue, 8uLL);
    }
    if ( v22 )
    {
      ExReleaseRundownProtection(v22 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v34 = DXGTHREAD::GetCurrent();
      if ( v34 )
      {
        if ( *((_DWORD *)v34 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v34 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v71);
    if ( v64 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
    KeLeaveCriticalRegion();
    if ( v60 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v60);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v57);
      }
    }
    return v31;
  }
  COREACCESS::Release((COREACCESS *)v72);
  if ( v81 )
  {
    COREACCESS::Release((COREACCESS *)v76);
  }
LABEL_118:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v71);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v63);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)&v60);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v57);
  }
  return 3221226166LL;
}
