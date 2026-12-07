/*
 * XREFs of ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmFreeBlock
 *     SmmGetLogicalPool
 *     SmmRemoveBlockFromPool
 */

void __fastcall SmmDestroyLogicalAllocator(struct SYSMM_LOGICAL_ALLOCATOR *a1)
{
  struct SYSMM_LOGICAL_BLOCK *v1; // rdx
  struct SYSMM_LOGICAL_BLOCK *v3; // rdx
  struct SYSMM_LOGICAL_ALLOCATOR *v4; // rsi
  struct SYSMM_LOGICAL_ALLOCATOR *v5; // rdi
  __int64 LogicalPool; // rax
  __int64 v7; // rcx
  __int64 v8; // rbp
  struct SYSMM_LOGICAL_ALLOCATOR **v9; // rax
  __int64 v10; // rcx

  v1 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 159);
  if ( v1 )
  {
    SmmFreeLogicalAddress(a1, v1);
  }
  v3 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 160);
  if ( v3 )
  {
    SmmFreeLogicalAddress(a1, v3);
  }
  v4 = (struct SYSMM_LOGICAL_ALLOCATOR *)*((_QWORD *)a1 + 157);
  while ( v4 != (struct SYSMM_LOGICAL_ALLOCATOR *)((char *)a1 + 1256) )
  {
    v5 = v4;
    v4 = *(struct SYSMM_LOGICAL_ALLOCATOR **)v4;
    if ( (*((_QWORD *)v5 + 4) & 0x10000000000000LL) != 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 9LL, (__int64)a1, (__int64)v5, 0LL);
      WdLogGlobalForLineNumber = 1581;
    }
    LogicalPool = SmmGetLogicalPool((__int64)a1, (*((_QWORD *)v5 + 4) >> 53) & 0x3F);
    v7 = *(_QWORD *)v5;
    v8 = LogicalPool;
    if ( *(struct SYSMM_LOGICAL_ALLOCATOR **)(*(_QWORD *)v5 + 8LL) != v5
      || (v9 = (struct SYSMM_LOGICAL_ALLOCATOR **)*((_QWORD *)v5 + 1), *v9 != v5) )
    {
      __fastfail(3u);
    }
    *v9 = (struct SYSMM_LOGICAL_ALLOCATOR *)v7;
    *(_QWORD *)(v7 + 8) = v9;
    SmmRemoveBlockFromPool(v8, (__int64)v5);
    SmmFreeBlock(v10, v5);
    if ( *(_DWORD *)(v8 + 16) || *(_QWORD *)v8 != v8 )
    {
      WdLogSingleEntry5(0LL, 484LL, 8LL, (__int64)a1, v8, 0LL);
      WdLogGlobalForLineNumber = 1600;
    }
  }
  if ( *((_QWORD *)a1 + 161) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1607;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesAllocated == 0",
      1607LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 162) != *((_QWORD *)a1 + 156) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1608;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesFree == pAllocator->Size",
      1608LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 164) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1609;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.BytesWasted == 0",
      1609LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)a1 + 163) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1610;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAllocator->Statistics.RealBytesAllocated == 0",
      1610LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
