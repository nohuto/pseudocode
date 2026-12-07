/*
 * XREFs of DxgkReclaimAllocations
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReclaimAllocations(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rdi
  struct _KTHREAD **Current; // rsi
  char CurrentThreadPreviousMode; // al
  char v6; // r14
  DXGDEVICE *v7; // rsi
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // [rsp+50h] [rbp-158h] BYREF
  __int64 v15; // [rsp+58h] [rbp-150h]
  char v16; // [rsp+60h] [rbp-148h]
  struct DXGDEVICE *v17; // [rsp+68h] [rbp-140h] BYREF
  struct DXGDEVICE *v18; // [rsp+70h] [rbp-138h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-130h] BYREF
  __int128 v20; // [rsp+88h] [rbp-120h]
  __int64 v21; // [rsp+98h] [rbp-110h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-108h] BYREF
  _D3DKMT_RECLAIMALLOCATIONS2 v23; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v24[160]; // [rsp+E0h] [rbp-C8h] BYREF

  v3 = (__int128 *)a1;
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2071);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12511;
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
    goto LABEL_15;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v6 = CurrentThreadPreviousMode == 1;
  Destination = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int128 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x28uLL);
  }
  else
  {
    Destination = *v3;
    v20 = v3[1];
    v21 = *((_QWORD *)v3 + 4);
  }
  v23.hPagingQueue = 0;
  v23.NumAllocations = v21;
  v23.pResources = (D3DKMT_HANDLE *)*((_QWORD *)&Destination + 1);
  *(_OWORD *)&v23.HandleList = v20;
  v23.PagingFenceValue = 0LL;
  v18 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v17, Destination, Current, &v18);
  v7 = v18;
  if ( !v18 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 12552;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( !v17 )
    {
      goto LABEL_15;
    }
    goto LABEL_13;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22,
    v18);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v24, (__int64)v7, 0, v8, 0);
  v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, v9);
    WdLogGlobalForLineNumber = 12564;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v17);
    goto LABEL_15;
  }
  v10 = DXGDEVICE::ReclaimAllocations(v7, 0LL, &v23, v6);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v22);
  if ( v17 )
  {
LABEL_13:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v17 + 2), v17);
    }
  }
LABEL_15:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v14);
  }
  return v10;
}
