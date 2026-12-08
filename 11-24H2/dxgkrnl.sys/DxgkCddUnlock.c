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
  __int64 v5; // r14
  __int64 CurrentProcess; // rax
  __int64 v7; // rax
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGADAPTER *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // [rsp+28h] [rbp-D8h]
  struct DXGDEVICE *v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h]
  char v25; // [rsp+68h] [rbp-98h]
  struct DXGDEVICE *v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  char v28; // [rsp+80h] [rbp-80h]
  _BYTE v29[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[64]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v31[64]; // [rsp+D8h] [rbp-28h] BYREF
  struct DXGDEVICE *v32; // [rsp+118h] [rbp+18h]
  char v33; // [rsp+120h] [rbp+20h]

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 3007;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3007);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 3007);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1522;
    v7 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v7,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v23);
      }
    }
    return 3221225485LL;
  }
  hDevice = a1->hDevice;
  v26 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v22, hDevice, Current, &v26);
  v9 = v26;
  if ( !v26 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v5);
    v21 = a1->hDevice;
    WdLogGlobalForLineNumber = 1532;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v21,
      v5,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v22);
    goto LABEL_9;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v27, v26);
  COREACCESS::COREACCESS((COREACCESS *)v30, *(struct DXGADAPTER *const *)(*((_QWORD *)v9 + 2) + 16LL));
  v13 = (struct DXGADAPTER *)*((_QWORD *)v9 + 237);
  if ( !v13 )
  {
    v13 = *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v31, v13);
  v32 = v9;
  v14 = *((_QWORD *)v9 + 237);
  if ( v14 == *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) || (v33 = 1, !v14) )
  {
    v33 = 0;
  }
  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL) >= 0 )
  {
    v17 = DXGDEVICE::Unlock(v9, a1, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(2LL, v17, (__int64)v9, v5);
      WdLogGlobalForLineNumber = 1556;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DxgkCddUnlock failed 0x%I64x 0x%I64x",
        v18,
        (__int64)v9,
        v5,
        0LL,
        0LL);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v31);
    COREACCESS::~COREACCESS((COREACCESS *)v30);
    if ( v28 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
    }
    return (unsigned int)v18;
  }
  else
  {
    COREACCESS::~COREACCESS((COREACCESS *)v31);
    COREACCESS::~COREACCESS((COREACCESS *)v30);
    if ( v28 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
      KeLeaveCriticalRegion();
    }
    if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v23);
    }
    return 0LL;
  }
}
