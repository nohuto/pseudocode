/*
 * XREFs of ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 * Callers:
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAE@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1E@Z
 * Callees:
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 */

unsigned __int8 __fastcall VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(VIDMM_RECYCLE_MULTIRANGE *this)
{
  __int64 v1; // rbx
  struct VIDMM_RECYCLE_RANGE *v3; // rcx
  struct VIDMM_RECYCLE_RANGE *v4; // r8
  int v5; // r9d
  int v6; // r11d
  __int64 v7; // rdx
  __int64 v8; // r10
  _QWORD *v9; // rsi
  struct VIDMM_RECYCLE_RANGE *v11; // rdx
  struct VIDMM_RECYCLE_RANGE *v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // r8

  v1 = *((_QWORD *)this + 8);
  v3 = (struct VIDMM_RECYCLE_RANGE *)v1;
  v4 = (struct VIDMM_RECYCLE_RANGE *)v1;
  v5 = *(_DWORD *)(v1 + 64);
  v6 = *(_DWORD *)(v1 + 92);
  v7 = *((_QWORD *)this + 9);
  while ( 1 )
  {
    if ( *(_DWORD *)(v1 + 64) != v5 || *(_DWORD *)(v1 + 92) != v6 )
    {
      if ( v3 != v4 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeRanges((VIDMM_RECYCLE_BLOCK **)this, v3, v4);
        v7 = *((_QWORD *)this + 9);
      }
      v5 = *(_DWORD *)(v1 + 64);
      v3 = (struct VIDMM_RECYCLE_RANGE *)v1;
      v6 = *(_DWORD *)(v1 + 92);
    }
    v4 = (struct VIDMM_RECYCLE_RANGE *)v1;
    if ( v1 == v7 )
    {
      break;
    }
    v8 = *(_QWORD *)(v1 + 120);
    if ( v8 == *(_QWORD *)(v1 + 72) + 72LL )
    {
      v1 = 0LL;
    }
    else
    {
      v1 = v8 - 120;
    }
  }
  if ( v3 != (struct VIDMM_RECYCLE_RANGE *)v1 )
  {
    VIDMM_RECYCLE_MULTIRANGE::MergeRanges((VIDMM_RECYCLE_BLOCK **)this, v3, (struct VIDMM_RECYCLE_RANGE *)v1);
  }
  if ( !*((_DWORD *)this + 50) )
  {
    v11 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
    if ( v11 == *((struct VIDMM_RECYCLE_RANGE **)this + 9) && !*((_DWORD *)v11 + 16) )
    {
      VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)this + 10), v11);
    }
  }
  v9 = (_QWORD *)*((_QWORD *)this + 10);
  if ( *v9 != 1LL )
  {
    return 0;
  }
  if ( *((_DWORD *)this + 50) )
  {
    return 0;
  }
  v12 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
  if ( *((_DWORD *)v12 + 16) )
  {
    return 0;
  }
  v13 = v9[4];
  WdLogSingleEntry2(4LL, (__int64)this, 2LL);
  WdLogGlobalForLineNumber = 8567;
  RtlAvlRemoveNode(v13 + 64, (__int64)this);
  *((_DWORD *)this + 22) = 3;
  VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(PLOOKASIDE_LIST_EX **)(v9[4] + 8LL), (_LOOKASIDE_LIST_EX *)this);
  VIDMM_RECYCLE_HEAP_MGR::DestroyRange(*(PLOOKASIDE_LIST_EX **)(v9[4] + 8LL), v12, v14);
  return 1;
}
