/*
 * XREFs of ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmAddBlockToPool
 *     SmmAllocateBlock
 *     SmmGetLogicalPool
 *     SmmGetLowerOrderFromPageCount
 *     SmmGetOrderBlockSizeInPages
 *     SmmInitializeLogicalAllocator
 *     SmmInitializeLogicalBlock
 */

__int64 __fastcall SmmCreateLogicalAllocator(unsigned __int64 a1, struct SYSMM_LOGICAL_ALLOCATOR **a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdi
  PVOID v5; // rax
  __int64 v6; // rbx
  unsigned __int64 i; // rbp
  __int64 LowerOrderFromPageCount; // r14
  PVOID Block; // rax
  _QWORD *v10; // r10
  _QWORD *v11; // rax
  _DWORD *LogicalPool; // rax
  __int64 v13; // r10
  int LogicalAddressAt; // esi

  if ( a1 >= 0x201000 )
  {
    v4 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v5 = operator new(0x538uLL, 0x35737844u, POOL_FLAG_NON_PAGED);
    v6 = (__int64)v5;
    if ( v5 )
    {
      SmmInitializeLogicalAllocator((__int64)v5, v4);
      for ( i = v4 >> 12; i; i -= SmmGetOrderBlockSizeInPages(LowerOrderFromPageCount) )
      {
        LowerOrderFromPageCount = (unsigned __int8)SmmGetLowerOrderFromPageCount(i);
        Block = SmmAllocateBlock();
        if ( !Block )
        {
          WdLogSingleEntry1(3LL, LowerOrderFromPageCount);
          WdLogGlobalForLineNumber = 1707;
          LogicalAddressAt = -1073741801;
LABEL_19:
          SmmDestroyLogicalAllocator((struct SYSMM_LOGICAL_ALLOCATOR *)v6);
          return (unsigned int)LogicalAddressAt;
        }
        SmmInitializeLogicalBlock((__int64)Block, (v4 >> 12) - i, LowerOrderFromPageCount);
        v11 = *(_QWORD **)(v6 + 1264);
        if ( *v11 != v6 + 1256 )
        {
          __fastfail(3u);
        }
        *v10 = v6 + 1256;
        v10[1] = v11;
        *v11 = v10;
        *(_QWORD *)(v6 + 1264) = v10;
        LogicalPool = (_DWORD *)SmmGetLogicalPool(v6, LowerOrderFromPageCount);
        SmmAddBlockToPool(LogicalPool, v13);
      }
      LogicalAddressAt = SmmAllocateLogicalAddressAt(
                           (struct SYSMM_LOGICAL_ALLOCATOR *)v6,
                           0LL,
                           0x200000LL,
                           (const void *)0xFFFFFFFFFFFFFFFFLL,
                           (struct SYSMM_LOGICAL_BLOCK **)(v6 + 1272));
      if ( LogicalAddressAt < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1744;
        goto LABEL_19;
      }
      *(_QWORD *)(*(_QWORD *)(v6 + 1272) + 32LL) |= 0x800000000000000uLL;
      if ( v4 > 0xFEE00000 )
      {
        if ( v4 < 0xFEF00000 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1762;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"AddressSpaceSize >= SYSMM_MSI_RANGE_END",
            1762LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        LogicalAddressAt = SmmAllocateLogicalAddressAt(
                             (struct SYSMM_LOGICAL_ALLOCATOR *)v6,
                             4276092928LL,
                             0x100000LL,
                             (const void *)0xFFFFFFFFFFFFFFFFLL,
                             (struct SYSMM_LOGICAL_BLOCK **)(v6 + 1280));
        if ( LogicalAddressAt < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1783;
          goto LABEL_19;
        }
        *(_QWORD *)(*(_QWORD *)(v6 + 1280) + 32LL) |= 0x800000000000000uLL;
      }
      *(_DWORD *)(v6 + 1328) ^= ((unsigned __int8)*(_DWORD *)(v6 + 1328) ^ (unsigned __int8)((unsigned int)dword_14016C800 >> 6)) & 1;
      result = 0LL;
      *a2 = (struct SYSMM_LOGICAL_ALLOCATOR *)v6;
    }
    else
    {
      _InterlockedIncrement(&dword_14016C868);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1667;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate logical allocator",
        1667LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, 2101248LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1652;
  }
  return result;
}
