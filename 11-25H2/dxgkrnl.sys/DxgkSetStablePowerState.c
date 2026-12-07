/*
 * XREFs of DxgkSetStablePowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetStablePowerState(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rdi
  struct DXGADAPTER *v5; // rbx
  int PairingAdapters; // esi
  __int64 v7; // rcx
  __int64 v8; // r8
  struct DXGADAPTER *v10; // rbx
  __int64 v11; // rbx
  struct DXGADAPTER *v12; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-108h] BYREF
  __int64 v26; // [rsp+58h] [rbp-100h]
  char v27; // [rsp+60h] [rbp-F8h]
  struct DXGADAPTER *v28; // [rsp+68h] [rbp-F0h] BYREF
  __int64 Destination; // [rsp+70h] [rbp-E8h] BYREF
  struct DXGADAPTER *v30; // [rsp+78h] [rbp-E0h] BYREF
  DXGADAPTER *v31[2]; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v32; // [rsp+90h] [rbp-C8h] BYREF
  _BYTE v33[144]; // [rsp+A0h] [rbp-B8h] BYREF

  v3 = (const volatile void *)a1;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2124;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2124);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2124);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4424;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 4424LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v25);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  v30 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v31, Destination, (struct _KTHREAD **)Current, &v30, 1);
  v5 = v30;
  if ( !v30 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 4448;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL);
LABEL_21:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v31);
    goto LABEL_22;
  }
  v28 = 0LL;
  v32 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v30, 0, &v28, &v32, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v5);
    WdLogGlobalForLineNumber = 4459;
    goto LABEL_13;
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
  *((_QWORD *)Current + 28) = KeGetCurrentThread();
  v10 = v28;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v28, 0LL);
  PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
  DXGADAPTER::ReleaseReference(v10);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v10);
    WdLogGlobalForLineNumber = 4483;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
LABEL_13:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v31);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v25);
    }
    return (unsigned int)PairingAdapters;
  }
  v11 = *((_QWORD *)v10 + 397);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 72), 0);
  *(_QWORD *)(v11 + 80) = KeGetCurrentThread();
  v12 = v28;
  RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(Current, *((_DWORD *)v28 + 60));
  if ( !RenderAdapterInfo )
  {
    v14 = *((_QWORD *)v12 + 397);
    *(_QWORD *)(v14 + 80) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 72), 0);
    KeLeaveCriticalRegion();
    WdLogSingleEntry2(3LL, (__int64)v12, (__int64)Current);
    WdLogGlobalForLineNumber = 4499;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    *((_QWORD *)Current + 28) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
    KeLeaveCriticalRegion();
    goto LABEL_21;
  }
  v17 = *((_QWORD *)v12 + 397);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v17 + 1800), 0);
  *(_QWORD *)(v17 + 1808) = KeGetCurrentThread();
  v20 = *((_DWORD *)RenderAdapterInfo + 15);
  if ( HIDWORD(Destination) )
  {
    if ( !v20 )
    {
      ADAPTER_RENDER::AddStablePowerReference(*((ADAPTER_RENDER **)v28 + 397), v18, v19);
    }
    ++*((_DWORD *)RenderAdapterInfo + 15);
  }
  else if ( v20 )
  {
    v21 = v20 - 1;
    *((_DWORD *)RenderAdapterInfo + 15) = v21;
    if ( !v21 )
    {
      ADAPTER_RENDER::ReleaseStablePowerReference(*((ADAPTER_RENDER **)v28 + 397), v18, v19);
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)Current, (__int64)v28);
    WdLogGlobalForLineNumber = 4531;
  }
  *(_QWORD *)(v17 + 1808) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 1800), 0);
  KeLeaveCriticalRegion();
  v22 = *((_QWORD *)v28 + 397);
  *(_QWORD *)(v22 + 80) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v22 + 72), 0);
  KeLeaveCriticalRegion();
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
  *((_QWORD *)Current + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 27, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v31);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
  }
  return 0LL;
}
