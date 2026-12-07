/*
 * XREFs of ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GdiNodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddOpenResource(
        struct _D3DKMT_OPENRESOURCE *a1,
        UINT a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v10; // rdi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v12; // rsi
  __int64 v13; // rax
  int v14; // r14d
  int v15; // esi
  D3DKMT_HANDLE hAllocation; // r14d
  __int64 v17; // rax
  struct _KTHREAD *v18; // rbx
  int v19; // edx
  __int64 v20; // rbx
  struct DXGDEVICE *v21; // rdi
  ADAPTER_RENDER *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // [rsp+20h] [rbp-E0h]
  struct DXGDEVICE *v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  char v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  char v40; // [rsp+80h] [rbp-80h]
  struct DXGDEVICE *v41; // [rsp+88h] [rbp-78h] BYREF
  char v42[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h]
  char v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[64]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v48[64]; // [rsp+F8h] [rbp-8h] BYREF
  struct DXGDEVICE *v49; // [rsp+138h] [rbp+38h]
  char v50; // [rsp+140h] [rbp+40h]

  v35 = -1;
  v38 = (__int64)a4;
  v45 = (__int64)a6;
  v36 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v37 = 1;
    v35 = 3034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3034);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 3034);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v10 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1850;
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
LABEL_44:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    v30 = v37 == 0;
    goto LABEL_45;
  }
  hDevice = a1->hDevice;
  v41 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v34, hDevice, Current, &v41);
  v12 = v41;
  if ( !v41 )
  {
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    v33 = a1->hDevice;
    WdLogGlobalForLineNumber = 1862;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v33,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v34 && _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v34 + 2), v34);
    }
    goto LABEL_44;
  }
  if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
  {
    WdLogSingleEntry2(3LL, (__int64)v41, -1073741811LL);
    WdLogGlobalForLineNumber = 1872;
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
    goto LABEL_44;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v39, v41);
  v13 = *((_QWORD *)v12 + 2);
  v44 = 0;
  v43 = *(_QWORD *)(v13 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
  COREACCESS::COREACCESS((COREACCESS *)v47, *(struct DXGADAPTER *const *)(*((_QWORD *)v12 + 2) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v48, *(struct DXGADAPTER *const *)(*((_QWORD *)v12 + 2) + 16LL));
  v49 = v12;
  v50 = 0;
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v46, 0LL);
  if ( v14 >= 0 )
  {
    v15 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
            (ADAPTER_RENDER **)v12,
            (__int64)a1,
            a1->hGlobalShare,
            0LL,
            a2,
            (struct COREDEVICEACCESS *)&v46,
            0,
            a3,
            (unsigned int *)v38,
            (unsigned __int64 *)v45);
    if ( v15 < 0 )
    {
      COREACCESS::~COREACCESS((COREACCESS *)v48);
      COREACCESS::~COREACCESS((COREACCESS *)v47);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
      if ( v40 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
        KeLeaveCriticalRegion();
      }
      if ( !v34 )
      {
        goto LABEL_35;
      }
      goto LABEL_33;
    }
    hAllocation = a1->pOpenAllocationInfo->hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v10 + 31);
    v17 = (hAllocation >> 6) & 0xFFFFFF;
    if ( (unsigned int)v17 < *((_DWORD *)v10 + 74) )
    {
      v18 = v10[35];
      v19 = *((_DWORD *)v18 + 4 * v17 + 2);
      if ( ((hAllocation >> 25) & 0x60) == (*((_BYTE *)v18 + 16 * v17 + 8) & 0x60)
        && (v19 & 0x2000) == 0
        && (v19 & 0x1F) != 0 )
      {
        if ( (*((_BYTE *)v18 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v20 = *((_QWORD *)v18 + 2 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF));
          goto LABEL_14;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v20 = 0LL;
LABEL_14:
    _InterlockedAdd((volatile signed __int32 *)v10 + 66, 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)v10 + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v20 )
    {
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v46);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v39);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      v30 = v37 == 0;
LABEL_45:
      if ( !v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v35);
      }
      return 3221225485LL;
    }
    v21 = v41;
    v22 = (ADAPTER_RENDER *)*((_QWORD *)v41 + 2);
    if ( !ADAPTER_RENDER::GdiNodeSupportsGpuVa(v22)
      || (v15 = MapGpuVirtualAddressToAllocation(v22, (struct DXGALLOCATION *)v20), v15 >= 0) )
    {
      if ( a5 )
      {
        *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v21 + 2) + 760LL) + 8LL)
                                                        + 632LL))(*(_QWORD *)(v20 + 24));
      }
      COREACCESS::~COREACCESS((COREACCESS *)v48);
      COREACCESS::~COREACCESS((COREACCESS *)v47);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
      if ( v40 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v34 && _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v34 + 2), v34);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
      if ( v37 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v35);
        }
      }
      return 0LL;
    }
    DXGDEVICE::DestroyAllocationInternal(
      v21,
      0,
      0LL,
      *(struct DXGRESOURCE **)(v20 + 40),
      0LL,
      DXGDEVICE::DestroyFlagsDefault);
    COREACCESS::~COREACCESS((COREACCESS *)v48);
    COREACCESS::~COREACCESS((COREACCESS *)v47);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
    if ( v40 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v39 + 136));
      KeLeaveCriticalRegion();
    }
    if ( !v34 )
    {
      goto LABEL_35;
    }
LABEL_33:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v34 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v34 + 2), v34);
    }
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v35);
    }
    return (unsigned int)v15;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v46);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v42);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v39);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v34);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
  }
  return (unsigned int)v14;
}
