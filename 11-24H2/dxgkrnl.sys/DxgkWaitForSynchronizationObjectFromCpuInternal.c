/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@@Z
 *     ?VmBusWaitForSyncObjectFromCpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkWaitForSynchronizationObjectFromCpu
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromCpuInternal(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *a1,
        int a2,
        void *a3,
        void *a4)
{
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *p_Destination; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGDEVICE *v9; // rbx
  struct DXGDEVICE *v10; // rdi
  unsigned int v11; // ebx
  _BYTE *Pool2; // rcx
  size_t v13; // r8
  const void *v14; // rdx
  _BYTE *v15; // r9
  unsigned int v16; // ebx
  _BYTE *v17; // rcx
  size_t v18; // r8
  const void *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // [rsp+50h] [rbp-108h] BYREF
  __int64 v41; // [rsp+58h] [rbp-100h]
  char v42; // [rsp+60h] [rbp-F8h]
  struct DXGDEVICE *v43[2]; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGDEVICE *v44[2]; // [rsp+78h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+98h] [rbp-C0h]
  __int64 v47; // [rsp+A8h] [rbp-B0h]
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *v48; // [rsp+B0h] [rbp-A8h]
  size_t v49; // [rsp+B8h] [rbp-A0h]
  _BYTE *v50; // [rsp+C0h] [rbp-98h]
  size_t v51; // [rsp+C8h] [rbp-90h]
  PVOID v52; // [rsp+D0h] [rbp-88h]
  _BYTE v53[16]; // [rsp+D8h] [rbp-80h] BYREF
  unsigned int v54; // [rsp+E8h] [rbp-70h]
  PVOID P; // [rsp+F0h] [rbp-68h]
  _BYTE v56[32]; // [rsp+F8h] [rbp-60h] BYREF
  unsigned int v57; // [rsp+118h] [rbp-40h]

  p_Destination = a1;
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2043);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 2043);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGDEVICE *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGDEVICE *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v10 = v9;
    }
  }
  v43[1] = v10;
  if ( !v10 )
  {
    v38 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v38, -1073741811LL);
    WdLogGlobalForLineNumber = 5613;
    v39 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v39,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_111;
  }
  v52 = 0LL;
  v54 = 0;
  P = 0LL;
  v57 = 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v47 = 0LL;
  if ( !a2 )
  {
    v48 = p_Destination;
    if ( p_Destination->ObjectCount && p_Destination->Flags.Value < 2 )
    {
      goto LABEL_72;
    }
LABEL_111:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_93;
  }
  if ( (unsigned __int64)p_Destination >= MmUserProbeAddress )
  {
    p_Destination = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, p_Destination, 0x28uLL);
  v11 = DWORD1(Destination);
  if ( !DWORD1(Destination) )
  {
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v57 = 0;
    if ( v52 != v53 && v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
    v52 = 0LL;
    v54 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v40);
    }
    return 3221225485LL;
  }
  if ( (v47 & 0xFFFFFFFE) != 0 )
  {
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v57 = 0;
    if ( v52 != v53 && v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
    v52 = 0LL;
    v54 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v40);
    }
    return 3221225485LL;
  }
  if ( DWORD1(Destination) <= 4 )
  {
    v52 = v53;
    memset(v53, 0, 4LL * DWORD1(Destination));
    Pool2 = v52;
LABEL_14:
    v54 = v11;
    goto LABEL_15;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination), 'KgxD');
    v52 = Pool2;
    goto LABEL_14;
  }
  v11 = v54;
  Pool2 = v52;
LABEL_15:
  if ( !Pool2 )
  {
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v52;
    }
    P = 0LL;
    v57 = 0;
    if ( Pool2 != v53 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v52 = 0LL;
    v54 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v40);
    }
    return 3221225495LL;
  }
  v13 = 4LL * v11;
  v49 = v13;
  v50 = Pool2;
  v14 = (const void *)*((_QWORD *)&Destination + 1);
  if ( *((_QWORD *)&Destination + 1) + v13 < *((_QWORD *)&Destination + 1)
    || *((_QWORD *)&Destination + 1) + v13 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v14, v13);
  v15 = v52;
  *((_QWORD *)&Destination + 1) = v52;
  v16 = DWORD1(Destination);
  if ( DWORD1(Destination) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) < 8 )
    {
      v16 = v57;
      v17 = P;
      goto LABEL_23;
    }
    v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * DWORD1(Destination), 'KgxD');
    P = v17;
    goto LABEL_21;
  }
  v17 = v56;
  P = v56;
  if ( DWORD1(Destination) )
  {
    memset(v56, 0, 8LL * DWORD1(Destination));
    v17 = P;
LABEL_21:
    v15 = v52;
  }
  v57 = v16;
LABEL_23:
  if ( v17 )
  {
    v18 = 8LL * v16;
    v51 = v18;
    v44[1] = (struct DXGDEVICE *)v17;
    v19 = Src[0];
    if ( (char *)Src[0] + v18 < Src[0] || (char *)Src[0] + v18 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v17, v19, v18);
    Src[0] = P;
    p_Destination = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)&Destination;
    v48 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)&Destination;
LABEL_72:
    v44[0] = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v43, p_Destination->hDevice, (struct _KTHREAD **)v10, v44);
    if ( v44[0] )
    {
      v29 = *(_QWORD *)(*((_QWORD *)v44[0] + 2) + 16LL);
      if ( *(_BYTE *)(v29 + 209) )
      {
        v30 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                (struct DXGADAPTER **)(v29 + 4712),
                v10,
                *((_DWORD *)v44[0] + 118),
                p_Destination,
                0);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v43);
        if ( P != v56 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v57 = 0;
        if ( v52 != v53 && v52 )
        {
          ExFreePoolWithTag(v52, 0);
        }
        v52 = 0LL;
        v54 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return v30;
        }
      }
      else
      {
        v30 = WaitForSynchronizationObjectFromCpu(p_Destination, v10, v44[0], a3);
        if ( v43[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v43[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43[0] + 2), v43[0]);
        }
        if ( P != v56 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v57 = 0;
        if ( v52 != v53 && v52 )
        {
          ExFreePoolWithTag(v52, 0);
        }
        v52 = 0LL;
        v54 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return v30;
        }
      }
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v40);
      return v30;
    }
    WdLogSingleEntry2(2LL, p_Destination->hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 5697;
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
    if ( v43[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v43[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v43[0] + 2), v43[0]);
    }
    if ( P != v56 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v57 = 0;
    if ( v52 != v53 && v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
    v52 = 0LL;
    v54 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( !v42 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_93:
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v40);
    return 3221225485LL;
  }
  P = 0LL;
  v57 = 0;
  if ( v15 != v53 && v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  v52 = 0LL;
  v54 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v40);
  }
  return 3221225495LL;
}
