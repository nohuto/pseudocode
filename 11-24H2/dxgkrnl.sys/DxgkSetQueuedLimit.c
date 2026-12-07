/*
 * XREFs of DxgkSetQueuedLimit
 * Callers:
 *     ?VmBusSetQueuedLimit@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SetQueuedPresentLimit@DXGDEVICE@@QEAAJI@Z
 *     ?VmBusSendSetQueuedLimit@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_SETQUEUEDLIMIT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetQueuedLimit(__int64 a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_SETQUEUEDLIMIT *v3; // r12
  char CurrentThreadPreviousMode; // r13
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // r14
  struct _KTHREAD **v10; // r15
  struct _D3DKMT_SETQUEUEDLIMIT *p_Destination; // r14
  const volatile void *v12; // rdx
  struct DXGDEVICE *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int Type; // eax
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  DXGADAPTER *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGDEVICE *v31; // [rsp+50h] [rbp-118h] BYREF
  struct DXGDEVICE *v32; // [rsp+58h] [rbp-110h] BYREF
  int v33; // [rsp+60h] [rbp-108h] BYREF
  __int64 v34; // [rsp+68h] [rbp-100h]
  char v35; // [rsp+70h] [rbp-F8h]
  struct DXGDEVICE *v36; // [rsp+78h] [rbp-F0h] BYREF
  int v37; // [rsp+80h] [rbp-E8h]
  __int128 Destination; // [rsp+88h] [rbp-E0h] BYREF
  char v39[8]; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v40[16]; // [rsp+A8h] [rbp-C0h] BYREF
  DXGADAPTER *v41; // [rsp+B8h] [rbp-B0h]
  char v42; // [rsp+C0h] [rbp-A8h]
  __int64 v43; // [rsp+C8h] [rbp-A0h]
  _BYTE v44[16]; // [rsp+E8h] [rbp-80h] BYREF
  DXGADAPTER *v45; // [rsp+F8h] [rbp-70h]
  char v46; // [rsp+100h] [rbp-68h]
  __int64 v47; // [rsp+108h] [rbp-60h]
  __int64 v48; // [rsp+128h] [rbp-40h]
  char v49; // [rsp+130h] [rbp-38h]

  v3 = (struct _D3DKMT_SETQUEUEDLIMIT *)a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2035);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2035);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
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
    v19 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5289;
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
LABEL_37:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v33);
      }
    }
    return (unsigned int)v19;
  }
LABEL_9:
  Destination = 0LL;
  p_Destination = (struct _D3DKMT_SETQUEUEDLIMIT *)&Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v12 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v12 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v12, 0x10uLL);
  }
  else
  {
    p_Destination = v3;
  }
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v31, p_Destination->hDevice, v10, &v32);
  v13 = v32;
  if ( !v32 )
  {
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, p_Destination->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 5323;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      p_Destination->hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_34:
    if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
    }
    goto LABEL_37;
  }
  v36 = v32;
  v37 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v36);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v13, 2, v14, 0);
  if ( v49 )
  {
    if ( v46 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v44, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v23 = v45;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v45 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v45 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventBlockThread, v25, 72);
        }
        KeWaitForSingleObject((char *)v45 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v45, 0LL);
      v23 = v45;
    }
    v47 = 0LL;
    v46 = 1;
    if ( *((_DWORD *)v23 + 50) != 1 )
    {
      goto LABEL_49;
    }
  }
  if ( v42 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v40, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v41 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v41 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, 72);
      }
      KeWaitForSingleObject((char *)v41 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v41, 0LL);
  }
  v43 = 0LL;
  v42 = 1;
  if ( *(_DWORD *)(v48 + 608) == 1 )
  {
    if ( (*((_BYTE *)v32 + 1917) & 1) != 0 )
    {
      v18 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetQueuedLimit(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL) + 4712LL),
              (struct DXGPROCESS *)v10,
              v32,
              p_Destination);
    }
    else
    {
      Type = p_Destination->Type;
      if ( Type == 1 )
      {
        v18 = DXGDEVICE::SetQueuedPresentLimit(v32, p_Destination->QueuedPresentLimit);
      }
      else
      {
        if ( Type != 2 )
        {
          v19 = -1073741811;
LABEL_26:
          if ( v19 >= 0 && CurrentThreadPreviousMode == 1 )
          {
            if ( (unsigned __int64)v3 >= MmUserProbeAddress )
            {
              v3 = (struct _D3DKMT_SETQUEUEDLIMIT *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v3, p_Destination, 0x10uLL);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
          if ( v36 && v37 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v36 + 17));
            KeLeaveCriticalRegion();
          }
          goto LABEL_34;
        }
        v18 = (*(__int64 (__fastcall **)(_QWORD, union _D3DKMT_SETQUEUEDLIMIT::$A93923BD602231B9E75A21ABFFB5534A *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 736LL) + 8LL) + 176LL))(
                *((_QWORD *)v32 + 100),
                &p_Destination->8);
      }
    }
    v19 = v18;
    goto LABEL_26;
  }
  COREACCESS::Release((COREACCESS *)v40);
  if ( v49 )
  {
LABEL_49:
    COREACCESS::Release((COREACCESS *)v44);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v36);
  if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v33);
  }
  return 3221226166LL;
}
