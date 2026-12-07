/*
 * XREFs of ?DxgkCddQueryResourceInfo@@YAJPEAU_D3DKMT_QUERYRESOURCEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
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

__int64 __fastcall DxgkCddQueryResourceInfo(struct _D3DKMT_QUERYRESOURCEINFO *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rax
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v6; // rbx
  int v7; // esi
  unsigned int Resource; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // [rsp+28h] [rbp-E0h]
  struct DXGDEVICE *v15; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+70h] [rbp-98h]
  struct DXGDEVICE *v18; // [rsp+78h] [rbp-90h] BYREF
  __int64 v19; // [rsp+80h] [rbp-88h] BYREF
  char v20; // [rsp+88h] [rbp-80h]
  _BYTE v21[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v22[64]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v23[64]; // [rsp+E0h] [rbp-28h] BYREF
  struct DXGDEVICE *v24; // [rsp+120h] [rbp+18h]
  char v25; // [rsp+128h] [rbp+20h]

  LODWORD(v16[0]) = -1;
  v16[1] = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    LOBYTE(v17) = 1;
    LODWORD(v16[0]) = 3035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3035);
    }
  }
  else
  {
    LOBYTE(v17) = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)v16, 3035);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    Resource = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1578;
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
    goto LABEL_11;
  }
  hDevice = a1->hDevice;
  v18 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v15, hDevice, Current, &v18);
  v6 = v18;
  if ( !v18 )
  {
    Resource = -1073741811;
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    v14 = a1->hDevice;
    WdLogGlobalForLineNumber = 1592;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v15 )
    {
LABEL_9:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v15 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v15 + 2), v15);
      }
    }
LABEL_11:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v16);
    if ( (_BYTE)v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v16[0]);
      }
    }
    return Resource;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v19, v18);
  COREACCESS::COREACCESS((COREACCESS *)v22, *(struct DXGADAPTER *const *)(*((_QWORD *)v6 + 2) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v23, *(struct DXGADAPTER *const *)(*((_QWORD *)v6 + 2) + 16LL));
  v24 = v6;
  v25 = 0;
  v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, 0LL);
  if ( v7 >= 0 )
  {
    Resource = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFO>((__int64)v6, a1, a1->hGlobalShare);
    COREACCESS::~COREACCESS((COREACCESS *)v23);
    COREACCESS::~COREACCESS((COREACCESS *)v22);
    if ( v20 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
      KeLeaveCriticalRegion();
    }
    if ( !v15 )
    {
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v19);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v15);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v16);
  if ( (_BYTE)v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v16[0]);
  }
  return (unsigned int)v7;
}
