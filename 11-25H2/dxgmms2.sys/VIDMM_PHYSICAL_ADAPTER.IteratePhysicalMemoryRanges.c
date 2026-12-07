/*
 * XREFs of ?IteratePhysicalMemoryRanges@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3II@Z
 * Callers:
 *     CommitVirtualAddressRangesInList
 * Callees:
 *     ?DriverId@VIDMM_SEGMENT@@QEBAGXZ
 *     ?GetFullMDL@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAU_MDL@@PEAUVIDMM_HEAP_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     CommitAllocationVirtualAddressCb
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::IteratePhysicalMemoryRanges(
        VIDMM_PHYSICAL_ADAPTER *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        int (*a3)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *),
        __int64 a4)
{
  VIDMM_SEGMENT *v7; // rsi
  struct _MDL *v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  struct VIDMM_HEAP_ALLOC *v11; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v12; // rcx
  struct _MDL *(__fastcall *v13)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *); // rax
  struct _MDL *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // [rsp+20h] [rbp-68h]
  struct _MDL *v21; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-30h]
  unsigned int v23; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int16 v24; // [rsp+60h] [rbp-28h]
  int v25; // [rsp+62h] [rbp-26h]
  __int16 v26; // [rsp+66h] [rbp-22h]

  if ( (*((_DWORD *)a2 + 14) & 1) == 0 )
  {
    return 0LL;
  }
  v7 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 8);
  v8 = 0LL;
  v9 = 0LL;
  if ( (*((_DWORD *)v7 + 26) & 0x1001) != 0 )
  {
    v10 = *(_QWORD *)a2;
    v8 = *(struct _MDL **)(*(_QWORD *)a2 + 56LL);
    if ( !v8 )
    {
      if ( (*(_DWORD *)(v10 + 28) & 0x14000) != 0 )
      {
        v8 = *(struct _MDL **)(v10 + 432);
      }
      else
      {
        v11 = *(struct VIDMM_HEAP_ALLOC **)(v10 + 248);
        if ( v11 )
        {
          v12 = *(VIDMM_RECYCLE_HEAP_MGR **)(v10 + 240);
          v13 = *(struct _MDL *(__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)v12 + 88LL);
          v14 = v13 == VIDMM_RECYCLE_HEAP_MGR::GetFullMDL
              ? VIDMM_RECYCLE_HEAP_MGR::GetFullMDL(v12, v11)
              : (struct _MDL *)((__int64 (*)(void))v13)();
          v8 = v14;
        }
        else
        {
          v8 = *(struct _MDL **)(*(_QWORD *)(v10 + 48) + 72LL);
        }
      }
      if ( !v8 )
      {
        _InterlockedIncrement(&dword_14008274C);
        WdLogSingleEntry1(6LL, *(_QWORD *)a2);
        v20 = *(_QWORD *)a2;
        WdLogGlobalForLineNumber = 2733;
        DxgkLogInternalTriageEvent(
          v18,
          262145LL,
          v19,
          (__int64)L"Failed to allocate MDL to page in sysmem allocation. pGlobalAlloc=0x%px",
          v20,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
    }
  }
  else
  {
    v9 = *((__int64 *)a2 + 9) >> 12;
  }
  v23 = *((_QWORD *)a2 + 2) >> 12;
  v25 = 0;
  v26 = 0;
  v22 = 0;
  if ( (*((_DWORD *)v7 + 26) & 0x1001) != 0 )
  {
    v24 = 0;
    v21 = v8 + 1;
  }
  else
  {
    v21 = (struct _MDL *)v9;
    v24 = VIDMM_SEGMENT::DriverId(v7);
  }
  v15 = CommitAllocationVirtualAddressCb((__int64)this, (__int64)a2, (__int64 *)&v21, a4);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(3LL, (__int64)CommitAllocationVirtualAddressCb, v15, v22, v23);
  result = v16;
  WdLogGlobalForLineNumber = 2764;
  return result;
}
