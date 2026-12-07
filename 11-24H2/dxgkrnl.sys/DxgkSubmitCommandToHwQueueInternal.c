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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // rbx
  struct DXGPROCESS *v12; // rdi
  struct DXGHWQUEUE *v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rcx
  int v16; // esi
  _KEVENT *v17; // rdi
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  DXGADAPTER *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  _KEVENT *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // [rsp+50h] [rbp-158h] BYREF
  __int64 v46; // [rsp+58h] [rbp-150h]
  char v47; // [rsp+60h] [rbp-148h]
  DXGHWQUEUE *v48; // [rsp+68h] [rbp-140h] BYREF
  char v49; // [rsp+70h] [rbp-138h]
  struct DXGHWQUEUE *v50[2]; // [rsp+78h] [rbp-130h] BYREF
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v51; // [rsp+88h] [rbp-120h]
  _BYTE v52[24]; // [rsp+90h] [rbp-118h] BYREF
  _OWORD Destination[3]; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-D0h]
  _BYTE v55[8]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v56[16]; // [rsp+E8h] [rbp-C0h] BYREF
  DXGADAPTER *v57; // [rsp+F8h] [rbp-B0h]
  char v58; // [rsp+100h] [rbp-A8h]
  __int64 v59; // [rsp+108h] [rbp-A0h]
  _BYTE v60[16]; // [rsp+128h] [rbp-80h] BYREF
  DXGADAPTER *v61; // [rsp+138h] [rbp-70h]
  char v62; // [rsp+140h] [rbp-68h]
  __int64 v63; // [rsp+148h] [rbp-60h]
  __int64 v64; // [rsp+168h] [rbp-40h]
  char v65; // [rsp+170h] [rbp-38h]

  v4 = a1;
  v45 = -1;
  v46 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v47 = 1;
    v45 = 2160;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2160);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v45, 2160);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v12 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v12 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v12 = v11;
    }
  }
  v50[1] = v12;
  if ( !v12 )
  {
    v41 = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(2LL, v41, -1073741811LL);
    WdLogGlobalForLineNumber = 1383;
    v44 = PsGetCurrentProcess(v43, v42);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v44,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    v29 = v47 == 0;
    goto LABEL_49;
  }
  memset(Destination, 0, sizeof(Destination));
  v54 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v4, 0x38uLL);
    v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)Destination;
  }
  v51 = v4;
  v50[0] = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v48, v4->hHwQueue, (struct _KTHREAD **)v12, v50, 0, 1);
  v13 = v50[0];
  if ( !v50[0] )
  {
    WdLogSingleEntry3(2LL, (__int64)v12, v4->hHwQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 1419;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v12,
      v4->hHwQueue,
      -1073741811LL,
      0LL,
      0LL);
    if ( v48 && !v49 )
    {
      DXGHWQUEUE::ReleaseReference(v48);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    v29 = v47 == 0;
LABEL_49:
    if ( v29 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_67:
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v45);
    return 3221225485LL;
  }
  if ( *((_BYTE *)v50[0] + 140) )
  {
    WdLogSingleEntry2(2LL, (__int64)v50[0], -1073741811LL);
    WdLogGlobalForLineNumber = 1428;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Kernel mode submission not supported on UserModeSubmission DXGHWQUEUE 0x%I64x, returning 0x%I64x",
      (__int64)v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_76;
  }
  if ( v4->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v50[0], v4->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1436;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v13,
      v4->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
LABEL_76:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    v29 = v47 == 0;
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
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( !v47 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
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
  v14 = *(_QWORD *)(*((_QWORD *)v50[0] + 2) + 16LL);
  v15 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
  if ( *(_BYTE *)(v15 + 209) )
  {
    v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v15 + 4712),
            (_EX_RUNDOWN_REF *)v12,
            v4);
LABEL_40:
    if ( v48 && !v49 )
    {
      DXGHWQUEUE::ReleaseReference(v48);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v45);
      }
    }
    return v19;
  }
  if ( *(int *)(v15 + 2784) >= 0x2000 || *(_BYTE *)(v15 + 3084) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v16 = 0;
  }
  v17 = *(_KEVENT **)(v14 + 16);
  if ( *(_DWORD *)(v14 + 464) != 2 )
  {
    if ( KeReadStateEvent(v17 + 4) )
    {
      goto LABEL_21;
    }
    v35 = v17 + 4;
    goto LABEL_69;
  }
  if ( !KeReadStateEvent(v17 + 5) )
  {
    v35 = v17 + 5;
LABEL_69:
    KeWaitForSingleObject(v35, Executive, 0, 0, 0LL);
  }
LABEL_21:
  KeEnterCriticalRegion();
  if ( v16 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v14 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 160));
      v18 = 1;
      v13 = v50[0];
    }
    else
    {
      KeLeaveCriticalRegion();
      v18 = 0;
    }
    if ( !v18 )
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
      McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v52,
    (struct _KTHREAD **)(*((_QWORD *)v13 + 2) + 440LL));
  v20 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)(v20 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v20 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v20 + 152));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, v14, 0, v21, 0);
  if ( v65 )
  {
    if ( v62 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v60, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v30 = v61;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v61 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v61 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 72);
        }
        KeWaitForSingleObject((char *)v61 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v61, 0LL);
      v30 = v61;
    }
    v63 = 0LL;
    v62 = 1;
    if ( *((_DWORD *)v30 + 50) != 1 )
    {
      v62 = 0;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v61 + 23) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v61, 0LL);
      }
      v63 = 0LL;
      goto LABEL_62;
    }
  }
  if ( v58 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v56, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v57 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventBlockThread, v23, 72);
      }
      KeWaitForSingleObject((char *)v57 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v57, 0LL);
  }
  v59 = 0LL;
  v58 = 1;
  if ( *(_DWORD *)(v64 + 608) == 1 )
  {
    v19 = DXGHWQUEUE::SubmitCommand(v50[0], v51, a2);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v20);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
    if ( v16 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
    KeLeaveCriticalRegion();
    goto LABEL_40;
  }
  COREACCESS::Release((COREACCESS *)v56);
  if ( v65 )
  {
    COREACCESS::Release((COREACCESS *)v60);
  }
LABEL_62:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 152));
  ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 136), 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v20);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v52);
  if ( v16 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 160));
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
  }
  KeLeaveCriticalRegion();
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v48);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v45);
  }
  return 3221226166LL;
}
