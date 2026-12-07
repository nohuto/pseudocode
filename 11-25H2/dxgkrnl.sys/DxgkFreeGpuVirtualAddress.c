/*
 * XREFs of DxgkFreeGpuVirtualAddress
 * Callers:
 *     ?VmBusFreeGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendFreeGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJII_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkFreeGpuVirtualAddress(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  char CurrentThreadPreviousMode; // di
  struct _KTHREAD **Current; // r15
  unsigned int *p_Destination; // rdi
  struct DXGADAPTER *v7; // rbx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct DXGADAPTER **v12; // rax
  int PairingAdapters; // esi
  __int64 v14; // rcx
  __int64 v15; // r8
  DXG_GUEST_VIRTUALGPU_VMBUS *v16; // r14
  unsigned __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // esi
  int HostProcess; // eax
  int v21; // [rsp+50h] [rbp-118h] BYREF
  __int64 v22; // [rsp+58h] [rbp-110h]
  char v23; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v24; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGADAPTER *v26; // [rsp+78h] [rbp-F0h] BYREF
  DXGADAPTER *v27[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-C8h]
  _BYTE v30[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = (unsigned int *)a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2099;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2099);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2099);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13673;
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
    goto LABEL_20;
  }
  Destination = 0LL;
  v29 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    p_Destination = (unsigned int *)&Destination;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (unsigned int *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  }
  else
  {
    p_Destination = v3;
  }
  v26 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v27, *p_Destination, Current, &v26, 1);
  v7 = v26;
  if ( !v26 )
  {
    v8 = -1073741811;
    WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, *p_Destination);
    WdLogGlobalForLineNumber = 13708;
LABEL_18:
    if ( v27[0] )
    {
      DXGADAPTER::ReleaseReference(v27[0]);
    }
    goto LABEL_20;
  }
  v24 = 0LL;
  if ( *((_QWORD *)v26 + 397) )
  {
    v24 = v26;
    _InterlockedIncrement64((volatile signed __int64 *)v26 + 3);
    v25 = -1LL;
LABEL_13:
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, v24, 0LL);
    v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
    if ( v8 >= 0 )
    {
      if ( !*((_BYTE *)v24 + 209) )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, struct _KTHREAD **, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 397) + 760LL)
                                                                                               + 8LL)
                                                                                   + 752LL))(
               *(_QWORD *)(*((_QWORD *)v24 + 397) + 768LL),
               Current,
               p_Destination);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
        if ( v24 )
        {
          DXGADAPTER::ReleaseReference(v24);
        }
        v24 = 0LL;
        goto LABEL_18;
      }
      v16 = (struct DXGADAPTER *)((char *)v24 + 4712);
      v17 = *((_QWORD *)p_Destination + 2);
      v18 = *((_QWORD *)p_Destination + 1);
      v19 = *((_DWORD *)v24 + 1200);
      HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)Current);
      v8 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFreeGpuVirtualAddress(v16, HostProcess, v19, v18, v17);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    DXGADAPTER_REFERENCE::Assign(&v24, 0LL);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
LABEL_20:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v21);
      }
    }
    return (unsigned int)v8;
  }
  v12 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v24);
  PairingAdapters = DxgkpGetPairingAdapters(v7, 0, v12, &v25, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    goto LABEL_13;
  }
  WdLogSingleEntry1(3LL, (__int64)v7);
  WdLogGlobalForLineNumber = 13721;
  DXGADAPTER_REFERENCE::Assign(&v24, 0LL);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v27);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
  }
  return (unsigned int)PairingAdapters;
}
