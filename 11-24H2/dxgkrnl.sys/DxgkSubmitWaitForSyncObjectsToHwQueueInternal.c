/*
 * XREFs of DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitWaitForSyncObjectsToHwQueue
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSubmitWaitForSyncObjectsToHwQueueInternal(__int64 a1, bool a2, __int64 a3)
{
  __int128 *p_Destination; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // r15
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // rsi
  _BYTE *Pool2; // rbx
  __int64 v14; // r15
  const void *v15; // rdx
  ULONG64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v32; // [rsp+50h] [rbp-88h] BYREF
  __int64 v33; // [rsp+58h] [rbp-80h]
  char v34; // [rsp+60h] [rbp-78h]
  struct DXGPROCESS *v35; // [rsp+68h] [rbp-70h]
  __int128 *v36; // [rsp+70h] [rbp-68h]
  __int128 Destination; // [rsp+78h] [rbp-60h] BYREF
  __int64 v38; // [rsp+88h] [rbp-50h]
  const void *v39; // [rsp+90h] [rbp-48h]
  PVOID P; // [rsp+98h] [rbp-40h]
  _BYTE v41[16]; // [rsp+A0h] [rbp-38h] BYREF
  int v42; // [rsp+B0h] [rbp-28h]

  p_Destination = (__int128 *)a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2162;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2162);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2162);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v11 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_5;
    }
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
      v12 = v10;
    }
  }
  v35 = v12;
  if ( !v12 )
  {
    v25 = PsGetCurrentProcess(v11, v9);
    v22 = -1073741811;
    WdLogSingleEntry2(2LL, v25, -1073741811LL);
    WdLogGlobalForLineNumber = 1725;
    v28 = PsGetCurrentProcess(v27, v26);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v28,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v32);
      }
    }
    return v22;
  }
  Pool2 = 0LL;
  P = 0LL;
  v42 = 0;
  Destination = 0LL;
  v38 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
    {
      p_Destination = (__int128 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 0x18uLL);
    p_Destination = &Destination;
    v36 = &Destination;
    Pool2 = P;
  }
  else
  {
    v36 = p_Destination;
  }
  v14 = *((unsigned int *)p_Destination + 1);
  if ( (_DWORD)v14 )
  {
    if ( !a2 )
    {
LABEL_37:
      v22 = SubmitWaitForSyncObjectsFromGpu(
              *((_DWORD *)p_Destination + 1),
              *((const unsigned int **)p_Destination + 1),
              *((unsigned __int64 **)p_Destination + 2),
              *(_DWORD *)p_Destination,
              v12,
              a2,
              0);
      if ( P != v41 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v42 = 0;
      goto LABEL_39;
    }
    if ( (unsigned int)v14 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v14 < 4 )
      {
LABEL_30:
        if ( Pool2 != v41 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        P = 0LL;
        v42 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v32);
        }
        return 3221225495LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v14, 'KgxD');
      P = Pool2;
    }
    else
    {
      P = v41;
      memset(v41, 0, 4LL * (unsigned int)v14);
      Pool2 = P;
    }
    v42 = v14;
    if ( Pool2 )
    {
      v15 = (const void *)*((_QWORD *)p_Destination + 1);
      v39 = v15;
      v16 = (ULONG64)v15 + 4 * v14;
      if ( v16 < (unsigned __int64)v15 || v16 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, v15, 4 * v14);
      *((_QWORD *)p_Destination + 1) = Pool2;
      goto LABEL_37;
    }
    goto LABEL_30;
  }
  WdLogSingleEntry2(2LL, *(unsigned int *)p_Destination, -1073741811LL);
  WdLogGlobalForLineNumber = 1750;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
    *(unsigned int *)p_Destination,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  if ( P != v41 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v42 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v32);
  }
  return 3221225485LL;
}
