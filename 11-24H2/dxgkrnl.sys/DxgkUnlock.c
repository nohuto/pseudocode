/*
 * XREFs of DxgkUnlock
 * Callers:
 *     ?VmBusUnlock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUnlock(__int64 a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_UNLOCK *v3; // rdi
  __int64 v4; // rcx
  char CurrentThreadPreviousMode; // si
  struct _KTHREAD **Current; // r14
  struct DXGDEVICE *v7; // rdi
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // r9
  const char *v13; // rdx
  unsigned __int64 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+50h] [rbp-118h] BYREF
  __int64 v18; // [rsp+58h] [rbp-110h]
  char v19; // [rsp+60h] [rbp-108h]
  struct DXGDEVICE *v20; // [rsp+68h] [rbp-100h] BYREF
  struct DXGDEVICE *v21; // [rsp+70h] [rbp-F8h] BYREF
  struct _D3DKMT_UNLOCK Destination; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v23; // [rsp+88h] [rbp-E0h] BYREF
  int v24; // [rsp+90h] [rbp-D8h]
  _BYTE v25[160]; // [rsp+A0h] [rbp-C8h] BYREF

  v3 = (struct _D3DKMT_UNLOCK *)a1;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2012);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2012);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v4);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 735;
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
LABEL_16:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v17);
      }
    }
    return v8;
  }
  Destination = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (struct _D3DKMT_UNLOCK *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x10uLL);
  }
  else
  {
    Destination = *v3;
  }
  v21 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, Destination.hDevice, Current, &v21);
  v7 = v21;
  if ( !v21 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 767;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_13;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v23,
    v21);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v25, (__int64)v7, 2, v12, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v25, v13);
  if ( *((_DWORD *)v7 + 152) != 4 )
  {
    Destination.hDevice = 0;
    v8 = DXGDEVICE::Unlock(v21, &Destination, CurrentThreadPreviousMode == 1);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
    if ( v24 )
    {
      v14 = (unsigned __int64 *)(v23 + 144);
      _InterlockedAdd((volatile signed __int32 *)(v23 + 160), 0xFFFFFFFF);
      ExReleasePushLockSharedEx(v14, 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
    }
    KeLeaveCriticalRegion();
LABEL_13:
    if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
    }
    goto LABEL_16;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v23);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v20);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
  }
  return 0LL;
}
