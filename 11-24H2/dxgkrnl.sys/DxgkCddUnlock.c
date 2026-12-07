/*
 * XREFs of ?DxgkCddUnlock@@YAJPEAU_D3DKMT_UNLOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddUnlock(struct _D3DKMT_UNLOCK *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DXGADAPTER *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+28h] [rbp-D8h]
  struct DXGDEVICE *v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  char v29; // [rsp+68h] [rbp-98h]
  struct DXGDEVICE *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  char v32; // [rsp+80h] [rbp-80h]
  _BYTE v33[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v35[64]; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGDEVICE *v36; // [rsp+118h] [rbp+18h]
  char v37; // [rsp+120h] [rbp+20h]

  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 3007;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3007);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 3007);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1522;
    v11 = PsGetCurrentProcess(v10, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v11,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v27);
      }
    }
    return 3221225485LL;
  }
  hDevice = a1->hDevice;
  v30 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v26, hDevice, Current, &v30);
  v13 = v30;
  if ( !v30 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v7);
    v25 = a1->hDevice;
    WdLogGlobalForLineNumber = 1532;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v25,
      v7,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v26);
    goto LABEL_9;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31, v30);
  COREACCESS::COREACCESS((COREACCESS *)v34, *(struct DXGADAPTER *const *)(*((_QWORD *)v13 + 2) + 16LL));
  v17 = (struct DXGADAPTER *)*((_QWORD *)v13 + 237);
  if ( !v17 )
  {
    v17 = *(struct DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v35, v17);
  v36 = v13;
  v18 = *((_QWORD *)v13 + 237);
  if ( v18 == *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) || (v37 = 1, !v18) )
  {
    v37 = 0;
  }
  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v33, 0LL) >= 0 )
  {
    v21 = DXGDEVICE::Unlock(v13, a1, 0);
    v22 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry3(2LL, v21, (__int64)v13, v7);
      WdLogGlobalForLineNumber = 1556;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DxgkCddUnlock failed 0x%I64x 0x%I64x",
        v22,
        (__int64)v13,
        v7,
        0LL,
        0LL);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v35);
    COREACCESS::~COREACCESS((COREACCESS *)v34);
    if ( v32 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
    }
    return (unsigned int)v22;
  }
  else
  {
    COREACCESS::~COREACCESS((COREACCESS *)v35);
    COREACCESS::~COREACCESS((COREACCESS *)v34);
    if ( v32 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v26 && _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v26 + 2), v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v27);
    }
    return 0LL;
  }
}
