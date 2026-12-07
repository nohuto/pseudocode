/*
 * XREFs of DxgkChangeVideoMemoryReservationInternal
 * Callers:
 *     ?VmBusChangeVideoMemoryReservation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkChangeVideoMemoryReservation
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ChangeVideoMemoryReservation@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_CHANGEVIDEOMMEMORYRESERVATION@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkChangeVideoMemoryReservationInternal(
        struct _D3DKMT_CHANGEVIDEOMMEMORYRESERVATION *a1,
        char a2,
        __int64 a3)
{
  struct DXGADAPTER *v3; // rsi
  const volatile void *v6; // rdx
  struct _KTHREAD **Current; // r14
  int PairingAdapters; // edi
  struct DXGPROCESS *Process; // r12
  int v10; // eax
  struct DXGADAPTER *v11; // rdi
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  ADAPTER_RENDER *v16; // r9
  UINT *p_PhysicalAdapterIndex; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+50h] [rbp-188h] BYREF
  __int64 v21; // [rsp+58h] [rbp-180h]
  char v22; // [rsp+60h] [rbp-178h]
  struct DXGADAPTER *v23; // [rsp+68h] [rbp-170h] BYREF
  DXGADAPTER *v24[2]; // [rsp+70h] [rbp-168h] BYREF
  struct DXGADAPTER *v25; // [rsp+80h] [rbp-158h] BYREF
  struct _D3DKMT_CHANGEVIDEOMMEMORYRESERVATION Destination; // [rsp+88h] [rbp-150h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp-130h] BYREF
  DXGADAPTER *v28[2]; // [rsp+B0h] [rbp-128h] BYREF
  _BYTE v29[80]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v30[144]; // [rsp+110h] [rbp-C8h] BYREF

  v3 = (struct DXGADAPTER *)a3;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2120;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2120);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2120);
  memset(&Destination, 0, sizeof(Destination));
  if ( a2 )
  {
    v6 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v6 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v6, 0x18uLL);
  }
  else
  {
    Destination = *a1;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    PairingAdapters = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14724;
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
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
      }
    }
    return (unsigned int)PairingAdapters;
  }
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v29, Destination.hProcess, 512);
  Process = (struct DXGPROCESS *)Current;
  if ( Destination.hProcess )
  {
    v10 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v29, 1);
    PairingAdapters = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Destination.hProcess, v10);
      WdLogGlobalForLineNumber = 14742;
LABEL_34:
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v29);
      goto LABEL_35;
    }
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v29);
  }
  v23 = v3;
  v24[0] = 0LL;
  if ( !v3 )
  {
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v28, Destination.hAdapter, Current, &v23, 1);
    if ( !v23 )
    {
      PairingAdapters = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, Destination.hAdapter);
      WdLogGlobalForLineNumber = 14773;
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
LABEL_33:
      BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(v24);
      goto LABEL_34;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v23 + 3);
    v24[1] = (DXGADAPTER *)-1LL;
    v3 = v23;
    v24[0] = v23;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
  }
  v25 = 0LL;
  v27 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v3, 0, &v25, &v27, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v3);
    WdLogGlobalForLineNumber = 14787;
    goto LABEL_33;
  }
  v11 = v25;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, v25, 0LL);
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
  DXGADAPTER::ReleaseReference(v11);
  if ( v12 >= 0 )
  {
    v16 = (ADAPTER_RENDER *)*((_QWORD *)v11 + 397);
    if ( a2 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
    {
      p_PhysicalAdapterIndex = &a1->PhysicalAdapterIndex;
      if ( (unsigned __int64)&a1->PhysicalAdapterIndex >= MmUserProbeAddress )
      {
        p_PhysicalAdapterIndex = (UINT *)MmUserProbeAddress;
      }
      Destination.PhysicalAdapterIndex = *p_PhysicalAdapterIndex;
    }
    PairingAdapters = ADAPTER_RENDER::ChangeVideoMemoryReservation(v16, Process, &Destination);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    goto LABEL_33;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(v24);
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v29);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v20);
  }
  return (unsigned int)v12;
}
