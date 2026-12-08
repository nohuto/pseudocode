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
  __int64 v4; // rcx
  char CurrentThreadPreviousMode; // bl
  struct DXGPROCESS *Current; // r14
  struct D3DDDI_RESERVEGPUVIRTUALADDRESS *v7; // rdi
  const volatile void *v8; // rdx
  struct DXGPAGINGQUEUE *v9; // rsi
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // r15
  __int64 v12; // r13
  int v13; // ebx
  volatile void *v14; // rcx
  volatile void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGADAPTER **v19; // rax
  int PairingAdapters; // r12d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  bool v25; // zf
  DXG_GUEST_VIRTUALGPU_VMBUS *v26; // r15
  int v27; // ebx
  int HostProcess; // eax
  char v29; // [rsp+50h] [rbp-1A8h]
  int v30; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-198h]
  char v32; // [rsp+68h] [rbp-190h]
  char v33[8]; // [rsp+70h] [rbp-188h] BYREF
  struct DXGADAPTER *v34; // [rsp+78h] [rbp-180h] BYREF
  unsigned __int64 v35; // [rsp+80h] [rbp-178h] BYREF
  struct DXGADAPTER *v36; // [rsp+88h] [rbp-170h] BYREF
  struct DXGPAGINGQUEUE *v37; // [rsp+90h] [rbp-168h] BYREF
  __int64 v38; // [rsp+98h] [rbp-160h]
  DXGADAPTER *v39[2]; // [rsp+A0h] [rbp-158h] BYREF
  _BYTE *v40; // [rsp+B0h] [rbp-148h]
  struct DXGPROCESS *v41; // [rsp+B8h] [rbp-140h]
  _BYTE v42[144]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE Destination[80]; // [rsp+170h] [rbp-88h] BYREF

  v3 = a1;
  v38 = a1;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2098;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2098);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 2098);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v4);
  v29 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent();
  v41 = Current;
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
    v7 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)Destination;
    v40 = Destination;
    v8 = (const volatile void *)v3;
    if ( v3 >= MmUserProbeAddress )
    {
      v8 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v8, 0x48uLL);
  }
  else
  {
    v7 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)v3;
    v40 = (_BYTE *)v3;
  }
  if ( v7->ReservationType > D3DDDIGPUVIRTUALADDRESS_RESERVE_ZERO )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13511;
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    v25 = v32 == 0;
LABEL_48:
    if ( !v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v30);
    }
    return 3221225485LL;
  }
  v37 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v33, v7->hPagingQueue, (struct _KTHREAD **)Current, &v37, 0);
  v36 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
    (DXGADAPTERBYHANDLE *)v39,
    v7->hPagingQueue,
    (struct _KTHREAD **)Current,
    &v36,
    0);
  v9 = v37;
  v10 = v36;
  if ( !v37 && !v36 )
  {
    WdLogSingleEntry2(3LL, v7->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13525;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
    goto LABEL_53;
  }
  v11 = 0LL;
  if ( !v36 )
  {
    v10 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL) + 16LL);
    v36 = v10;
    v11 = *((_QWORD *)v37 + 4);
  }
  v34 = 0LL;
  if ( *((_QWORD *)v10 + 397) )
  {
    v34 = v10;
    _InterlockedIncrement64((volatile signed __int64 *)v10 + 3);
    v35 = -1LL;
    v9 = v37;
    goto LABEL_16;
  }
  v19 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v34);
  PairingAdapters = DxgkpGetPairingAdapters(v10, 0, v19, &v35, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    v3 = v38;
LABEL_16:
    v12 = *((_QWORD *)v34 + 397);
    v38 = v12;
    if ( *((_BYTE *)v34 + 209) )
    {
      v26 = (struct DXGADAPTER *)((char *)v34 + 4712);
      if ( v9 )
      {
        v27 = *((_DWORD *)v9 + 7);
      }
      else
      {
        v27 = *((_DWORD *)v34 + 1200);
      }
      HostProcess = DXGPROCESS::GetHostProcess(Current);
      v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(v26, HostProcess, v27, v7);
LABEL_21:
      if ( v13 >= 0 && v29 == 1 )
      {
        v14 = (volatile void *)(v3 + 56);
        if ( v3 + 56 >= MmUserProbeAddress )
        {
          v14 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v14, &v7->VirtualAddress, 8uLL);
        v15 = (volatile void *)(v3 + 64);
        if ( v3 + 64 >= MmUserProbeAddress )
        {
          v15 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v15, &v7->PagingFenceValue, 8uLL);
      }
      goto LABEL_28;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v34, 0LL);
    v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v42, 0LL);
    if ( v13 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
LABEL_28:
      if ( v34 )
      {
        DXGADAPTER::ReleaseReference(v34);
      }
      v34 = 0LL;
      if ( v39[0] )
      {
        DXGADAPTER::ReleaseReference(v39[0]);
      }
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v30);
        }
      }
      return (unsigned int)v13;
    }
    if ( v7->Reserved0 == 1 )
    {
      if ( v11 )
      {
        goto LABEL_20;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13586;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
      if ( v34 )
      {
        DXGADAPTER::ReleaseReference(v34);
      }
      v34 = 0LL;
      if ( v39[0] )
      {
        DXGADAPTER::ReleaseReference(v39[0]);
      }
    }
    else
    {
      if ( v7->Reserved0 <= 1 )
      {
LABEL_20:
        v13 = (*(__int64 (__fastcall **)(_QWORD, struct DXGPROCESS *, __int64, struct D3DDDI_RESERVEGPUVIRTUALADDRESS *))(*(_QWORD *)(*(_QWORD *)(v12 + 760) + 8LL) + 736LL))(
                *(_QWORD *)(v12 + 768),
                Current,
                v11,
                v7);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
        goto LABEL_21;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13580;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
      DXGADAPTER_REFERENCE::Assign(&v34, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    }
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    v25 = v32 == 0;
    goto LABEL_48;
  }
  WdLogSingleEntry1(3LL, (__int64)v10);
  WdLogGlobalForLineNumber = 13553;
  if ( v34 )
  {
    DXGADAPTER::ReleaseReference(v34);
  }
  v34 = 0LL;
  if ( v39[0] )
  {
    DXGADAPTER::ReleaseReference(v39[0]);
  }
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v30);
  }
  return (unsigned int)PairingAdapters;
}
