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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // r15
  struct DXGPROCESS *v8; // rsi
  _BYTE *Pool2; // rbx
  __int64 v10; // r15
  const void *v11; // rdx
  ULONG64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v26; // [rsp+50h] [rbp-88h] BYREF
  __int64 v27; // [rsp+58h] [rbp-80h]
  char v28; // [rsp+60h] [rbp-78h]
  struct DXGPROCESS *v29; // [rsp+68h] [rbp-70h]
  __int128 *v30; // [rsp+70h] [rbp-68h]
  __int128 Destination; // [rsp+78h] [rbp-60h] BYREF
  __int64 v32; // [rsp+88h] [rbp-50h]
  const void *v33; // [rsp+90h] [rbp-48h]
  PVOID P; // [rsp+98h] [rbp-40h]
  _BYTE v35[16]; // [rsp+A0h] [rbp-38h] BYREF
  int v36; // [rsp+B0h] [rbp-28h]

  p_Destination = (__int128 *)a1;
  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2162;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2162);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2162);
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
  v29 = v8;
  if ( !v8 )
  {
    v21 = PsGetCurrentProcess();
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, v21, -1073741811LL);
    WdLogGlobalForLineNumber = 1725;
    v22 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v22,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_39:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v26);
      }
    }
    return v18;
  }
  Pool2 = 0LL;
  P = 0LL;
  v36 = 0;
  Destination = 0LL;
  v32 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
    {
      p_Destination = (__int128 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_Destination, 0x18uLL);
    p_Destination = &Destination;
    v30 = &Destination;
    Pool2 = P;
  }
  else
  {
    v30 = p_Destination;
  }
  v10 = *((unsigned int *)p_Destination + 1);
  if ( (_DWORD)v10 )
  {
    if ( !a2 )
    {
LABEL_37:
      v18 = SubmitWaitForSyncObjectsFromGpu(
              *((_DWORD *)p_Destination + 1),
              *((const unsigned int **)p_Destination + 1),
              *((unsigned __int64 **)p_Destination + 2),
              *(_DWORD *)p_Destination,
              v8,
              a2,
              0);
      if ( P != v35 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v36 = 0;
      goto LABEL_39;
    }
    if ( (unsigned int)v10 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 4 )
      {
LABEL_30:
        if ( Pool2 != v35 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        P = 0LL;
        v36 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v26);
        }
        return 3221225495LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v10, 'KgxD');
      P = Pool2;
    }
    else
    {
      P = v35;
      memset(v35, 0, 4LL * (unsigned int)v10);
      Pool2 = P;
    }
    v36 = v10;
    if ( Pool2 )
    {
      v11 = (const void *)*((_QWORD *)p_Destination + 1);
      v33 = v11;
      v12 = (ULONG64)v11 + 4 * v10;
      if ( v12 < (unsigned __int64)v11 || v12 > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(Pool2, v11, 4 * v10);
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
  if ( P != v35 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v36 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v26);
  }
  return 3221225485LL;
}
