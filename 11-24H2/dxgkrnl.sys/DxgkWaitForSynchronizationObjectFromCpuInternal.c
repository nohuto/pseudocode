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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGDEVICE *v13; // rbx
  struct DXGDEVICE *v14; // rdi
  unsigned int v15; // ebx
  _BYTE *Pool2; // rcx
  size_t v17; // r8
  const void *v18; // rdx
  _BYTE *v19; // r9
  unsigned int v20; // ebx
  _BYTE *v21; // rcx
  size_t v22; // r8
  const void *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // [rsp+50h] [rbp-108h] BYREF
  __int64 v47; // [rsp+58h] [rbp-100h]
  char v48; // [rsp+60h] [rbp-F8h]
  struct DXGDEVICE *v49[2]; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGDEVICE *v50[2]; // [rsp+78h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+98h] [rbp-C0h]
  __int64 v53; // [rsp+A8h] [rbp-B0h]
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *v54; // [rsp+B0h] [rbp-A8h]
  size_t v55; // [rsp+B8h] [rbp-A0h]
  _BYTE *v56; // [rsp+C0h] [rbp-98h]
  size_t v57; // [rsp+C8h] [rbp-90h]
  PVOID v58; // [rsp+D0h] [rbp-88h]
  _BYTE v59[16]; // [rsp+D8h] [rbp-80h] BYREF
  unsigned int v60; // [rsp+E8h] [rbp-70h]
  PVOID P; // [rsp+F0h] [rbp-68h]
  _BYTE v62[32]; // [rsp+F8h] [rbp-60h] BYREF
  unsigned int v63; // [rsp+118h] [rbp-40h]

  p_Destination = a1;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2043);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 2043);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v13 = (struct DXGDEVICE *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v14 = (struct DXGDEVICE *)*((_QWORD *)Current + 3);
    if ( !v14 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v14 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v14 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v14 = v13;
    }
  }
  v49[1] = v14;
  if ( !v14 )
  {
    v42 = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry2(2LL, v42, -1073741811LL);
    WdLogGlobalForLineNumber = 5613;
    v45 = PsGetCurrentProcess(v44, v43);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v45,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_111;
  }
  v58 = 0LL;
  v60 = 0;
  P = 0LL;
  v63 = 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v53 = 0LL;
  if ( !a2 )
  {
    v54 = p_Destination;
    if ( p_Destination->ObjectCount && p_Destination->Flags.Value < 2 )
    {
      goto LABEL_72;
    }
LABEL_111:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( !v48 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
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
  v15 = DWORD1(Destination);
  if ( !DWORD1(Destination) )
  {
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v63 = 0;
    if ( v58 != v59 && v58 )
    {
      ExFreePoolWithTag(v58, 0);
    }
    v58 = 0LL;
    v60 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v46);
    }
    return 3221225485LL;
  }
  if ( (v53 & 0xFFFFFFFE) != 0 )
  {
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v63 = 0;
    if ( v58 != v59 && v58 )
    {
      ExFreePoolWithTag(v58, 0);
    }
    v58 = 0LL;
    v60 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v46);
    }
    return 3221225485LL;
  }
  if ( DWORD1(Destination) <= 4 )
  {
    v58 = v59;
    memset(v59, 0, 4LL * DWORD1(Destination));
    Pool2 = v58;
LABEL_14:
    v60 = v15;
    goto LABEL_15;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination), 'KgxD');
    v58 = Pool2;
    goto LABEL_14;
  }
  v15 = v60;
  Pool2 = v58;
LABEL_15:
  if ( !Pool2 )
  {
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v58;
    }
    P = 0LL;
    v63 = 0;
    if ( Pool2 != v59 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v58 = 0LL;
    v60 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v46);
    }
    return 3221225495LL;
  }
  v17 = 4LL * v15;
  v55 = v17;
  v56 = Pool2;
  v18 = (const void *)*((_QWORD *)&Destination + 1);
  if ( *((_QWORD *)&Destination + 1) + v17 < *((_QWORD *)&Destination + 1)
    || *((_QWORD *)&Destination + 1) + v17 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v18, v17);
  v19 = v58;
  *((_QWORD *)&Destination + 1) = v58;
  v20 = DWORD1(Destination);
  if ( DWORD1(Destination) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) < 8 )
    {
      v20 = v63;
      v21 = P;
      goto LABEL_23;
    }
    v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * DWORD1(Destination), 'KgxD');
    P = v21;
    goto LABEL_21;
  }
  v21 = v62;
  P = v62;
  if ( DWORD1(Destination) )
  {
    memset(v62, 0, 8LL * DWORD1(Destination));
    v21 = P;
LABEL_21:
    v19 = v58;
  }
  v63 = v20;
LABEL_23:
  if ( v21 )
  {
    v22 = 8LL * v20;
    v57 = v22;
    v50[1] = (struct DXGDEVICE *)v21;
    v23 = Src[0];
    if ( (char *)Src[0] + v22 < Src[0] || (char *)Src[0] + v22 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v21, v23, v22);
    Src[0] = P;
    p_Destination = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)&Destination;
    v54 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)&Destination;
LABEL_72:
    v50[0] = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v49, p_Destination->hDevice, (struct _KTHREAD **)v14, v50);
    if ( v50[0] )
    {
      v33 = *(_QWORD *)(*((_QWORD *)v50[0] + 2) + 16LL);
      if ( *(_BYTE *)(v33 + 209) )
      {
        v34 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                (struct DXGADAPTER **)(v33 + 4712),
                v14,
                *((_DWORD *)v50[0] + 118),
                p_Destination,
                0);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v49);
        if ( P != v62 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v63 = 0;
        if ( v58 != v59 && v58 )
        {
          ExFreePoolWithTag(v58, 0);
        }
        v58 = 0LL;
        v60 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
        if ( !v48 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return v34;
        }
      }
      else
      {
        v34 = WaitForSynchronizationObjectFromCpu(p_Destination, v14, v50[0], a3);
        if ( v49[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v49[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49[0] + 2), v49[0]);
        }
        if ( P != v62 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v63 = 0;
        if ( v58 != v59 && v58 )
        {
          ExFreePoolWithTag(v58, 0);
        }
        v58 = 0LL;
        v60 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
        if ( !v48 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return v34;
        }
      }
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v46);
      return v34;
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
    if ( v49[0] && _InterlockedExchangeAdd64((volatile signed __int64 *)v49[0] + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49[0] + 2), v49[0]);
    }
    if ( P != v62 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v63 = 0;
    if ( v58 != v59 && v58 )
    {
      ExFreePoolWithTag(v58, 0);
    }
    v58 = 0LL;
    v60 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( !v48 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_93:
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v46);
    return 3221225485LL;
  }
  P = 0LL;
  v63 = 0;
  if ( v19 != v59 && v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  v58 = 0LL;
  v60 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v46);
  }
  return 3221225495LL;
}
