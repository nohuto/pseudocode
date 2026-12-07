/*
 * XREFs of DxgkQueryResourceInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryResourceInfoFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rsi
  const volatile void *v5; // rdx
  struct DXGDEVICE *v6; // rsi
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // r14d
  NTSTATUS v10; // eax
  __int64 v11; // r8
  PVOID v12; // r15
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  struct DXGDEVICE *v25; // [rsp+50h] [rbp-138h] BYREF
  int v26; // [rsp+58h] [rbp-130h] BYREF
  __int64 v27; // [rsp+60h] [rbp-128h]
  char v28; // [rsp+68h] [rbp-120h]
  PVOID Object; // [rsp+70h] [rbp-118h] BYREF
  struct DXGDEVICE *v30; // [rsp+78h] [rbp-110h] BYREF
  char v31; // [rsp+80h] [rbp-108h]
  struct DXGDEVICE *v32; // [rsp+88h] [rbp-100h] BYREF
  __int128 Destination; // [rsp+90h] [rbp-F8h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-E8h]
  __int64 v35; // [rsp+B0h] [rbp-D8h]
  _BYTE v36[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2073;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2073);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2073);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11205;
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
LABEL_27:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v26);
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x20uLL);
  v32 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v25, Destination, Current, &v32);
  v6 = v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 11230;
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
    if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
    }
    goto LABEL_27;
  }
  v30 = v32;
  v31 = 0;
  DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v30);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v6, 0, v7, 0);
  v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, v8);
    WdLogGlobalForLineNumber = 11244;
LABEL_56:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v30);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v25);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v26);
    }
    return v9;
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(
          *((HANDLE *)&Destination + 1),
          0x20000u,
          g_pDxgkSharedAllocationObjectType,
          1,
          &Object,
          0LL);
  v9 = v10;
  v12 = Object;
  if ( v10 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v10 >= 0 )
    {
      v13 = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
              (__int64)v6,
              &Destination,
              v11,
              (__int64)Object);
      ObfDereferenceObject(v12);
      if ( v13 < 0 )
      {
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        if ( v30 && v31 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v30 + 17));
          KeLeaveCriticalRegion();
        }
        if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v26);
        }
        return (unsigned int)v13;
      }
      else
      {
        if ( a1 + 40 < a1 || a1 + 40 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *(_OWORD *)a1 = Destination;
        *(_OWORD *)(a1 + 16) = v34;
        *(_QWORD *)(a1 + 32) = v35;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
        if ( v30 && v31 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v30 + 17));
          KeLeaveCriticalRegion();
        }
        if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
        if ( v28 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v26);
          }
        }
        return 0LL;
      }
    }
    WdLogSingleEntry3(3LL, (__int64)v6, *((__int64 *)&Destination + 1), v10);
    WdLogGlobalForLineNumber = 11271;
    goto LABEL_56;
  }
  WdLogSingleEntry3(3LL, (__int64)v6, *((__int64 *)&Destination + 1), -1073741788LL);
  WdLogGlobalForLineNumber = 11263;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
  if ( v30 && v31 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)v30 + 17));
    KeLeaveCriticalRegion();
  }
  if ( v25 && _InterlockedExchangeAdd64((volatile signed __int64 *)v25 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v25 + 2), v25);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v26);
  }
  return 3221225508LL;
}
