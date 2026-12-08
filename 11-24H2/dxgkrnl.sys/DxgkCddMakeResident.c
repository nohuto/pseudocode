/*
 * XREFs of ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@I$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@I$03@@QEAAPEAII@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddMakeResident(__int64 a1, char a2, struct D3DDDI_MAKERESIDENT *a3, const char *a4)
{
  __int64 v5; // rsi
  struct _KTHREAD **Current; // rax
  __int64 v9; // rdi
  __int64 CurrentProcess; // rax
  __int64 v11; // rax
  struct DXGDEVICE *v12; // rbx
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int NumDifferentPhysicalAdapters; // eax
  const D3DKMT_HANDLE *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  D3DKMT_HANDLE v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // r8
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rdx
  ULONG_PTR Count; // rdi
  UINT v29; // ebx
  __int64 i; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  unsigned int ResidentInternal; // ebx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  char v39; // [rsp+60h] [rbp-A0h]
  _BYTE v40[8]; // [rsp+68h] [rbp-98h] BYREF
  _EX_RUNDOWN_REF *v41; // [rsp+70h] [rbp-90h] BYREF
  struct DXGDEVICE *v42; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v44[16]; // [rsp+90h] [rbp-70h] BYREF
  void *v45; // [rsp+A0h] [rbp-60h] BYREF
  char v46; // [rsp+A8h] [rbp-58h] BYREF
  UINT v47; // [rsp+B8h] [rbp-48h]
  _BYTE v48[160]; // [rsp+C0h] [rbp-40h] BYREF

  v37 = -1;
  v5 = (unsigned int)a1;
  v38 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 3060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3060);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 3060);
  v45 = 0LL;
  v47 = 0;
  if ( a2 )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v9 = (__int64)Current;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess();
      WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
      WdLogGlobalForLineNumber = 3482;
      v11 = PsGetCurrentProcess();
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
LABEL_38:
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v45);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v37);
        }
      }
      return 3221225485LL;
    }
    v42 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v40, v5, Current, &v42);
    v12 = v42;
    if ( !v42 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v5, v9);
      WdLogGlobalForLineNumber = 3495;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v5,
        v9,
        0LL,
        0LL);
LABEL_37:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v40);
      goto LABEL_38;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43, v42);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, (__int64)v12, 0, v13, 0);
    v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v48, 0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry3(4LL, v14, (__int64)v12, v9);
      WdLogGlobalForLineNumber = 3511;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v40);
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v45);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v37);
      }
      return v15;
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v12 + 2)
                                                                                              + 16LL));
    PagedPoolArray<unsigned int,4>::AllocateElements(&v45, NumDifferentPhysicalAdapters);
    v20 = (const D3DKMT_HANDLE *)v45;
    if ( !v45 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3521;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocation allocation array",
        3521LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v40);
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v45);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v37);
      }
      return 3221225495LL;
    }
    v23 = *a3->AllocationList;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
    v24 = (v23 >> 6) & 0xFFFFFF;
    if ( v24 < *(_DWORD *)(v9 + 296) )
    {
      v25 = *(_QWORD *)(v9 + 280);
      if ( ((v23 >> 25) & 0x60) == (*(_BYTE *)(v25 + 16LL * v24 + 8) & 0x60)
        && (*(_DWORD *)(v25 + 16LL * v24 + 8) & 0x2000) == 0 )
      {
        v26 = *(_DWORD *)(v25 + 16LL * v24 + 8) & 0x1F;
        if ( v26 )
        {
          if ( v26 == 5 )
          {
            v27 = *(_EX_RUNDOWN_REF **)(v25 + 16LL * v24);
            goto LABEL_27;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v27 = 0LL;
LABEL_27:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v41, v27);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !v41 )
    {
      WdLogSingleEntry2(3LL, *a3->AllocationList, -1073741811LL);
      WdLogGlobalForLineNumber = 3533;
LABEL_36:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v41);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43);
      goto LABEL_37;
    }
    Count = v41[5].Count;
    v29 = 0;
    if ( Count )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v44, (struct DXGFASTMUTEX *const)(Count + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v44);
      for ( i = *(_QWORD *)(Count + 24); i; i = *(_QWORD *)(i + 64) )
      {
        if ( v29 >= v47 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 3550;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Allocation index exceeds number of allocations in the array",
            3550LL,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v44);
          goto LABEL_36;
        }
        v31 = v29++;
        v20[v31] = *(_DWORD *)(i + 16);
      }
      a3->AllocationList = v20;
      a3->NumAllocations = v29;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v44);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v41);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v43);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v40);
  }
  ResidentInternal = DxgkMakeResidentInternal(a3, 0, a4);
  if ( v45 != &v46 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v45);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v37);
  }
  return ResidentInternal;
}
