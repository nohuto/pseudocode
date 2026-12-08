/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpu2Impl@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2@@PEAX@Z
 * Callers:
 *     DxgkSignalSynchronizationObjectFromGpu2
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

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpu2Impl(
        const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *a1,
        void *a2,
        __int64 a3)
{
  const volatile void *v3; // r14
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  DXGPROCESS *v6; // rdi
  DXGPROCESS *v7; // rsi
  __int64 v8; // rbx
  _BYTE *Pool2; // rdi
  const void *v10; // rdx
  ULONG64 v11; // rax
  __int64 v12; // rbx
  _BYTE *v13; // rdi
  const void *v14; // rdx
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+50h] [rbp-118h] BYREF
  __int64 v36; // [rsp+58h] [rbp-110h]
  char v37; // [rsp+60h] [rbp-108h]
  DXGPROCESS *v38; // [rsp+68h] [rbp-100h]
  __int128 Destination; // [rsp+70h] [rbp-F8h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-E8h]
  _OWORD v41[4]; // [rsp+90h] [rbp-D8h] BYREF
  PVOID v42; // [rsp+D0h] [rbp-98h]
  _BYTE v43[16]; // [rsp+D8h] [rbp-90h] BYREF
  int v44; // [rsp+E8h] [rbp-80h]
  PVOID P; // [rsp+F0h] [rbp-78h]
  _BYTE v46[64]; // [rsp+F8h] [rbp-70h] BYREF
  int v47; // [rsp+138h] [rbp-30h]

  v3 = a1;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2191;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2191);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 2191);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v6 = (DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v7 = (DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v7 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v7 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v7 = v6;
    }
  }
  v38 = v7;
  if ( !v7 )
  {
    v29 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v29, -1073741811LL);
    WdLogGlobalForLineNumber = 1736;
    v30 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v30,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
    }
    return 3221225485LL;
  }
  v42 = 0LL;
  v44 = 0;
  P = 0LL;
  v47 = 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(v41, 0, sizeof(v41));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x60uLL);
  v8 = (unsigned int)Destination;
  if ( (_DWORD)Destination )
  {
    if ( (unsigned int)Destination > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)Destination < 4 )
      {
        Pool2 = v42;
        goto LABEL_31;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)Destination, 'KgxD');
      v42 = Pool2;
    }
    else
    {
      v42 = v43;
      memset(v43, 0, 4LL * (unsigned int)Destination);
      Pool2 = v42;
    }
    v44 = v8;
    if ( Pool2 )
    {
      v10 = (const void *)*((_QWORD *)&Destination + 1);
      v11 = *((_QWORD *)&Destination + 1) + 4 * v8;
      if ( v11 < *((_QWORD *)&Destination + 1) || v11 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, v10, 4 * v8);
      *((_QWORD *)&Destination + 1) = Pool2;
      goto LABEL_18;
    }
LABEL_31:
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v42;
    }
    P = 0LL;
    v47 = 0;
    if ( Pool2 != v43 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v42 = 0LL;
    v44 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v35);
    }
    return 3221225495LL;
  }
LABEL_18:
  v12 = HIDWORD(Src[0]);
  if ( HIDWORD(Src[0]) )
  {
    if ( HIDWORD(Src[0]) > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) < 4 )
      {
        v13 = P;
LABEL_52:
        if ( v13 != v46 && v13 )
        {
          ExFreePoolWithTag(v13, 0);
        }
        P = 0LL;
        v47 = 0;
        if ( v42 != v43 && v42 )
        {
          ExFreePoolWithTag(v42, 0);
        }
        v42 = 0LL;
        v44 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v35);
        }
        return 3221225495LL;
      }
      v13 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(Src[0]), 'KgxD');
      P = v13;
    }
    else
    {
      P = v46;
      memset(v46, 0, 4LL * HIDWORD(Src[0]));
      v13 = P;
    }
    v47 = v12;
    if ( v13 )
    {
      v14 = Src[1];
      v15 = (char *)Src[1] + 4 * v12;
      if ( v15 < Src[1] || (unsigned __int64)v15 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v13, v14, 4 * v12);
      Src[1] = v13;
      v23 = SignalSynchronizationObjectInternal(
              Destination,
              *((unsigned int **)&Destination + 1),
              (unsigned int)Src[0],
              HIDWORD(Src[0]),
              (unsigned int *)v13,
              *(DXGSYNCOBJECT **)&v41[0],
              *(unsigned __int64 *)&v41[0],
              (void **)v41,
              v7,
              1u);
      if ( v23 < 0 )
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        if ( v42 != v43 && v42 )
        {
          ExFreePoolWithTag(v42, 0);
        }
        v42 = 0LL;
        v44 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
        }
        return (unsigned int)v23;
      }
      else
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        if ( v42 != v43 && v42 )
        {
          ExFreePoolWithTag(v42, 0);
        }
        v42 = 0LL;
        v44 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v35);
          }
        }
        return 0LL;
      }
    }
    goto LABEL_52;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1768;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"There should be at least one broadcast context passed to signal.",
    1768LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( P != v46 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v47 = 0;
  if ( v42 != v43 && v42 )
  {
    ExFreePoolWithTag(v42, 0);
  }
  v42 = 0LL;
  v44 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v35);
  }
  return 3221225485LL;
}
