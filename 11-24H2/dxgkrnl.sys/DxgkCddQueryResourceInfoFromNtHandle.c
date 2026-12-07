/*
 * XREFs of ?DxgkCddQueryResourceInfoFromNtHandle@@YAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddQueryResourceInfoFromNtHandle(
        struct _D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE *a1,
        __int64 a2,
        __int64 a3)
{
  struct _KTHREAD **Current; // rax
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v6; // rdi
  int Resource; // ebx
  HANDLE hNtHandle; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // r8
  PVOID v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 Object; // [rsp+20h] [rbp-E0h]
  struct DXGDEVICE *v16; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v17; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  char v20; // [rsp+70h] [rbp-90h]
  int v21; // [rsp+78h] [rbp-88h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  char v23; // [rsp+88h] [rbp-78h]
  _BYTE v24[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v26[64]; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGDEVICE *v27; // [rsp+118h] [rbp+18h]
  char v28; // [rsp+120h] [rbp+20h]

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 3056;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3056);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 3056);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    Resource = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1630;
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
  hDevice = a1->hDevice;
  v17 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v16, hDevice, Current, &v17);
  v6 = v17;
  if ( v17 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v19, v17);
    COREACCESS::COREACCESS((COREACCESS *)v25, *(struct DXGADAPTER *const *)(*((_QWORD *)v6 + 2) + 16LL));
    COREACCESS::COREACCESS((COREACCESS *)v26, *(struct DXGADAPTER *const *)(*((_QWORD *)v6 + 2) + 16LL));
    v27 = v6;
    v28 = 0;
    Resource = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v24, 0LL);
    if ( Resource >= 0 )
    {
      hNtHandle = a1->hNtHandle;
      v18 = 0LL;
      v9 = ObReferenceObjectByHandle(hNtHandle, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v18, 0LL);
      v11 = v18;
      Resource = v9;
      if ( v9 == STATUS_OBJECT_TYPE_MISMATCH )
      {
        WdLogSingleEntry3(3LL, (__int64)v6, (__int64)a1->hNtHandle, -1073741788LL);
        WdLogGlobalForLineNumber = 1674;
        COREACCESS::~COREACCESS((COREACCESS *)v26);
        COREACCESS::~COREACCESS((COREACCESS *)v25);
        if ( v20 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
          KeLeaveCriticalRegion();
        }
        if ( !v16 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        if ( v9 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)v6, (__int64)a1->hNtHandle, v9);
          WdLogGlobalForLineNumber = 1682;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v24);
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v19);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v16);
LABEL_13:
          if ( v11 )
          {
            ObfDereferenceObject(v11);
          }
          goto LABEL_15;
        }
        Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>(
                     (__int64)v6,
                     a1,
                     v10,
                     (__int64)v18);
        COREACCESS::~COREACCESS((COREACCESS *)v26);
        COREACCESS::~COREACCESS((COREACCESS *)v25);
        if ( v20 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
          KeLeaveCriticalRegion();
        }
        if ( !v16 )
        {
          goto LABEL_13;
        }
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
      }
      goto LABEL_13;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v26);
    COREACCESS::~COREACCESS((COREACCESS *)v25);
    if ( v20 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    Resource = -1073741811;
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    Object = a1->hDevice;
    WdLogGlobalForLineNumber = 1644;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Object,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v16 + 2), v16);
  }
LABEL_15:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
  }
  return (unsigned int)Resource;
}
