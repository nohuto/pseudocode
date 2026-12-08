/*
 * XREFs of MiChangePageAttribute
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateLargeZeroPages
 *     MiAssignNonPagedPoolPte
 *     MiBuildForkPageTable
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiCombineInitialInstance
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyPage
 *     MiCopySinglePage
 *     MiDeleteClusterPage
 *     MiDemoteLocalLargePage
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiFreeSlabEntry
 *     MiGetFastLargePages
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetSlabPage
 *     MiInitializePfn
 *     MiInitializeReadInProgressPfn
 *     MiMakePageAvoidRead
 *     MiPageAttributeBatchChangeNeeded
 *     MiReplaceTransitionPage
 *     MiResolveAwePageConflict
 *     MiSetPfnOwnedAndActive
 *     MiStealPage
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 *     MiZeroPhysicalPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCachesNoIpi
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAbortCombineScan
 *     MiFlushEntireTbDueToAttributeChange
 *     MiGetPfnPageSizeIndex
 *     MiLockPageInline
 *     MiMapPageInHyperSpaceWorker
 *     MiMirrorInSingleProcessorMode
 *     MiPageCombiningActive
 *     MiPfnZeroingNeeded
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTbFlushTimeStampMayNeedFlush
 *     MiUnlockPage
 */

void __fastcall MiChangePageAttribute(unsigned __int64 a1, int a2)
{
  unsigned __int64 v3; // rbp
  int v4; // eax
  char v5; // r8
  char v6; // si
  __int64 v7; // r8
  BOOL v8; // eax
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdi
  unsigned __int8 v11; // r13
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbx
  unsigned int v14; // r14d
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rbx
  int v17; // edx
  unsigned int v18; // r12d
  char v19; // cl
  unsigned int v20; // ebx
  int v21; // eax
  LOGICAL ShouldYieldProcessor; // eax
  int v23; // r8d
  unsigned __int64 v24; // rbx
  __int64 v25; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-88h] BYREF
  int v27; // [rsp+20h] [rbp-68h]
  int v28; // [rsp+24h] [rbp-64h]
  unsigned __int64 v29; // [rsp+28h] [rbp-60h]
  unsigned __int64 v30; // [rsp+30h] [rbp-58h]

  v3 = a1;
  LOBYTE(v4) = MiMirrorInSingleProcessorMode();
  v6 = v5 | 1;
  if ( !v4 )
  {
    v6 = v5;
  }
  v7 = MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(v3)];
  if ( (v6 & 8) != 0 )
  {
    v8 = MiPfnZeroingNeeded(v3, a2);
    v9 = 0;
    if ( v8 && (*(_QWORD *)(v3 + 16) & 0x3E0LL) == 0 )
    {
      MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v3 + 16));
    }
  }
  else
  {
    v9 = 0;
  }
  v10 = v3;
  v11 = 17;
  v12 = v3 + 48 * v7;
  v13 = (unsigned __int64)(unsigned __int8)BYTE2(*(_DWORD *)(v3 + 32)) >> 6;
  v30 = v12;
  v29 = v13;
  if ( v3 < v12 )
  {
    do
    {
      v14 = v9;
      v27 = v9;
      v15 = v10;
      while ( v10 < v12 )
      {
        if ( (v6 & 1) == 0 )
        {
          if ( v14 )
          {
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
            {
              break;
            }
          }
          else if ( (v6 & 0x10) != 0 )
          {
            v20 = v9;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
            {
              do
              {
                if ( (++v20 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v20);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(__int64 *)(v10 + 24) < 0 );
            }
          }
          else
          {
            v11 = MiLockPageInline(v10);
          }
        }
        LOBYTE(v21) = MiPageCombiningActive(0LL);
        if ( v21 )
        {
          MiAbortCombineScan(v10);
          v6 = v6 & 0xF9 | 2;
          v9 = 0;
        }
        ++v14;
        v10 += 48LL;
        if ( v11 < 2u && (v14 & 0x3F) == 0 )
        {
          ShouldYieldProcessor = KeShouldYieldProcessor();
          v9 = 0;
          if ( ShouldYieldProcessor )
          {
            break;
          }
        }
      }
      v16 = v29;
      if ( v29 == 3 )
      {
        v17 = v27;
      }
      else
      {
        if ( (v6 & 4) == 0 )
        {
          if ( (v6 & 2) != 0
            || (v25 = (*(_QWORD *)(v3 + 24) >> 59) & 7LL, ((*(_QWORD *)(v3 + 24) >> 59) & 7) == 0)
            || (_InterlockedOr(v26, v9), MiTbFlushTimeStampMayNeedFlush(v25, KiTbFlushTimeStamp, 7)) )
          {
            MiFlushEntireTbDueToAttributeChange();
          }
        }
        if ( v16 == 1 && v14 >= dword_140E2DCDC )
        {
          ++dword_140E2DCD4;
          KeInvalidateAllCaches();
          v17 = 1;
          v27 = 1;
        }
        else
        {
          v17 = v27;
        }
        v9 = 0;
      }
      v10 = v15;
      v18 = v9;
      if ( v14 )
      {
        v19 = (_BYTE)a2 << 6;
        do
        {
          v28 = *(_DWORD *)(v10 + 32);
          BYTE2(v28) = v19 | BYTE2(v28) & 0x3F;
          *(_DWORD *)(v10 + 32) = v28;
          if ( !v17 && v16 == 1 )
          {
            ++dword_140E2DCD8;
            v23 = 2;
            if ( a2 != 2 )
            {
              v23 = v9;
            }
            v24 = MiMapPageInHyperSpaceWorker(
                    0xAAAAAAAAAAAAAAABuLL * ((__int64)(v10 + 0x220000000000LL) >> 4),
                    0LL,
                    v23 | 0xC0000000);
            KeInvalidateRangeAllCachesNoIpi(v24, 0x1000u);
            v9 = 0;
            *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
            *(_QWORD *)(((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
            if ( a2 == 3 )
            {
              MiFlushEntireTbDueToAttributeChange();
              v9 = 0;
            }
            v17 = v27;
            v16 = v29;
            v19 = (_BYTE)a2 << 6;
          }
          *(_QWORD *)(v10 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
          if ( (v6 & 1) == 0 && v18 < v14 - 1 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v10 += 48LL;
          ++v18;
        }
        while ( v18 < v14 );
        v3 = a1;
        v12 = v30;
      }
      if ( (v6 & 1) == 0 )
      {
        if ( v11 < 2u )
        {
          MiUnlockPage(v10 - 48, v11);
          v9 = 0;
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v10 - 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
    while ( v10 < v12 );
  }
}
