/*
 * XREFs of DxgkInvalidateCache
 * Callers:
 *     ?VmBusInvalidateCache@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VidMmInvalidateCache@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K4@Z
 *     ?VmBusSendInvalidateCache@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@II_K1@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkInvalidateCache(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v3; // rdi
  struct _KTHREAD **Current; // rsi
  struct DXGDEVICE *v5; // rdi
  __int64 v6; // r9
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONG_PTR Count; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  struct VIDMM_MULTI_ALLOC *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-118h] BYREF
  __int64 v22; // [rsp+58h] [rbp-110h]
  char v23; // [rsp+60h] [rbp-108h]
  _EX_RUNDOWN_REF *v24; // [rsp+68h] [rbp-100h] BYREF
  _BYTE v25[8]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-F0h] BYREF
  struct DXGDEVICE *v27; // [rsp+88h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-D8h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-C8h]
  _BYTE v30[160]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = (unsigned __int64 *)a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2122;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2122);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2122);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 34;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 34LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v21);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v29 = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (unsigned __int64 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  }
  else
  {
    Destination = *(_OWORD *)v3;
    v29 = v3[2];
  }
  v27 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v25, Destination, Current, &v27);
  v5 = v27;
  if ( !v27 )
  {
    WdLogSingleEntry1(2LL, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 66;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified",
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_33:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
    goto LABEL_34;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26,
    v27);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, (__int64)v5, 0, v6, 0);
  v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
  if ( v7 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v21);
    }
    return (unsigned int)v7;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v24, DWORD1(Destination));
  if ( !v24 )
  {
    WdLogSingleEntry2(3LL, (__int64)v5, DWORD1(Destination));
    WdLogGlobalForLineNumber = 87;
LABEL_32:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
    goto LABEL_33;
  }
  Count = v24[1].Count;
  if ( (struct DXGDEVICE *)Count != v5 )
  {
    WdLogSingleEntry2(2LL, Count, (__int64)v5);
    WdLogGlobalForLineNumber = 96;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between allocation device 0x%p and paging queue device 0x%p",
      v24[1].Count,
      (__int64)v5,
      0LL,
      0LL,
      0LL);
    goto LABEL_32;
  }
  if ( (*((_BYTE *)v5 + 1917) & 1) != 0 )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) < 0x2Bu )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 105;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
      }
      return 3221225473LL;
    }
    v14 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendInvalidateCache(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v5 + 2) + 16LL) + 4712LL),
            (struct DXGPROCESS *)Current,
            *((_DWORD *)v5 + 118),
            HIDWORD(v24[2].Ptr),
            v29,
            *((unsigned __int64 *)&Destination + 1));
  }
  else
  {
    v15 = (struct VIDMM_MULTI_ALLOC *)v24[3].Count;
    if ( !v15 )
    {
      WdLogSingleEntry3(3LL, (__int64)v5, DWORD1(Destination), (__int64)v24);
      WdLogGlobalForLineNumber = 124;
      goto LABEL_32;
    }
    v14 = VIDMM_EXPORT::VidMmInvalidateCache(
            *(VIDMM_EXPORT **)(*((_QWORD *)v5 + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)v5 + 2) + 768LL),
            (struct DXGPROCESS *)Current,
            0LL,
            v15,
            *((unsigned __int64 *)&Destination + 1),
            v29);
  }
  v18 = v14;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v24);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v26);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v25);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
  }
  return v18;
}
