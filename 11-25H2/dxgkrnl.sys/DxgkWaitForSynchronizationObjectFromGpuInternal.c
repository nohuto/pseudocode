/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     DxgkWaitForSynchronizationObjectFromGpu
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromGpuInternal(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *a1,
        bool a2,
        __int64 a3,
        unsigned __int64 *a4,
        bool a5)
{
  bool v6; // r12
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGPROCESS *v15; // rbx
  struct DXGPROCESS *v16; // rdi
  __int64 v17; // r15
  unsigned int *ObjectHandleArray; // rbx
  const void *v19; // rdx
  ULONG64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+68h] [rbp-D0h]
  char v42; // [rsp+70h] [rbp-C8h]
  struct DXGPROCESS *v43; // [rsp+78h] [rbp-C0h]
  __int128 Destination; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v45[2]; // [rsp+90h] [rbp-A8h]
  __int128 v46; // [rsp+A0h] [rbp-98h]
  __int128 v47; // [rsp+B0h] [rbp-88h]
  __int128 v48; // [rsp+C0h] [rbp-78h]
  PVOID P; // [rsp+D0h] [rbp-68h]
  _BYTE v50[16]; // [rsp+D8h] [rbp-60h] BYREF
  int v51; // [rsp+E8h] [rbp-50h]

  v6 = a3;
  v8 = a1;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2043);
  CurrentProcess = PsGetCurrentProcess(v10, v9);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v15 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v16 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v16 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v16 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v16 = v15;
    }
  }
  v43 = v16;
  if ( v16 )
  {
    P = 0LL;
    v51 = 0;
    Destination = 0LL;
    *(_OWORD *)v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    if ( !a2 )
    {
      Destination = *(_OWORD *)&v8->hContext;
      *(_OWORD *)v45 = *(_OWORD *)&v8->MonitoredFenceValueArray;
      v46 = *(_OWORD *)&v8->Reserved[2];
      v47 = *(_OWORD *)&v8->Reserved[4];
      v48 = *(_OWORD *)&v8->Reserved[6];
      ObjectHandleArray = (unsigned int *)v8->ObjectHandleArray;
LABEL_35:
      if ( !a4 )
      {
        a4 = (unsigned __int64 *)v45[0];
      }
      v26 = WaitForSynchronizationObjectFromGpu(
              DWORD1(Destination),
              ObjectHandleArray,
              a4,
              v45[0],
              Destination,
              v16,
              a2,
              0,
              v6,
              a5,
              0);
      if ( v26 < 0 )
      {
        if ( P != v50 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v51 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v40);
        }
        return (unsigned int)v26;
      }
      else
      {
        if ( P != v50 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v51 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( v42 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v40);
          }
        }
        return 0LL;
      }
    }
    if ( (unsigned __int64)v8 >= MmUserProbeAddress )
    {
      v8 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v8, 0x50uLL);
    v17 = DWORD1(Destination);
    if ( DWORD1(Destination) )
    {
      if ( DWORD1(Destination) > 4 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) < 4 )
        {
          ObjectHandleArray = (unsigned int *)P;
LABEL_27:
          if ( ObjectHandleArray != (unsigned int *)v50 && ObjectHandleArray )
          {
            ExFreePoolWithTag(ObjectHandleArray, 0);
          }
          P = 0LL;
          v51 = 0;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
          if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v40);
          }
          return 3221225495LL;
        }
        ObjectHandleArray = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination), 'KgxD');
        P = ObjectHandleArray;
      }
      else
      {
        P = v50;
        memset(v50, 0, 4LL * DWORD1(Destination));
        ObjectHandleArray = (unsigned int *)P;
      }
      v51 = v17;
      if ( ObjectHandleArray )
      {
        v19 = (const void *)*((_QWORD *)&Destination + 1);
        v20 = *((_QWORD *)&Destination + 1) + 4 * v17;
        if ( v20 < *((_QWORD *)&Destination + 1) || v20 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(ObjectHandleArray, v19, 4 * v17);
        *((_QWORD *)&Destination + 1) = ObjectHandleArray;
        goto LABEL_35;
      }
      goto LABEL_27;
    }
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 2365;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v50 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v51 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v40);
    }
    return 3221225485LL;
  }
  else
  {
    v32 = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry2(2LL, v32, -1073741811LL);
    WdLogGlobalForLineNumber = 2347;
    v35 = PsGetCurrentProcess(v34, v33);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v35,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v40);
    }
    return 3221225485LL;
  }
}
