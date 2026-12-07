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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct DXGDEVICE *v16; // rbx
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int NumDifferentPhysicalAdapters; // eax
  const D3DKMT_HANDLE *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // r8
  D3DKMT_HANDLE v27; // ebx
  unsigned int v28; // eax
  __int64 v29; // r8
  int v30; // ecx
  _EX_RUNDOWN_REF *v31; // rdx
  ULONG_PTR Count; // rdi
  UINT v33; // ebx
  __int64 i; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned int ResidentInternal; // ebx
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  char v43; // [rsp+60h] [rbp-A0h]
  _BYTE v44[8]; // [rsp+68h] [rbp-98h] BYREF
  _EX_RUNDOWN_REF *v45; // [rsp+70h] [rbp-90h] BYREF
  struct DXGDEVICE *v46; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v47[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v48[16]; // [rsp+90h] [rbp-70h] BYREF
  void *v49; // [rsp+A0h] [rbp-60h] BYREF
  char v50; // [rsp+A8h] [rbp-58h] BYREF
  UINT v51; // [rsp+B8h] [rbp-48h]
  _BYTE v52[160]; // [rsp+C0h] [rbp-40h] BYREF

  v41 = -1;
  v5 = (unsigned int)a1;
  v42 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 3060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3060);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 3060);
  v49 = 0LL;
  v51 = 0;
  if ( a2 )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    v11 = (__int64)Current;
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v10, v9);
      WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
      WdLogGlobalForLineNumber = 3482;
      v15 = PsGetCurrentProcess(v14, v13);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Unexpected process 0x%I64x",
        -1073741811LL,
        v15,
        0LL,
        0LL,
        0LL);
LABEL_38:
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v49);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v41);
        }
      }
      return 3221225485LL;
    }
    v46 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v44, v5, Current, &v46);
    v16 = v46;
    if ( !v46 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v5, v11);
      WdLogGlobalForLineNumber = 3495;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v5,
        v11,
        0LL,
        0LL);
LABEL_37:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
      goto LABEL_38;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v47, v46);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v52, (__int64)v16, 0, v17, 0);
    v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v52, 0LL);
    v19 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry3(4LL, v18, (__int64)v16, v11);
      WdLogGlobalForLineNumber = 3511;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v47);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v49);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v41);
      }
      return v19;
    }
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v16 + 2)
                                                                                              + 16LL));
    PagedPoolArray<unsigned int,4>::AllocateElements(&v49, NumDifferentPhysicalAdapters);
    v24 = (const D3DKMT_HANDLE *)v49;
    if ( !v49 )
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
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v47);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
      PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(&v49);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v41);
      }
      return 3221225495LL;
    }
    v27 = *a3->AllocationList;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v11 + 248));
    v28 = (v27 >> 6) & 0xFFFFFF;
    if ( v28 < *(_DWORD *)(v11 + 296) )
    {
      v29 = *(_QWORD *)(v11 + 280);
      if ( ((v27 >> 25) & 0x60) == (*(_BYTE *)(v29 + 16LL * v28 + 8) & 0x60)
        && (*(_DWORD *)(v29 + 16LL * v28 + 8) & 0x2000) == 0 )
      {
        v30 = *(_DWORD *)(v29 + 16LL * v28 + 8) & 0x1F;
        if ( v30 )
        {
          if ( v30 == 5 )
          {
            v31 = *(_EX_RUNDOWN_REF **)(v29 + 16LL * v28);
            goto LABEL_27;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v31 = 0LL;
LABEL_27:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v45, v31);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v11 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !v45 )
    {
      WdLogSingleEntry2(3LL, *a3->AllocationList, -1073741811LL);
      WdLogGlobalForLineNumber = 3533;
LABEL_36:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v45);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v47);
      goto LABEL_37;
    }
    Count = v45[5].Count;
    v33 = 0;
    if ( Count )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v48, (struct DXGFASTMUTEX *const)(Count + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v48);
      for ( i = *(_QWORD *)(Count + 24); i; i = *(_QWORD *)(i + 64) )
      {
        if ( v33 >= v51 )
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
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v48);
          goto LABEL_36;
        }
        v35 = v33++;
        v24[v35] = *(_DWORD *)(i + 16);
      }
      a3->AllocationList = v24;
      a3->NumAllocations = v33;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v48);
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v45);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v47);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
  }
  ResidentInternal = DxgkMakeResidentInternal(a3, 0, a4);
  if ( v49 != &v50 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v49);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v41);
  }
  return ResidentInternal;
}
