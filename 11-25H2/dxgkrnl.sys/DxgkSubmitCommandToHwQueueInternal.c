/*
 * XREFs of DxgkSubmitCommandToHwQueueInternal
 * Callers:
 *     ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommandToHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSubmitCommandToHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSubmitCommandToHwQueueInternal(struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a1, char a2, __int64 a3)
{
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v4; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rbx
  struct DXGPROCESS *v8; // rdi
  struct DXGHWQUEUE *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // esi
  _KEVENT *v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  bool v25; // zf
  DXGADAPTER *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  _KEVENT *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int v39; // [rsp+50h] [rbp-158h] BYREF
  __int64 v40; // [rsp+58h] [rbp-150h]
  char v41; // [rsp+60h] [rbp-148h]
  DXGHWQUEUE *v42; // [rsp+68h] [rbp-140h] BYREF
  char v43; // [rsp+70h] [rbp-138h]
  struct DXGHWQUEUE *v44[2]; // [rsp+78h] [rbp-130h] BYREF
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v45; // [rsp+88h] [rbp-120h]
  _BYTE v46[24]; // [rsp+90h] [rbp-118h] BYREF
  _OWORD Destination[3]; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-D0h]
  _BYTE v49[8]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v50[16]; // [rsp+E8h] [rbp-C0h] BYREF
  DXGADAPTER *v51; // [rsp+F8h] [rbp-B0h]
  char v52; // [rsp+100h] [rbp-A8h]
  __int64 v53; // [rsp+108h] [rbp-A0h]
  _BYTE v54[16]; // [rsp+128h] [rbp-80h] BYREF
  DXGADAPTER *v55; // [rsp+138h] [rbp-70h]
  char v56; // [rsp+140h] [rbp-68h]
  __int64 v57; // [rsp+148h] [rbp-60h]
  __int64 v58; // [rsp+168h] [rbp-40h]
  char v59; // [rsp+170h] [rbp-38h]

  v4 = a1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2160;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2160);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2160);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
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
  v44[1] = v8;
  if ( !v8 )
  {
    v37 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v37, -1073741811LL);
    WdLogGlobalForLineNumber = 1383;
    v38 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v38,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    v25 = v41 == 0;
    goto LABEL_49;
  }
  memset(Destination, 0, sizeof(Destination));
  v48 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v4, 0x38uLL);
    v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)Destination;
  }
  v45 = v4;
  v44[0] = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v42, v4->hHwQueue, (struct _KTHREAD **)v8, v44, 0, 1);
  v9 = v44[0];
  if ( !v44[0] )
  {
    WdLogSingleEntry3(2LL, (__int64)v8, v4->hHwQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 1419;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v8,
      v4->hHwQueue,
      -1073741811LL,
      0LL,
      0LL);
    if ( v42 && !v43 )
    {
      DXGHWQUEUE::ReleaseReference(v42);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    v25 = v41 == 0;
LABEL_49:
    if ( v25 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_67:
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v39);
    return 3221225485LL;
  }
  if ( *((_BYTE *)v44[0] + 140) )
  {
    WdLogSingleEntry2(2LL, (__int64)v44[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1428;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Kernel mode submission not supported on UserModeSubmission DXGHWQUEUE 0x%I64x, returning 0x%I64x",
      (__int64)v9,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_76;
  }
  if ( v4->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v44[0], v4->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1436;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v9,
      v4->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
LABEL_76:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v42);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    v25 = v41 == 0;
    goto LABEL_49;
  }
  if ( v4->pPrivateDriverData )
  {
    if ( v4->PrivateDriverDataSize )
    {
      goto LABEL_16;
    }
LABEL_101:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1444;
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v42);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( !v41 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_67;
  }
  if ( v4->PrivateDriverDataSize )
  {
    goto LABEL_101;
  }
LABEL_16:
  v10 = *(_QWORD *)(*((_QWORD *)v44[0] + 2) + 16LL);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL);
  if ( *(_BYTE *)(v11 + 209) )
  {
    v15 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v11 + 4712),
            (_EX_RUNDOWN_REF *)v8,
            v4);
LABEL_40:
    if ( v42 && !v43 )
    {
      DXGHWQUEUE::ReleaseReference(v42);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v39);
      }
    }
    return v15;
  }
  if ( *(int *)(v11 + 2784) >= 0x2000 || *(_BYTE *)(v11 + 3084) )
  {
    v12 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v12 = 0;
  }
  v13 = *(_KEVENT **)(v10 + 16);
  if ( *(_DWORD *)(v10 + 464) != 2 )
  {
    if ( KeReadStateEvent(v13 + 4) )
    {
      goto LABEL_21;
    }
    v31 = v13 + 4;
    goto LABEL_69;
  }
  if ( !KeReadStateEvent(v13 + 5) )
  {
    v31 = v13 + 5;
LABEL_69:
    KeWaitForSingleObject(v31, Executive, 0, 0, 0LL);
  }
LABEL_21:
  KeEnterCriticalRegion();
  if ( v12 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v10 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 160));
      v14 = 1;
      v9 = v44[0];
    }
    else
    {
      KeLeaveCriticalRegion();
      v14 = 0;
    }
    if ( !v14 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v10 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v10 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v10 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v10 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventBlockThread, v33, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v10 + 16) + 16LL));
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v46,
    (struct _KTHREAD **)(*((_QWORD *)v9 + 2) + 440LL));
  v16 = *(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v16 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v16 + 152));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v49, v10, 0, v17, 0);
  if ( v59 )
  {
    if ( v56 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v54, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    v26 = v55;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 72);
        }
        KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
      v26 = v55;
    }
    v57 = 0LL;
    v56 = 1;
    if ( *((_DWORD *)v26 + 50) != 1 )
    {
      v56 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v55, 0LL);
      }
      v57 = 0LL;
      goto LABEL_62;
    }
  }
  if ( v52 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v50, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7699;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v51 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v51 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
      }
      KeWaitForSingleObject((char *)v51 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v51, 0LL);
  }
  v53 = 0LL;
  v52 = 1;
  if ( *(_DWORD *)(v58 + 608) == 1 )
  {
    v15 = DXGHWQUEUE::SubmitCommand(v44[0], v45, a2);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v16 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v16);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v46);
    if ( v12 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v10 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
    }
    KeLeaveCriticalRegion();
    goto LABEL_40;
  }
  COREACCESS::Release((COREACCESS *)v50);
  if ( v59 )
  {
    COREACCESS::Release((COREACCESS *)v54);
  }
LABEL_62:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v49);
  _InterlockedDecrement((volatile signed __int32 *)(v16 + 152));
  ExReleasePushLockSharedEx((PULONG_PTR)(v16 + 136), 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v16);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v46);
  if ( v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 160));
    ExReleasePushLockSharedEx((PULONG_PTR)(v10 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  }
  KeLeaveCriticalRegion();
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v42);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v39);
  }
  return 3221226166LL;
}
