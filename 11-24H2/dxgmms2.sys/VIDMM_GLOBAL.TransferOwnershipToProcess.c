/*
 * XREFs of ?TransferOwnershipToProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@1@Z
 * Callers:
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 *     VidSchSuspendResumeDevice
 */

struct VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::TransferOwnershipToProcess(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        struct VIDMM_LOCAL_ALLOC *a3,
        struct VIDMM_LOCAL_ALLOC *a4)
{
  struct VIDMM_GLOBAL_ALLOC *v4; // rbp
  int v5; // edi
  struct VIDMM_LOCAL_ALLOC *v6; // rsi
  __int64 v9; // rax
  VIDMM_GLOBAL *v10; // r12
  PRKPROCESS *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VIDMM_GLOBAL_ALLOC *v16; // r15
  char *v17; // rax
  _QWORD *v18; // rbp
  _QWORD *i; // r12
  struct _VIDSCH_DEVICE *v20; // rbx
  __int64 v21; // [rsp+28h] [rbp-C0h]
  struct VIDMM_GLOBAL_ALLOC *v23; // [rsp+58h] [rbp-90h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-80h] BYREF

  v4 = *a2;
  v5 = 0;
  v6 = a4;
  v23 = *a2;
  v9 = *((_QWORD *)*a2 + 8);
  v10 = this;
  if ( v9
    && (*(_DWORD *)(v9 + 104) & 0x1001) != 0
    && *((int *)a2 + 47) > 0
    && (v12 = (PRKPROCESS *)*((_QWORD *)a4 + 1),
        memset(&ApcState, 0, sizeof(ApcState)),
        KeStackAttachProcess(*v12, &ApcState),
        v13 = (int)VIDMM_GLOBAL::TransferProbeAndLockToNewProcess(v10, a3, (_MDL ***)v6),
        KeUnstackDetachProcess(&ApcState),
        (int)v13 < 0) )
  {
    _InterlockedIncrement(&dword_1400826A4);
    WdLogSingleEntry3(6LL, (__int64)a2, *((_QWORD *)v4 + 2), v13);
    v21 = *((_QWORD *)v4 + 2);
    WdLogGlobalForLineNumber = 28959;
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Failed to probe and lock a new owner transfer, GlobalAllocation=0x%p, Size=%d, Status=0x%p",
      (__int64)a2,
      v21,
      v13,
      0LL);
    v16 = a2[14];
    if ( v16 != (struct VIDMM_GLOBAL_ALLOC *)(a2 + 14) )
    {
      do
      {
        v17 = (char *)v16 - 48;
        if ( (struct VIDMM_GLOBAL_ALLOC *)((char *)v16 - 48) != a3 )
        {
          v18 = v17 + 32;
          for ( i = (_QWORD *)*((_QWORD *)v17 + 4); i != v18; i = (_QWORD *)*i )
          {
            v20 = *(struct _VIDSCH_DEVICE **)(*(i - 4) + 32LL);
            VidSchMarkDeviceAsError(v20, 13, 0LL);
            VidSchSuspendResumeDevice(v20, 1, 0, 0);
            VidSchSuspendResumeDevice(v20, 0, 0, 0);
          }
        }
        v16 = *(struct VIDMM_GLOBAL_ALLOC **)v16;
      }
      while ( v16 != (struct VIDMM_GLOBAL_ALLOC *)(a2 + 14) );
      v6 = a4;
      v4 = v23;
      v10 = this;
    }
    VidMmRecordAlloc((__int64)v10, (__int64)a2, (__int64)a3, *((_QWORD *)v4 + 8), *((_QWORD *)v4 + 2), 0);
    VidMmRecordAlloc((__int64)v10, (__int64)a2, (__int64)v6, *((_QWORD *)v4 + 8), *((_QWORD *)v4 + 2), 1);
    *((_DWORD *)a2 + 6) |= 0x40000000u;
    v6 = 0LL;
    *((_DWORD *)a2 + 7) ^= ((unsigned __int8)*((_DWORD *)a2 + 7) ^ (unsigned __int8)*(_WORD *)(*((_QWORD *)v4 + 8) + 40LL)) & 0x1F;
  }
  else if ( (byte_140082241 & 0x10) != 0 )
  {
    if ( v6 )
    {
      v5 = *(_DWORD *)(*((_QWORD *)v6 + 1) + 8LL);
    }
    McTemplateK0pqq_EtwWriteTransfer(
      (__int64)this,
      &EventTransferAllocationOwnership,
      (__int64)a3,
      a2,
      *(_DWORD *)(*((_QWORD *)a3 + 1) + 8LL),
      v5);
  }
  return v6;
}
