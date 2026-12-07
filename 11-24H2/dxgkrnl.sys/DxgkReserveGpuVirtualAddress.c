/*
 * XREFs of DxgkReserveGpuVirtualAddress
 * Callers:
 *     ?VmBusReserveGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendReserveGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReserveGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // r12
  char CurrentThreadPreviousMode; // bl
  struct DXGPROCESS *Current; // r14
  struct D3DDDI_RESERVEGPUVIRTUALADDRESS *v6; // rdi
  const volatile void *v7; // rdx
  struct DXGPAGINGQUEUE *v8; // rsi
  struct DXGADAPTER *v9; // rbx
  __int64 v10; // r15
  ULONG64 v11; // r13
  int v12; // ebx
  volatile void *v13; // rcx
  volatile void *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGADAPTER **v18; // rax
  int PairingAdapters; // r12d
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  DXG_GUEST_VIRTUALGPU_VMBUS *v25; // r15
  int v26; // ebx
  int HostProcess; // eax
  char v28; // [rsp+50h] [rbp-1A8h]
  int v29; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-198h]
  char v31; // [rsp+68h] [rbp-190h]
  char v32[8]; // [rsp+70h] [rbp-188h] BYREF
  struct DXGADAPTER *v33; // [rsp+78h] [rbp-180h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-178h] BYREF
  struct DXGADAPTER *v35; // [rsp+88h] [rbp-170h] BYREF
  struct DXGPAGINGQUEUE *v36; // [rsp+90h] [rbp-168h] BYREF
  ULONG64 v37; // [rsp+98h] [rbp-160h]
  DXGADAPTER *v38[2]; // [rsp+A0h] [rbp-158h] BYREF
  _BYTE *v39; // [rsp+B0h] [rbp-148h]
  struct DXGPROCESS *v40; // [rsp+B8h] [rbp-140h]
  _BYTE v41[144]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE Destination[80]; // [rsp+170h] [rbp-88h] BYREF

  v3 = a1;
  v37 = a1;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2098;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2098);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2098);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v28 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent();
  v40 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13482;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_53;
  }
  memset(Destination, 0, 0x48uLL);
  if ( CurrentThreadPreviousMode == 1 )
  {
    v6 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)Destination;
    v39 = Destination;
    v7 = (const volatile void *)v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v7, 0x48uLL);
  }
  else
  {
    v6 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)v3;
    v39 = (_BYTE *)v3;
  }
  if ( v6->ReservationType > D3DDDIGPUVIRTUALADDRESS_RESERVE_ZERO )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13511;
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v24 = v31 == 0;
LABEL_48:
    if ( !v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
    }
    return 3221225485LL;
  }
  v36 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v32, v6->hPagingQueue, (struct _KTHREAD **)Current, &v36, 0);
  v35 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
    (DXGADAPTERBYHANDLE *)v38,
    v6->hPagingQueue,
    (struct _KTHREAD **)Current,
    &v35,
    0);
  v8 = v36;
  v9 = v35;
  if ( !v36 && !v35 )
  {
    WdLogSingleEntry2(3LL, v6->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13525;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v38);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v32);
    goto LABEL_53;
  }
  v10 = 0LL;
  if ( !v35 )
  {
    v9 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v36 + 2) + 16LL) + 16LL);
    v35 = v9;
    v10 = *((_QWORD *)v36 + 4);
  }
  v33 = 0LL;
  if ( *((_QWORD *)v9 + 397) )
  {
    v33 = v9;
    _InterlockedIncrement64((volatile signed __int64 *)v9 + 3);
    v34 = -1LL;
    v8 = v36;
    goto LABEL_16;
  }
  v18 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v33);
  PairingAdapters = DxgkpGetPairingAdapters(v9, 0, v18, &v34, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    v3 = v37;
LABEL_16:
    v11 = *((_QWORD *)v33 + 397);
    v37 = v11;
    if ( *((_BYTE *)v33 + 209) )
    {
      v25 = (struct DXGADAPTER *)((char *)v33 + 4712);
      if ( v8 )
      {
        v26 = *((_DWORD *)v8 + 7);
      }
      else
      {
        v26 = *((_DWORD *)v33 + 1200);
      }
      HostProcess = DXGPROCESS::GetHostProcess(Current);
      v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(v25, HostProcess, v26, v6);
LABEL_21:
      if ( v12 >= 0 && v28 == 1 )
      {
        v13 = (volatile void *)(v3 + 56);
        if ( v3 + 56 >= MmUserProbeAddress )
        {
          v13 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v13, &v6->VirtualAddress, 8uLL);
        v14 = (volatile void *)(v3 + 64);
        if ( v3 + 64 >= MmUserProbeAddress )
        {
          v14 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v14, &v6->PagingFenceValue, 8uLL);
      }
      goto LABEL_28;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v41, v33, 0LL);
    v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v41, 0LL);
    if ( v12 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
LABEL_28:
      if ( v33 )
      {
        DXGADAPTER::ReleaseReference(v33);
      }
      v33 = 0LL;
      if ( v38[0] )
      {
        DXGADAPTER::ReleaseReference(v38[0]);
      }
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v32);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( v31 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v29);
        }
      }
      return (unsigned int)v12;
    }
    if ( v6->Reserved0 == 1 )
    {
      if ( v10 )
      {
        goto LABEL_20;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13586;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
      if ( v33 )
      {
        DXGADAPTER::ReleaseReference(v33);
      }
      v33 = 0LL;
      if ( v38[0] )
      {
        DXGADAPTER::ReleaseReference(v38[0]);
      }
    }
    else
    {
      if ( v6->Reserved0 <= 1 )
      {
LABEL_20:
        v12 = (*(__int64 (__fastcall **)(_QWORD, struct DXGPROCESS *, __int64, struct D3DDDI_RESERVEGPUVIRTUALADDRESS *))(*(_QWORD *)(*(_QWORD *)(v11 + 760) + 8LL) + 736LL))(
                *(_QWORD *)(v11 + 768),
                Current,
                v10,
                v6);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
        goto LABEL_21;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13580;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
      DXGADAPTER_REFERENCE::Assign(&v33, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v38);
    }
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v24 = v31 == 0;
    goto LABEL_48;
  }
  WdLogSingleEntry1(3LL, (__int64)v9);
  WdLogGlobalForLineNumber = 13553;
  if ( v33 )
  {
    DXGADAPTER::ReleaseReference(v33);
  }
  v33 = 0LL;
  if ( v38[0] )
  {
    DXGADAPTER::ReleaseReference(v38[0]);
  }
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
  }
  return (unsigned int)PairingAdapters;
}
