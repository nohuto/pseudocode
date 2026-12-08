/*
 * XREFs of DxgkQueryResourceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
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

__int64 __fastcall DxgkQueryResourceInfo(_OWORD *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rsi
  const volatile void *v5; // rdx
  struct DXGDEVICE *v6; // rsi
  __int64 v7; // r9
  int v8; // eax
  unsigned int v9; // r14d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGDEVICE *v20; // [rsp+50h] [rbp-128h] BYREF
  int v21; // [rsp+58h] [rbp-120h] BYREF
  __int64 v22; // [rsp+60h] [rbp-118h]
  char v23; // [rsp+68h] [rbp-110h]
  struct DXGDEVICE *v24; // [rsp+70h] [rbp-108h] BYREF
  struct DXGDEVICE *v25; // [rsp+78h] [rbp-100h] BYREF
  char v26; // [rsp+80h] [rbp-F8h]
  struct _D3DKMT_QUERYRESOURCEINFO Destination; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE v28[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2004);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2004);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    memset(&Destination, 0, sizeof(Destination));
    v5 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v5, 0x20uLL);
    v24 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, Destination.hDevice, Current, &v24);
    v6 = v24;
    if ( v24 )
    {
      v25 = v24;
      v26 = 0;
      DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v25);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, (__int64)v6, 0, v7, 0);
      v8 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v6, v8);
        WdLogGlobalForLineNumber = 11179;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
        if ( v25 && v26 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
          KeLeaveCriticalRegion();
        }
        if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
        if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
        }
        return v9;
      }
      else
      {
        v10 = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>(
                (__int64)v6,
                &Destination,
                Destination.hGlobalShare);
        if ( v10 < 0 )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
          if ( v25 && v26 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
            KeLeaveCriticalRegion();
          }
          if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
          if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
          }
          return (unsigned int)v10;
        }
        else
        {
          if ( a1 + 2 < a1 || (unsigned __int64)(a1 + 2) > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *(struct _D3DKMT_QUERYRESOURCEINFO *)a1 = Destination;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
          if ( v25 && v26 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v25 + 17));
            KeLeaveCriticalRegion();
          }
          if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
          if ( v23 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v21);
            }
          }
          return 0LL;
        }
      }
    }
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 11165;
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
    if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11140;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v21);
  }
  return 3221225485LL;
}
