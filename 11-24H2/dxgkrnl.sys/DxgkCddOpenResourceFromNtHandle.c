/*
 * XREFs of ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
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

__int64 __fastcall DxgkCddOpenResourceFromNtHandle(
        struct _D3DKMT_OPENRESOURCEFROMNTHANDLE *a1,
        unsigned int a2,
        struct _EPROCESS *a3,
        unsigned int *a4,
        void **a5,
        unsigned __int64 *a6)
{
  struct DXGPROCESS *Current; // r14
  HANDLE hNtHandle; // rcx
  NTSTATUS v9; // eax
  PVOID v10; // r12
  int v11; // ebx
  D3DKMT_HANDLE hDevice; // edx
  char v13; // r15
  struct DXGDEVICE *v14; // rsi
  __int64 v15; // rax
  D3DKMT_HANDLE hAllocation; // r15d
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // edx
  __int64 v20; // rdi
  struct DXGDEVICE *v21; // rsi
  ADAPTER_RENDER *v22; // r14
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rax
  struct DXGDEVICE *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct _EPROCESS *v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  char v30; // [rsp+68h] [rbp-98h]
  unsigned int v31; // [rsp+70h] [rbp-90h]
  struct DXGDEVICE *v32; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+88h] [rbp-78h] BYREF
  int v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  char v37; // [rsp+A0h] [rbp-60h]
  _BYTE v38[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h]
  char v40; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v41; // [rsp+C0h] [rbp-40h]
  unsigned int *v42; // [rsp+C8h] [rbp-38h]
  _BYTE v43[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[64]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v45[64]; // [rsp+118h] [rbp+18h] BYREF
  struct DXGDEVICE *v46; // [rsp+158h] [rbp+58h]
  char v47; // [rsp+160h] [rbp+60h]

  v35 = -1;
  v42 = a4;
  v28 = a3;
  v31 = a2;
  v41 = a6;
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
  HandleInformation = 0LL;
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1963;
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
    goto LABEL_30;
  }
  hNtHandle = a1->hNtHandle;
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(hNtHandle, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, &HandleInformation);
  v10 = Object;
  v11 = v9;
  if ( v9 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)a1->hNtHandle, -1073741788LL);
    WdLogGlobalForLineNumber = 1984;
    goto LABEL_28;
  }
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a1->hNtHandle, v9);
    WdLogGlobalForLineNumber = 1991;
    goto LABEL_28;
  }
  hDevice = a1->hDevice;
  v32 = 0LL;
  v13 = (HandleInformation.GrantedAccess & 1) == 0;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v27, hDevice, (struct _KTHREAD **)Current, &v32);
  v14 = v32;
  if ( !v32 )
  {
    v11 = -1073741811;
    WdLogSingleEntry2(2LL, a1->hDevice, -1073741811LL);
    v26 = a1->hDevice;
    WdLogGlobalForLineNumber = 2015;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v26,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_46;
  }
  if ( !a1->TotalPrivateDriverDataBufferSize && !a1->ResourcePrivateDriverDataSize )
  {
    v11 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v32, -1073741811LL);
    WdLogGlobalForLineNumber = 2026;
    goto LABEL_46;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v29, v32);
  v15 = *((_QWORD *)v14 + 2);
  v40 = 0;
  v39 = *(_QWORD *)(v15 + 16);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
  COREACCESS::COREACCESS((COREACCESS *)v44, *(struct DXGADAPTER *const *)(*((_QWORD *)v14 + 2) + 16LL));
  COREACCESS::COREACCESS((COREACCESS *)v45, *(struct DXGADAPTER *const *)(*((_QWORD *)v14 + 2) + 16LL));
  v46 = v14;
  v47 = 0;
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v43, 0LL);
  if ( v11 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v29);
    goto LABEL_46;
  }
  v11 = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
          v14,
          (__int64)a1,
          0,
          (__int64)v10,
          v31,
          (struct COREDEVICEACCESS *)v43,
          v13,
          v28,
          v42,
          v41);
  if ( v11 < 0 )
  {
LABEL_33:
    COREACCESS::~COREACCESS((COREACCESS *)v45);
    COREACCESS::~COREACCESS((COREACCESS *)v44);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    if ( v30 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
      KeLeaveCriticalRegion();
    }
    if ( !v27 )
    {
      goto LABEL_28;
    }
LABEL_26:
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
    }
    goto LABEL_28;
  }
  hAllocation = a1->pOpenAllocationInfo2->hAllocation;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v17 = (hAllocation >> 6) & 0xFFFFFF;
  if ( (unsigned int)v17 < *((_DWORD *)Current + 74) )
  {
    v18 = *((_QWORD *)Current + 35);
    v19 = *(_DWORD *)(v18 + 16 * v17 + 8);
    if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v18 + 16 * v17 + 8) & 0x60)
      && (v19 & 0x2000) == 0
      && (v19 & 0x1F) != 0 )
    {
      if ( (*(_BYTE *)(v18 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
      {
        v20 = *(_QWORD *)(v18 + 16 * (((unsigned __int64)hAllocation >> 6) & 0xFFFFFF));
        goto LABEL_18;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v20 = 0LL;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    v11 = -1073741811;
    goto LABEL_33;
  }
  v21 = v32;
  v22 = (ADAPTER_RENDER *)*((_QWORD *)v32 + 2);
  if ( !ADAPTER_RENDER::GdiNodeSupportsGpuVa(v22)
    || (v11 = MapGpuVirtualAddressToAllocation(v22, (struct DXGALLOCATION *)v20), v11 >= 0) )
  {
    if ( a5 )
    {
      *a5 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v21 + 2) + 760LL) + 8LL)
                                                      + 632LL))(*(_QWORD *)(v20 + 24));
    }
    COREACCESS::~COREACCESS((COREACCESS *)v45);
    COREACCESS::~COREACCESS((COREACCESS *)v44);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    if ( v30 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
      KeLeaveCriticalRegion();
    }
    if ( !v27 )
    {
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  DXGDEVICE::DestroyAllocationInternal(
    v21,
    0,
    0LL,
    *(struct DXGRESOURCE **)(v20 + 40),
    0LL,
    DXGDEVICE::DestroyFlagsDefault);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v29);
LABEL_46:
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v27);
LABEL_28:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
LABEL_30:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v35);
  }
  return (unsigned int)v11;
}
