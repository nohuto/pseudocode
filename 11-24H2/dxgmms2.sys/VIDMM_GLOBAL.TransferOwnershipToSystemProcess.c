/*
 * XREFs of ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 * Callers:
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@0@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

_MDL ***__fastcall VIDMM_GLOBAL::TransferOwnershipToSystemProcess(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        struct VIDMM_LOCAL_ALLOC *a3)
{
  __int64 v3; // rsi
  struct VIDMM_PROCESS **v7; // rdx
  __int64 v9; // r8
  _MDL ***v10; // rbx
  __int64 v11; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v20[2]; // [rsp+20h] [rbp-58h]
  struct _KEVENT **v21; // [rsp+28h] [rbp-50h]
  struct _KEVENT **v22; // [rsp+28h] [rbp-50h]
  struct _KEVENT **v23; // [rsp+28h] [rbp-50h]
  unsigned __int8 v24; // [rsp+80h] [rbp+8h] BYREF
  struct VIDMM_ALLOC *v25; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v25 = 0LL;
  v7 = (struct VIDMM_PROCESS **)*((_QWORD *)this + 5049);
  v24 = 0;
  if ( (int)VIDMM_GLOBAL::OpenOneAllocation(this, v7, a2, 0LL, 0, 0LL, &v25, &v24) < 0 )
  {
    _InterlockedIncrement(&dword_1400826A4);
    WdLogSingleEntry2(6LL, (__int64)a2, *(_QWORD *)(v3 + 16));
    v23 = *(struct _KEVENT ***)(v3 + 16);
    WdLogGlobalForLineNumber = 28855;
    DxgkLogInternalTriageEvent(
      v18,
      262145LL,
      v19,
      (__int64)L"Failed to open a system allocation for probe and lock transfer,             GlobalAllocation=0x%p, Size=%d\n",
      (__int64)a2,
      (__int64)v23,
      0LL,
      0LL);
    return 0LL;
  }
  v10 = *(_MDL ****)v25;
  if ( *((int *)a2 + 47) > 0 )
  {
    v13 = VIDMM_GLOBAL::TransferProbeAndLockToNewProcess(this, a3, *(_MDL ****)v25);
    if ( v13 < 0 )
    {
      _InterlockedIncrement(&dword_1400826A4);
      v14 = v13;
      WdLogSingleEntry3(6LL, (__int64)a2, *(_QWORD *)(v3 + 16), v13);
      v22 = *(struct _KEVENT ***)(v3 + 16);
      WdLogGlobalForLineNumber = 28883;
      DxgkLogInternalTriageEvent(
        v15,
        262145LL,
        v16,
        (__int64)L"Failed to probe an allocation transfering to system, GlobalAllocation=0x%p, Size=%d, Status=0x%p",
        (__int64)a2,
        (__int64)v22,
        v14,
        0LL);
      VIDMM_GLOBAL::CloseOneAllocation(this, v25, 0LL, 0, 0, 0LL);
      return 0LL;
    }
  }
  if ( (byte_140082241 & 0x10) != 0 )
  {
    if ( v10 )
    {
      v17 = *((unsigned int *)v10[1] + 2);
    }
    else
    {
      v17 = 0LL;
    }
    LODWORD(v21) = v17;
    v20[0] = *(struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)(*((_QWORD *)a3 + 1) + 8LL);
    McTemplateK0pqq_EtwWriteTransfer(v17, &EventTransferAllocationOwnership, v9, a2, *(_QWORD *)&v20[0].0, v21);
  }
  if ( *((_QWORD *)a3 + 1) )
  {
    v11 = *(_QWORD *)(v3 + 64);
    if ( v11 )
    {
      VidMmRecordAlloc((__int64)this, (__int64)a2, (__int64)a3, v11, *(_QWORD *)(v3 + 16), 1);
      VidMmRecordAlloc((__int64)this, (__int64)a2, (__int64)v10, *(_QWORD *)(v3 + 64), *(_QWORD *)(v3 + 16), 0);
    }
  }
  return v10;
}
