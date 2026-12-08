/*
 * XREFs of ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddLock(struct _D3DKMT_LOCK *a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rax
  __int64 v5; // rsi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // rax
  struct DXGADAPTER *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 CurrentProcess; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v25; // ecx
  __int64 v26; // r8
  int v27; // edx
  _EX_RUNDOWN_REF *v28; // rdx
  struct DXGDEVICE *v29; // rbx
  __int64 v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+38h] [rbp-C8h]
  struct DXGDEVICE *v32; // [rsp+50h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v33; // [rsp+58h] [rbp-A8h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  char v36; // [rsp+70h] [rbp-90h]
  struct DXGDEVICE *v37; // [rsp+78h] [rbp-88h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  char v39; // [rsp+88h] [rbp-78h]
  _BYTE v40[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h]
  char v42; // [rsp+A0h] [rbp-60h]
  _BYTE v43[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v44[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v45[64]; // [rsp+F8h] [rbp-8h] BYREF
  struct DXGDEVICE *v46; // [rsp+138h] [rbp+38h]
  char v47; // [rsp+140h] [rbp+40h]

  v34 = -1;
  v35 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 3006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3006);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 3006);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1454;
    v21 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v21,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
  hDevice = a1->hDevice;
  v37 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v32, hDevice, Current, &v37);
  v7 = v37;
  if ( !v37 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v5);
    v30 = a1->hDevice;
    WdLogGlobalForLineNumber = 1464;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v30,
      v5,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v34);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v38, v37);
  v8 = *((_QWORD *)v7 + 2);
  v42 = 0;
  v41 = *(_QWORD *)(v8 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  COREACCESS::COREACCESS((COREACCESS *)v44, *(struct DXGADAPTER *const *)(*((_QWORD *)v7 + 2) + 16LL));
  v9 = (struct DXGADAPTER *)*((_QWORD *)v7 + 237);
  if ( !v9 )
  {
    v9 = *(struct DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v45, v9);
  v46 = v7;
  v10 = *((_QWORD *)v7 + 237);
  if ( v10 == *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) || (v47 = 1, !v10) )
  {
    v47 = 0;
  }
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v43, 0LL);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = DXGDEVICE::Lock(v7, a1, (struct COREDEVICEACCESS *)v43, 1);
    v14 = v13;
    if ( v13 >= 0 )
    {
LABEL_13:
      COREACCESS::~COREACCESS((COREACCESS *)v45);
      COREACCESS::~COREACCESS((COREACCESS *)v44);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
      if ( v39 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
      if ( v36 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v34);
        }
      }
      return (unsigned int)v14;
    }
    hAllocation = a1->hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v5 + 248));
    v25 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v25 < *(_DWORD *)(v5 + 296) )
    {
      v26 = *(_QWORD *)(v5 + 280);
      v27 = *(_DWORD *)(v26 + 16LL * v25 + 8);
      if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v26 + 16LL * v25 + 8) & 0x60)
        && (v27 & 0x2000) == 0
        && (v27 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v26 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v28 = *(_EX_RUNDOWN_REF **)(v26 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF));
          goto LABEL_46;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v28 = 0LL;
LABEL_46:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v33, v28);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 248), 0);
    KeLeaveCriticalRegion();
    v29 = v37;
    WdLogSingleEntry5(2LL, v14, (__int64)v37, v5, a1->hAllocation, (__int64)v33);
    v31 = a1->hAllocation;
    WdLogGlobalForLineNumber = 1490;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
      v14,
      (__int64)v29,
      v5,
      v31,
      (__int64)v33);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v33);
    goto LABEL_13;
  }
  WdLogSingleEntry3(4LL, v11, (__int64)v7, v5);
  WdLogGlobalForLineNumber = 1480;
  COREACCESS::~COREACCESS((COREACCESS *)v45);
  COREACCESS::~COREACCESS((COREACCESS *)v44);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v40);
  if ( v39 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
    KeLeaveCriticalRegion();
  }
  if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v34);
  }
  return v12;
}
