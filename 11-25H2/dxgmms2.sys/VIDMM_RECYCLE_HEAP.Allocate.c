/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX2PEAEE@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX3PEAEEE@Z
 * Callees:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAE@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?LookupSufficientRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveOverlappingMultirangesFromSearch@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 *     ?Zeroed@VIDMM_RECYCLE_MULTIRANGE@@QEAAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP::Allocate(
        PLOOKASIDE_LIST_EX **this,
        unsigned __int64 a2,
        __int64 a3,
        struct VIDMM_HEAP_ALLOC **a4,
        void **a5,
        void **a6,
        unsigned __int8 *a7,
        char a8)
{
  __int64 v9; // rbx
  __int64 v12; // r15
  struct VIDMM_RECYCLE_MULTIRANGE *BlockAndRange; // rbx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // edx
  void *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  void *v29; // rcx
  int v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+38h] [rbp-18h]
  char v32; // [rsp+40h] [rbp-10h]

  v30 = -1;
  v9 = (unsigned int)a3;
  v31 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v32 = 1;
    v30 = 8004;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v30, 8004LL);
  v12 = v9;
  WdLogSingleEntry3(4LL, (__int64)this, a2, v9);
  WdLogGlobalForLineNumber = 9371;
  BlockAndRange = VIDMM_RECYCLE_HEAP::LookupSufficientRange((VIDMM_RECYCLE_HEAP *)this, a2, v9, a8);
  if ( BlockAndRange
    || (WdLogSingleEntry3(4LL, (__int64)this, a2, v12),
        WdLogGlobalForLineNumber = 9377,
        (BlockAndRange = VIDMM_RECYCLE_HEAP::CreateBlockAndRange((VIDMM_RECYCLE_HEAP_MGR **)this)) != 0LL) )
  {
    v14 = *((_QWORD *)BlockAndRange + 6);
    if ( *((_QWORD *)BlockAndRange + 5) - v14 > a2 )
    {
      VIDMM_RECYCLE_MULTIRANGE::SplitAt(BlockAndRange, a2 + v14 - *((_QWORD *)BlockAndRange + 4));
    }
    VIDMM_RECYCLE_HEAP::RemoveOverlappingMultirangesFromSearch((VIDMM_RECYCLE_HEAP *)this, BlockAndRange);
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree((__int64)this, *((_DWORD *)BlockAndRange + 22), (__int64)BlockAndRange);
    v16 = VIDMM_RECYCLE_MULTIRANGE::Commit(BlockAndRange, v15, a7);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry5(3LL, (__int64)BlockAndRange, a2, v12, v16, this[1][1]->L.ListHead.Alignment);
      WdLogGlobalForLineNumber = 9419;
      VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees((VIDMM_RECYCLE_HEAP *)this, BlockAndRange);
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(this[1], (_LOOKASIDE_LIST_EX *)BlockAndRange);
    }
    else
    {
      v18 = *((_QWORD *)BlockAndRange + 9);
      v19 = 0LL;
      v20 = *(_QWORD *)(v18 + 120);
      if ( v20 != *(_QWORD *)(v18 + 72) + 72LL )
      {
        v19 = v20 - 120;
      }
      if ( v19 && !*(_DWORD *)(v19 + 64) )
      {
        VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(*((_QWORD **)BlockAndRange + 10), (_QWORD *)v19);
      }
      *a4 = BlockAndRange;
      v21 = **(_DWORD **)(*((_QWORD *)BlockAndRange + 10) + 32LL);
      if ( (unsigned int)(v21 - 3) <= 3 && (unsigned int)(v21 - 5) > 1 )
      {
        v22 = (void *)(*((_QWORD *)BlockAndRange + 20) + *((_QWORD *)BlockAndRange + 21));
      }
      else
      {
        v22 = (void *)*((_QWORD *)BlockAndRange + 6);
      }
      *a5 = v22;
      if ( a6 )
      {
        v28 = *((_QWORD *)BlockAndRange + 10);
        if ( (unsigned int)(**(_DWORD **)(v28 + 32) - 9) > 1 )
        {
          v29 = 0LL;
        }
        else
        {
          v29 = (void *)(*((_QWORD *)BlockAndRange + 6) + *(_QWORD *)(v28 + 120) - *(_QWORD *)(v28 + 40));
        }
        *a6 = v29;
      }
      *a7 = VIDMM_RECYCLE_MULTIRANGE::Zeroed(BlockAndRange);
      *(_QWORD *)&this[1][1][1].L.Tag += *((_QWORD *)BlockAndRange + 5) - *((_QWORD *)BlockAndRange + 4);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v30);
      }
    }
    return v17;
  }
  else
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
    }
    return 3221225495LL;
  }
}
