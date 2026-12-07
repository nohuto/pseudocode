/*
 * XREFs of DxgkGetAllocationPriority
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetAllocationPriority(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  struct _KTHREAD **Current; // rsi
  unsigned int AllocationPriority; // edi
  DXGDEVICE *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // [rsp+50h] [rbp-118h] BYREF
  __int64 v16; // [rsp+58h] [rbp-110h]
  char v17; // [rsp+60h] [rbp-108h]
  _BYTE v18[8]; // [rsp+68h] [rbp-100h] BYREF
  struct DXGDEVICE *v19; // [rsp+70h] [rbp-F8h] BYREF
  struct _D3DKMT_GETALLOCATIONPRIORITY Destination; // [rsp+78h] [rbp-F0h] BYREF
  _BYTE v21[24]; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v22[160]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = (const volatile void *)a1;
  v15 = -1;
  v16 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2138;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2138);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2138);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    AllocationPriority = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11004;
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
LABEL_12:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v15);
      }
    }
    return AllocationPriority;
  }
  memset(&Destination, 0, sizeof(Destination));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x20uLL);
  v19 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v18, Destination.hDevice, Current, &v19);
  v6 = v19;
  if ( !v19 )
  {
    AllocationPriority = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 11029;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_11:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v18);
    goto LABEL_12;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v21, v19);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v22, (__int64)v6, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v22, 0LL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    AllocationPriority = DXGDEVICE::GetAllocationPriority(v6, &Destination, 1);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v21);
    goto LABEL_11;
  }
  WdLogSingleEntry2(3LL, (__int64)v6, v11);
  WdLogGlobalForLineNumber = 11043;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v21);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v18);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
  if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v15);
  }
  return v12;
}
