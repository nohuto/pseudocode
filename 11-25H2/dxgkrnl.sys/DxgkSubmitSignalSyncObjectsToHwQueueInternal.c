/*
 * XREFs of ?DxgkSubmitSignalSyncObjectsToHwQueueInternal@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@_N@Z
 * Callers:
 *     ?DxgkCddSubmitSignalSyncObjectsToHwQueue@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@@Z
 *     DxgkSubmitSignalSyncObjectsToHwQueue
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSubmitSignalSyncObjectsToHwQueueInternal(
        const struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *a1,
        char a2,
        __int64 a3)
{
  const struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *p_Destination; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v8; // rdi
  PVOID v9; // rsi
  const void *v10; // rdx
  char *v11; // rcx
  __int64 v12; // rsi
  PVOID v13; // rdi
  const void *v14; // rdx
  ULONG64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 CurrentProcess; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v35; // [rsp+58h] [rbp-F0h]
  char v36; // [rsp+60h] [rbp-E8h]
  __int128 Destination; // [rsp+68h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-D0h]
  __int64 v39; // [rsp+88h] [rbp-C0h]
  struct DXGPROCESS *v40; // [rsp+90h] [rbp-B8h]
  __int128 *v41; // [rsp+98h] [rbp-B0h]
  PVOID P; // [rsp+A0h] [rbp-A8h]
  _BYTE v43[16]; // [rsp+A8h] [rbp-A0h] BYREF
  int v44; // [rsp+B8h] [rbp-90h]
  PVOID Pool2; // [rsp+C0h] [rbp-88h]
  _BYTE v46[64]; // [rsp+C8h] [rbp-80h] BYREF
  int v47; // [rsp+108h] [rbp-40h]

  p_Destination = a1;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2161;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2161);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2161);
  Current = DXGPROCESS::GetCurrent();
  v40 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2216;
    v31 = PsGetCurrentProcess(v30, v29);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v31,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v34);
    }
    return 3221225485LL;
  }
  P = 0LL;
  v44 = 0;
  Pool2 = 0LL;
  v47 = 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v39 = 0LL;
  if ( !a2 )
  {
LABEL_68:
    v25 = SubmitSignalSyncObjectsToHwQueue(
            p_Destination->ObjectCount,
            (unsigned int *)p_Destination->ObjectHandleArray,
            p_Destination->Flags,
            p_Destination->BroadcastHwQueueCount,
            (unsigned int *)p_Destination->BroadcastHwQueueArray,
            (unsigned __int64 *)p_Destination->FenceValueArray,
            Current,
            a2,
            0);
    if ( Pool2 != v46 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v47 = 0;
    if ( P != v43 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v44 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v34);
      }
    }
    return v25;
  }
  if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
  {
    p_Destination = (const struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, p_Destination, 0x28uLL);
  v8 = LODWORD(Src[0]);
  if ( !LODWORD(Src[0]) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2238;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"There should be at least one sync object passed to signal.",
      2238LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( Pool2 != v46 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v47 = 0;
    if ( P != v43 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v44 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v34);
    }
    return 3221225485LL;
  }
  if ( LODWORD(Src[0]) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / LODWORD(Src[0]) < 4 )
    {
LABEL_57:
      if ( Pool2 != v46 && Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = 0LL;
      v47 = 0;
      if ( P != v43 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v44 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v34);
      }
      return 3221225495LL;
    }
    P = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * LODWORD(Src[0]), 'KgxD');
  }
  else
  {
    P = v43;
    memset(v43, 0, 4LL * LODWORD(Src[0]));
  }
  v44 = v8;
  v9 = P;
  if ( !P )
  {
    goto LABEL_57;
  }
  v10 = Src[1];
  v11 = (char *)Src[1] + 4 * v8;
  if ( v11 < Src[1] || (unsigned __int64)v11 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v9, v10, 4 * v8);
  Src[1] = v9;
  v12 = DWORD1(Destination);
  if ( DWORD1(Destination) )
  {
    if ( DWORD1(Destination) > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) < 4 )
      {
LABEL_33:
        if ( Pool2 != v46 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = 0LL;
        v47 = 0;
        if ( P != v43 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v44 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
        if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v34);
        }
        return 3221225495LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination), 'KgxD');
    }
    else
    {
      Pool2 = v46;
      memset(v46, 0, 4LL * DWORD1(Destination));
    }
    v47 = v12;
    v13 = Pool2;
    if ( Pool2 )
    {
      v14 = (const void *)*((_QWORD *)&Destination + 1);
      v15 = *((_QWORD *)&Destination + 1) + 4 * v12;
      if ( v15 < *((_QWORD *)&Destination + 1) || v15 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v13, v14, 4 * v12);
      *((_QWORD *)&Destination + 1) = v13;
      p_Destination = (const struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *)&Destination;
      v41 = &Destination;
      goto LABEL_68;
    }
    goto LABEL_33;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2255;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"There should be at least one broadcast hardware queue passed to signal.",
    2255LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( Pool2 != v46 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  Pool2 = 0LL;
  v47 = 0;
  if ( P != v43 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v44 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v34);
  }
  return 3221225485LL;
}
