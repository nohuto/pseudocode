/*
 * XREFs of MiDecrementShareCountEx
 * Callers:
 *     MiAddPageToInsertList
 *     MiClearDriverTablePtes
 *     MiCombineWithExisting
 *     MiCompletePrivateZeroFault
 *     MiCopyOnWrite
 *     MiDecrementLargeSubsections
 *     MiDecrementProtoShareCounts
 *     MiDeleteTopLevelPage
 *     MiDeleteTransitionPte
 *     MiDuplicateCloneLeaf
 *     MiFinishLastForkPageTable
 *     MiFreeContiguousPages
 *     MiFreeDeferredCrcPages
 *     MiFreeUnmappedPageTables
 *     MiInsertRegistryPageInModifiedList
 *     MiLockAndDecrementShareCount
 *     MiMakePageAvoidRead
 *     MiMakeSystemCacheRangeValid
 *     MiOutPageSingleKernelStack
 *     MiRestoreTransitionPte
 *     MiRewriteTrimPteAsDemandZero
 *     MiTradeBootImagePage
 *     MiTrimSystemImagePages
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmFreeIndependentPages
 *     MmInitializeImageViewExtensionCfg
 *     MmOutSwapProcess
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiDecrementShareCountEx(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // al
  int v18; // [rsp+80h] [rbp+8h]
  unsigned __int64 v19; // [rsp+90h] [rbp+18h]

  if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
  {
    MiBadShareCount(a1);
  }
  v4 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = ((v4 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v4 ^ ((v4 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
  if ( (v4 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    v18 = *(_DWORD *)(a1 + 32);
    if ( *(__int64 *)(a1 + 40) < 0 )
    {
      v6 = *(_QWORD *)(a1 + 16) >> 5;
      v7 = ((unsigned int)*(_QWORD *)(a1 + 8) >> 3) & 0x1FF;
      v8 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL);
      v9 = (*(_QWORD *)(v8 + 8 * v7) >> 12) & 0xFFFFFFFFFFLL;
      if ( 48 * v9 - 0x220000000000LL != a1 )
      {
        KeBugCheckEx(
          0x4Eu,
          6uLL,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4),
          v8 + 8 * v7,
          *(_QWORD *)(v8 + 8 * v7));
      }
      v10 = 32 * ((v9 << 7) | v6 & 0x1F | 0x40);
      if ( qword_140E2DE00 )
      {
        if ( (v10 & qword_140E2DE00) != 0 )
        {
          v10 |= 0x10uLL;
        }
        else
        {
          v10 |= qword_140E2DE00;
        }
      }
      *(_QWORD *)(v8 + 8 * v7) = v10;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    v11 = (*(_QWORD *)(a1 + 24) >> 62) & 1LL;
    LOWORD(v18) = v18 - 1;
    if ( (_WORD)v18 )
    {
      if ( (_DWORD)v11 )
      {
        BYTE2(v18) |= 7u;
      }
      else
      {
        if ( (v18 & 0x100000) != 0 )
        {
          v17 = BYTE2(v18) & 0xF8 | 3;
        }
        else if ( (v18 & 0x80000) != 0 )
        {
          v17 = BYTE2(v18) & 0xF8 | 3;
        }
        else
        {
          v17 = BYTE2(v18) & 0xF8 | 2;
        }
        BYTE2(v18) = v17;
      }
      *(_DWORD *)(a1 + 32) = v18;
      if ( (*(_DWORD *)(a1 + 16) & 0x400LL) == 0 && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(a1 + 16)) )
      {
        *(_BYTE *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)) + 723LL) = 1;
      }
      return 3;
    }
    else if ( (_DWORD)v11 )
    {
      if ( (v18 & 0x10000000) != 0 )
      {
        HIBYTE(v18) &= ~0x10u;
      }
      *(_DWORD *)(a1 + 32) = v18;
      v19 = *(_QWORD *)(a1 + 16);
      if ( (v19 & 0x400) == 0 && ((v19 & 4) != 0 || (v19 & 2) != 0) )
      {
        if ( v19 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v19, 1);
        }
      }
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
      return 4;
    }
    else
    {
      v14 = MI_READ_PTE_LOCK_FREE(a1 + 16);
      v15 = -9LL;
      v12 = 4;
      if ( (v14 & 0x400) != 0 )
      {
        v15 = -2049LL;
      }
      *(_QWORD *)(a1 + 16) = v14 & v15;
      if ( (v18 & 0x100000) != 0 )
      {
        v16 = 8LL;
        *(_DWORD *)(a1 + 32) = v18;
      }
      else
      {
        BYTE2(v18) = BYTE2(v18) & 0xF8 | 2;
        *(_DWORD *)(a1 + 32) = v18;
        if ( a2 && (unsigned int)MiGetPfnPriority(a1) < 5 )
        {
          MiInsertProtectedStandbyPage(a2, a1);
          return v12;
        }
        v16 = 4LL;
      }
      MiInsertPageInList(a1, v16);
    }
  }
  else
  {
    return 2;
  }
  return v12;
}
