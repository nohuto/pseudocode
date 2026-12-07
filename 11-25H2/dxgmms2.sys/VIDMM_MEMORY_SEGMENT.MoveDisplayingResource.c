/*
 * XREFs of ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 * Callers:
 *     ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?FindTemporarySegmentLocationForResource@VIDMM_LINEAR_POOL@@QEAAJPEBUVIDMM_FIND_TEMPORARY_LOCATION_ARGS@@_NPEA_K2@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiMoveAndFlipDisplayingAllocation@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 *     DxgkLogInternalTriageEvent
 */

LONGLONG __fastcall VIDMM_MEMORY_SEGMENT::MoveDisplayingResource(
        VIDMM_MEMORY_SEGMENT *this,
        __int64 a2,
        __int64 a3,
        const struct VIDMM_DISPLAYING_BLOCK *a4)
{
  __int64 v4; // r13
  __int64 v6; // r15
  unsigned __int64 *v9; // rbx
  LONGLONG v10; // r15
  VIDMM_GLOBAL *v11; // rcx
  __int64 v12; // r8
  struct VIDMM_GLOBAL **v13; // r12
  union _LARGE_INTEGER *v14; // rdi
  union _LARGE_INTEGER v15; // r9
  union _LARGE_INTEGER v16; // r8
  struct VIDMM_GLOBAL *v17; // rcx
  __int64 v18; // rcx
  VIDMM_LINEAR_POOL *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  union _LARGE_INTEGER v23; // r15
  __int64 v24; // rcx
  union _LARGE_INTEGER v25; // r8
  struct VIDMM_GLOBAL *v26; // rcx
  unsigned __int64 v28; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-31h] BYREF
  union _LARGE_INTEGER *v30; // [rsp+60h] [rbp-29h]
  __int64 v31; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-19h]
  _QWORD v33[5]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+17h]
  __int64 v35; // [rsp+A8h] [rbp+1Fh]
  char v36; // [rsp+F0h] [rbp+67h]
  char v38; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = *(_QWORD *)a4;
  v6 = *((_QWORD *)a4 + 1);
  v31 = 0LL;
  v38 = 0;
  v9 = *(unsigned __int64 **)v4;
  v10 = *(_QWORD *)(v4 + 16) + v6;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v9 + 41, 0);
  v9[42] = (unsigned __int64)KeGetCurrentThread();
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 17));
  VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v11, (struct VIDMM_GLOBAL_ALLOC *)v9);
  v13 = (struct VIDMM_GLOBAL **)((char *)this + 24);
  if ( !*((_BYTE *)a4 + 24) && (*((_DWORD *)*v13 + 1746) & 0x40000) == 0 )
  {
    v14 = (union _LARGE_INTEGER *)((char *)a4 + 16);
    WdLogSingleEntry2(4LL, *((_QWORD *)a4 + 1), *((_QWORD *)a4 + 2));
    v15 = *(union _LARGE_INTEGER *)((char *)a4 + 16);
    v16 = *(union _LARGE_INTEGER *)((char *)a4 + 8);
    v17 = *v13;
    WdLogGlobalForLineNumber = 2831;
    VidMmiMoveAndFlipDisplayingAllocation(v17, (struct VIDMM_GLOBAL_ALLOC *)v9, v16, v15);
LABEL_13:
    **(union _LARGE_INTEGER **)(v4 + 80) = *v14;
    *(union _LARGE_INTEGER *)(v4 + 72) = *v14;
    *(_QWORD *)(v9[52] + 40) = v14->QuadPart + *((_QWORD *)this + 6);
    v10 = v14->QuadPart + *(_QWORD *)(v4 + 16);
    VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation(this, (struct VIDMM_GLOBAL_ALLOC *)v9);
    goto LABEL_14;
  }
  v18 = *(_QWORD *)(v4 + 16);
  LOBYTE(v12) = 1;
  v33[0] = a2;
  v33[3] = *(unsigned int *)(v4 + 32);
  v33[4] = VidMmiIsSaveableResource;
  v33[1] = a3;
  v14 = (union _LARGE_INTEGER *)((char *)a4 + 16);
  v34 = *((_QWORD *)a4 + 2);
  v35 = v18 + v34;
  v36 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v33[2] = v18;
  v19 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 26);
  v30 = (union _LARGE_INTEGER *)((char *)a4 + 16);
  if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
              v19,
              (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v33,
              v12,
              &v28,
              &v29) >= 0 )
  {
    v23.QuadPart = v28;
    v32 = v29;
LABEL_11:
    WdLogSingleEntry3(4LL, *((_QWORD *)a4 + 1), v23.QuadPart, v14->QuadPart);
    v25 = *(union _LARGE_INTEGER *)((char *)a4 + 8);
    v26 = *v13;
    WdLogGlobalForLineNumber = 2918;
    VidMmiMoveAndFlipDisplayingAllocation(v26, (struct VIDMM_GLOBAL_ALLOC *)v9, v25, v23);
    VidMmiMoveAndFlipDisplayingAllocation(*v13, (struct VIDMM_GLOBAL_ALLOC *)v9, v23, *v14);
    if ( v36 )
    {
      VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
        *((_QWORD *)this + 26),
        v23.QuadPart,
        v32,
        0,
        (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::RestoreResourceCB,
        (__int64)this,
        0LL,
        &v31,
        (__int64)&v38);
      v14 = v30;
    }
    goto LABEL_13;
  }
  v30 = (union _LARGE_INTEGER *)((char *)a4 + 16);
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v20);
    WdLogGlobalForLineNumber = 2868;
    v30 = (union _LARGE_INTEGER *)((char *)a4 + 16);
  }
  if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
              *((VIDMM_LINEAR_POOL **)this + 26),
              (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v33,
              0LL,
              &v28,
              &v29) >= 0 )
  {
    v23.QuadPart = v28;
    v24 = *((_QWORD *)this + 26);
    v32 = v29;
    VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
      v24,
      v28,
      v29,
      0,
      (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::SaveResourceCB,
      (__int64)this,
      0LL,
      &v31,
      (__int64)&v38);
    v36 = 1;
    goto LABEL_11;
  }
  _InterlockedIncrement(&dword_1400827D0);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 2892;
  DxgkLogInternalTriageEvent(
    v21,
    262145LL,
    v22,
    (__int64)L"Unable to find a contiguous region in memory as a temporary location for displaying resource.",
    2892LL,
    0LL,
    0LL,
    0LL);
LABEL_14:
  v9[42] = 0LL;
  ExReleasePushLockExclusiveEx(v9 + 41, 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 17));
  return v10;
}
