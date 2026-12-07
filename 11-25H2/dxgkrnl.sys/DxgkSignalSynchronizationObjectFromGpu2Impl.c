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
  const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v8; // rdx
  DXGPROCESS *v9; // rdi
  __int64 v10; // rcx
  DXGPROCESS *v11; // rsi
  __int64 v12; // rbx
  _BYTE *Pool2; // rdi
  const void *v14; // rdx
  ULONG64 v15; // rax
  __int64 v16; // rbx
  _BYTE *v17; // rdi
  const void *v18; // rdx
  char *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // [rsp+50h] [rbp-118h] BYREF
  __int64 v42; // [rsp+58h] [rbp-110h]
  char v43; // [rsp+60h] [rbp-108h]
  DXGPROCESS *v44; // [rsp+68h] [rbp-100h]
  __int128 Destination; // [rsp+70h] [rbp-F8h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-E8h]
  _OWORD v47[4]; // [rsp+90h] [rbp-D8h] BYREF
  PVOID v48; // [rsp+D0h] [rbp-98h]
  _BYTE v49[16]; // [rsp+D8h] [rbp-90h] BYREF
  int v50; // [rsp+E8h] [rbp-80h]
  PVOID P; // [rsp+F0h] [rbp-78h]
  _BYTE v52[64]; // [rsp+F8h] [rbp-70h] BYREF
  int v53; // [rsp+138h] [rbp-30h]

  v3 = a1;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2191;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2191);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2191);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v10 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_7;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v11 = v9;
    }
  }
  v44 = v11;
  if ( !v11 )
  {
    v33 = PsGetCurrentProcess(v10, v8);
    WdLogSingleEntry2(2LL, v33, -1073741811LL);
    WdLogGlobalForLineNumber = 1736;
    v36 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v36,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v41);
    }
    return 3221225485LL;
  }
  v48 = 0LL;
  v50 = 0;
  P = 0LL;
  v53 = 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(v47, 0, sizeof(v47));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU2 *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x60uLL);
  v12 = (unsigned int)Destination;
  if ( (_DWORD)Destination )
  {
    if ( (unsigned int)Destination > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)Destination < 4 )
      {
        Pool2 = v48;
        goto LABEL_31;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * (unsigned int)Destination, 'KgxD');
      v48 = Pool2;
    }
    else
    {
      v48 = v49;
      memset(v49, 0, 4LL * (unsigned int)Destination);
      Pool2 = v48;
    }
    v50 = v12;
    if ( Pool2 )
    {
      v14 = (const void *)*((_QWORD *)&Destination + 1);
      v15 = *((_QWORD *)&Destination + 1) + 4 * v12;
      if ( v15 < *((_QWORD *)&Destination + 1) || v15 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, v14, 4 * v12);
      *((_QWORD *)&Destination + 1) = Pool2;
      goto LABEL_18;
    }
LABEL_31:
    if ( P != v52 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v48;
    }
    P = 0LL;
    v53 = 0;
    if ( Pool2 != v49 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v48 = 0LL;
    v50 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v41);
    }
    return 3221225495LL;
  }
LABEL_18:
  v16 = HIDWORD(Src[0]);
  if ( HIDWORD(Src[0]) )
  {
    if ( HIDWORD(Src[0]) > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) < 4 )
      {
        v17 = P;
LABEL_52:
        if ( v17 != v52 && v17 )
        {
          ExFreePoolWithTag(v17, 0);
        }
        P = 0LL;
        v53 = 0;
        if ( v48 != v49 && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
        v48 = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v41);
        }
        return 3221225495LL;
      }
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(Src[0]), 'KgxD');
      P = v17;
    }
    else
    {
      P = v52;
      memset(v52, 0, 4LL * HIDWORD(Src[0]));
      v17 = P;
    }
    v53 = v16;
    if ( v17 )
    {
      v18 = Src[1];
      v19 = (char *)Src[1] + 4 * v16;
      if ( v19 < Src[1] || (unsigned __int64)v19 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v17, v18, 4 * v16);
      Src[1] = v17;
      v27 = SignalSynchronizationObjectInternal(
              Destination,
              *((unsigned int **)&Destination + 1),
              (unsigned int)Src[0],
              HIDWORD(Src[0]),
              (unsigned int *)v17,
              *(DXGSYNCOBJECT **)&v47[0],
              *(unsigned __int64 *)&v47[0],
              (void **)v47,
              v11,
              1u);
      if ( v27 < 0 )
      {
        if ( P != v52 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v53 = 0;
        if ( v48 != v49 && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
        v48 = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v41);
        }
        return (unsigned int)v27;
      }
      else
      {
        if ( P != v52 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v53 = 0;
        if ( v48 != v49 && v48 )
        {
          ExFreePoolWithTag(v48, 0);
        }
        v48 = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
        if ( v43 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v41);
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
  if ( P != v52 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v53 = 0;
  if ( v48 != v49 && v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  v48 = 0LL;
  v50 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v41);
  }
  return 3221225485LL;
}
