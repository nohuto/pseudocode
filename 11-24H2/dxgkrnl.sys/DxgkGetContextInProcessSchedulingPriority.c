/*
 * XREFs of DxgkGetContextInProcessSchedulingPriority
 * Callers:
 *     ?VmBusGetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendGetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAHE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetContextInProcessSchedulingPriority(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rsi
  struct _KTHREAD **Current; // r14
  unsigned int v5; // edi
  char CurrentThreadPreviousMode; // r15
  const volatile void *v7; // rdx
  struct DXGCONTEXT *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r9
  int v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  int ContextSchedulingPriority; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 Destination; // [rsp+50h] [rbp-118h] BYREF
  int v23; // [rsp+58h] [rbp-110h] BYREF
  __int64 v24; // [rsp+60h] [rbp-108h]
  char v25; // [rsp+68h] [rbp-100h]
  struct DXGCONTEXT *v26; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v27[16]; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v28[24]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v29[160]; // [rsp+A0h] [rbp-C8h] BYREF

  v3 = (__int64 *)a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2085;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2085);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2085);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5178;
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
LABEL_15:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v23);
      }
    }
    return v5;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Destination = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v7 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v7 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v7, 8uLL);
  }
  else
  {
    Destination = *v3;
  }
  v26 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27, Destination, Current, &v26, 0, 1);
  v8 = v26;
  if ( !v26 )
  {
    v5 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 5212;
LABEL_14:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
    goto LABEL_15;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED(
    (DXGDEVICEACCESSLOCKSHARED *)v28,
    *((struct DXGDEVICE **)v26 + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v29, *((_QWORD *)v8 + 2), 0, v12, 0);
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
  if ( v13 >= 0 )
  {
    v16 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL);
    if ( *((_BYTE *)v8 + 438) )
    {
      ContextSchedulingPriority = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(
                                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v16 + 16) + 4712LL),
                                    (struct DXGPROCESS *)Current,
                                    v8,
                                    (int *)&Destination + 1,
                                    1u);
      v5 = ContextSchedulingPriority;
      if ( ContextSchedulingPriority < 0 )
      {
        WdLogSingleEntry1(3LL, ContextSchedulingPriority);
        WdLogGlobalForLineNumber = 5234;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
        goto LABEL_14;
      }
    }
    else
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v16 + 736) + 8LL);
      if ( (*((_DWORD *)v8 + 98) & 0x10) != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(v18 + 376))(*((_QWORD *)v8 + 35));
      }
      else
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD))(v18 + 368))(*((_QWORD *)v8 + 32));
      }
      HIDWORD(Destination) = v19;
    }
    if ( CurrentThreadPreviousMode == 1 )
    {
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (__int64 *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v3, &Destination, 8uLL);
    }
    else
    {
      *v3 = Destination;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
    return 0LL;
  }
  else
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v28);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v23);
    }
    return (unsigned int)v13;
  }
}
