/*
 * XREFs of DxgkSetContextSchedulingPriority
 * Callers:
 *     ?VmBusSetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetContextSchedulingPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdi
  char CurrentThreadPreviousMode; // r14
  struct _KTHREAD **Current; // rsi
  unsigned int v6; // edi
  __int64 v7; // rdx
  DXGCONTEXT *v8; // rdi
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  char v14; // r15
  unsigned int v15; // esi
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // eax
  int v26; // [rsp+50h] [rbp-118h] BYREF
  __int64 v27; // [rsp+58h] [rbp-110h]
  char v28; // [rsp+60h] [rbp-108h]
  __int64 Destination; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v30[16]; // [rsp+70h] [rbp-F8h] BYREF
  DXGCONTEXT *v31; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v32[24]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v33[160]; // [rsp+A0h] [rbp-C8h] BYREF

  v3 = (__int64 *)a1;
  v26 = -1;
  v27 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2029;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2029);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2029);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4808;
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
LABEL_25:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
      }
    }
    return v6;
  }
  Destination = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int64 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 8uLL);
    LODWORD(v7) = Destination;
  }
  else
  {
    v7 = *v3;
    Destination = *v3;
  }
  v31 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30, v7, Current, &v31, 0, 1);
  v8 = v31;
  if ( !v31 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 4839;
LABEL_24:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30);
    goto LABEL_25;
  }
  if ( *((_BYTE *)v31 + 438) )
  {
    v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
           (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 2) + 16LL) + 16LL) + 4712LL),
           (struct DXGPROCESS *)Current,
           v31,
           SHIDWORD(Destination),
           0);
    v10 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry1(3LL, v9);
      WdLogGlobalForLineNumber = 4850;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v26);
      }
      return v10;
    }
  }
  v14 = 0;
  v15 = 0;
  if ( Destination >= 0 && (Destination & 0x4000000000000000LL) != 0 )
  {
    if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL) + 16LL)) )
    {
      v6 = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4879;
      goto LABEL_24;
    }
    if ( (v16 & 0x3FFFFFE0) != 0 )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4890;
      goto LABEL_24;
    }
    v15 = v16 & 0x1F;
    if ( v15 > 0x1E )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, v16 & 0x1F, -1073741811LL);
      WdLogGlobalForLineNumber = 4903;
      goto LABEL_24;
    }
    v14 = 1;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v32,
    *((struct DXGDEVICE **)v8 + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, *((_QWORD *)v8 + 2), 0, v19, 0);
  v20 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL);
  v21 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)v8 + 2), v20);
    WdLogGlobalForLineNumber = 4922;
    goto LABEL_36;
  }
  if ( v14 )
  {
    if ( *((_BYTE *)v8 + 438) )
    {
      goto LABEL_36;
    }
    v24 = *((_QWORD *)v8 + 2);
    if ( (*((_DWORD *)v8 + 98) & 0x10) != 0 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 16) + 736LL)
                                                                          + 8LL)
                                                              + 984LL))(
              *((_QWORD *)v8 + 35),
              v15,
              0LL);
    }
    else
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 16) + 736LL)
                                                                          + 8LL)
                                                              + 976LL))(
              *((_QWORD *)v8 + 32),
              v15,
              0LL);
    }
  }
  else
  {
    v25 = DXGCONTEXT::SetApiSchedulingPriority(v8, SHIDWORD(Destination));
  }
  v21 = v25;
LABEL_36:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v33);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v32);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v30);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v26);
  }
  return v21;
}
