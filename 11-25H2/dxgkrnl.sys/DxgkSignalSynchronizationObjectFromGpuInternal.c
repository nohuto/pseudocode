/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@H_N@Z
 * Callers:
 *     ?DxgkCddSignalSynchronizationObjectFromGpu@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@@Z
 *     DxgkSignalSynchronizationObjectFromGpu
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpuInternal(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *a1,
        int a2,
        __int64 a3)
{
  const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  DXGPROCESS *v11; // rbx
  DXGPROCESS *v12; // rdi
  unsigned int v13; // ebx
  PVOID Pool2; // rcx
  size_t v15; // r8
  const void *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-D0h]
  char v38; // [rsp+60h] [rbp-C8h]
  D3DKMT_HANDLE hContext; // [rsp+68h] [rbp-C0h] BYREF
  DXGPROCESS *v40; // [rsp+70h] [rbp-B8h]
  const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *v41; // [rsp+78h] [rbp-B0h]
  _OWORD Destination[5]; // [rsp+80h] [rbp-A8h] BYREF
  size_t v43; // [rsp+D0h] [rbp-58h]
  PVOID v44; // [rsp+D8h] [rbp-50h]
  PVOID P; // [rsp+E0h] [rbp-48h]
  _BYTE v46[16]; // [rsp+E8h] [rbp-40h] BYREF
  unsigned int v47; // [rsp+F8h] [rbp-30h]

  v4 = a1;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2190;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2190);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2190);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v12 = (DXGPROCESS *)*((_QWORD *)Current + 3);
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
  v40 = v12;
  if ( !v12 )
  {
    v30 = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(2LL, v30, -1073741811LL);
    WdLogGlobalForLineNumber = 6062;
    v33 = PsGetCurrentProcess(v32, v31);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v33,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( !v38 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_47;
  }
  P = 0LL;
  v47 = 0;
  memset(Destination, 0, sizeof(Destination));
  if ( !a2 )
  {
    v41 = v4;
    if ( v4->ObjectCount )
    {
LABEL_33:
      hContext = v4->hContext;
      v22 = SignalSynchronizationObjectInternal(
              v4->ObjectCount,
              (unsigned int *)v4->ObjectHandleArray,
              0,
              1u,
              &hContext,
              (DXGSYNCOBJECT *)v4->MonitoredFenceValueArray,
              0LL,
              0LL,
              v12,
              (unsigned int)(a2 != 0) + 4);
      if ( v22 < 0 )
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v36);
        }
        return (unsigned int)v22;
      }
      else
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v36);
          }
        }
        return 0LL;
      }
    }
    WdLogSingleEntry2(2LL, v4->hContext, -1073741811LL);
    WdLogGlobalForLineNumber = 6117;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
      v4->hContext,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( !v38 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_47:
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v36);
    return 3221225485LL;
  }
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v4, 0x50uLL);
  v13 = DWORD1(Destination[0]);
  if ( !DWORD1(Destination[0]) )
  {
    WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 6081;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
      LODWORD(Destination[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v36);
    }
    return 3221225485LL;
  }
  if ( DWORD1(Destination[0]) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination[0]) < 4 )
    {
      v13 = v47;
      Pool2 = P;
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination[0]), 'KgxD');
    P = Pool2;
  }
  else
  {
    P = v46;
    memset(v46, 0, 4LL * DWORD1(Destination[0]));
    Pool2 = P;
  }
  v47 = v13;
LABEL_14:
  if ( Pool2 )
  {
    v15 = 4LL * v13;
    v43 = v15;
    v44 = Pool2;
    v16 = (const void *)*((_QWORD *)&Destination[0] + 1);
    if ( *((_QWORD *)&Destination[0] + 1) + v15 < *((_QWORD *)&Destination[0] + 1)
      || *((_QWORD *)&Destination[0] + 1) + v15 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(Pool2, v16, v15);
    *((_QWORD *)&Destination[0] + 1) = P;
    v4 = (const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *)Destination;
    v41 = (const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *)Destination;
    goto LABEL_33;
  }
  P = 0LL;
  v47 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v36);
  }
  return 3221225495LL;
}
