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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v9; // rbx
  __int64 v10; // rax
  struct DXGADAPTER *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v29; // ecx
  __int64 v30; // r8
  int v31; // edx
  _EX_RUNDOWN_REF *v32; // rdx
  struct DXGDEVICE *v33; // rbx
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  struct DXGDEVICE *v36; // [rsp+50h] [rbp-B0h] BYREF
  _EX_RUNDOWN_REF *v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  char v40; // [rsp+70h] [rbp-90h]
  struct DXGDEVICE *v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  char v43; // [rsp+88h] [rbp-78h]
  _BYTE v44[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h]
  char v46; // [rsp+A0h] [rbp-60h]
  _BYTE v47[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v48[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v49[64]; // [rsp+F8h] [rbp-8h] BYREF
  struct DXGDEVICE *v50; // [rsp+138h] [rbp+38h]
  char v51; // [rsp+140h] [rbp+40h]

  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 3006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3006);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 3006);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v7 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1458;
    v25 = PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v25,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
  hDevice = a1->hDevice;
  v41 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v36, hDevice, Current, &v41);
  v9 = v41;
  if ( !v41 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v7);
    v34 = a1->hDevice;
    WdLogGlobalForLineNumber = 1468;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v34,
      v7,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v38);
    }
    return 3221225485LL;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v42, v41);
  v10 = *((_QWORD *)v9 + 2);
  v46 = 0;
  v45 = *(_QWORD *)(v10 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  COREACCESS::COREACCESS((COREACCESS *)v48, *(struct DXGADAPTER *const *)(*((_QWORD *)v9 + 2) + 16LL));
  v11 = (struct DXGADAPTER *)*((_QWORD *)v9 + 237);
  if ( !v11 )
  {
    v11 = *(struct DXGADAPTER **)(*((_QWORD *)v9 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v49, v11);
  v50 = v9;
  v12 = *((_QWORD *)v9 + 237);
  if ( v12 == *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL) || (v51 = 1, !v12) )
  {
    v51 = 0;
  }
  v13 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = DXGDEVICE::Lock(v9, a1, (struct COREDEVICEACCESS *)v47, 1);
    v16 = v15;
    if ( v15 >= 0 )
    {
LABEL_13:
      COREACCESS::~COREACCESS((COREACCESS *)v49);
      COREACCESS::~COREACCESS((COREACCESS *)v48);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
      if ( v43 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v36 && _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      if ( v40 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v38);
        }
      }
      return (unsigned int)v16;
    }
    hAllocation = a1->hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v7 + 248));
    v29 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v29 < *(_DWORD *)(v7 + 296) )
    {
      v30 = *(_QWORD *)(v7 + 280);
      v31 = *(_DWORD *)(v30 + 16LL * v29 + 8);
      if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v30 + 16LL * v29 + 8) & 0x60)
        && (v31 & 0x2000) == 0
        && (v31 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v30 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v32 = *(_EX_RUNDOWN_REF **)(v30 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF));
          goto LABEL_46;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v32 = 0LL;
LABEL_46:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v37, v32);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v7 + 248), 0);
    KeLeaveCriticalRegion();
    v33 = v41;
    WdLogSingleEntry5(2LL, v16, (__int64)v41, v7, a1->hAllocation, (__int64)v37);
    v35 = a1->hAllocation;
    WdLogGlobalForLineNumber = 1494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
      v16,
      (__int64)v33,
      v7,
      v35,
      (__int64)v37);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v37);
    goto LABEL_13;
  }
  WdLogSingleEntry3(4LL, v13, (__int64)v9, v7);
  WdLogGlobalForLineNumber = 1484;
  COREACCESS::~COREACCESS((COREACCESS *)v49);
  COREACCESS::~COREACCESS((COREACCESS *)v48);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  if ( v43 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
    KeLeaveCriticalRegion();
  }
  if ( v36 && _InterlockedExchangeAdd64((volatile signed __int64 *)v36 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v36 + 2), v36);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v38);
  }
  return v14;
}
