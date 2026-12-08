/*
 * XREFs of MiReleasePageFileInfo
 * Callers:
 *     MiActOnPte
 *     MiAllocateWsle
 *     MiBuildForkPte
 *     MiBuildReservationCluster
 *     MiCombineInitialInstance
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiCompleteSecureProcessFault
 *     MiDecommitFreePage
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDecrementShareCountEx
 *     MiDeleteClusterPage
 *     MiDeleteMergedPte
 *     MiDeleteSectionCluster
 *     MiDeleteTransitionPte
 *     MiFreeModifiedReservations
 *     MiFreeReservationRun
 *     MiHandleForkTransitionPte
 *     MiInPageSingleKernelStack
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageAndSetDirty
 *     MiLockPagedAddress
 *     MiLockPageTablePage
 *     MiMakeFaultPfnActive
 *     MiMakeOutswappedPageResident
 *     MiMigratePfn
 *     MiOutSwapWorkingSetPte
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiProbeUnlockPage
 *     MiProcessWsInSwapFault
 *     MiPurgeSubsection
 *     MiReleasePageFileSpace
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplaceImportEntry
 *     MiReservePageFileSpace
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiResolveTransitionFault
 *     MiScanPagefileSpace
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiSetSystemCodeProtection
 *     MiStealPage
 *     MiStoreMarkLockedPagesModified
 *     MiStoreWriteModifiedPages
 *     MiTrimSystemImagePages
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnlockProtoPoolPage
 *     MiUnlockStoreLockedPages
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MiWriteComplete
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmDbgMarkPfnModifiedWorker
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCoalescePageFileBitmapsCache
 *     MiFlushSingleTbEntry
 *     MiPageHashBugCheck
 *     MiSwizzleInvalidPte
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiReleasePageFileInfo(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  unsigned int v7; // r12d
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  volatile signed __int32 *v11; // r14
  volatile signed __int32 i; // ecx
  __int64 v13; // r14
  int v14; // r11d
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char v17; // r8
  __int64 v18; // r9
  int v19; // ecx
  unsigned __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rbp
  __int64 v23; // r11
  _QWORD *v24; // rbx
  unsigned int j; // r8d
  LONG *v26; // rcx
  int v27; // ecx
  unsigned __int64 v28; // r10
  __int64 *v29; // r9
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  int v32; // edx
  _SLIST_ENTRY *Next; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  _QWORD *v36; // r9
  unsigned __int64 v37; // r10
  __int64 v38; // r11
  int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 *v43; // r9
  __int64 v44; // rdx
  unsigned int v45; // [rsp+40h] [rbp-58h] BYREF
  int v46; // [rsp+44h] [rbp-54h]
  unsigned __int64 v47; // [rsp+48h] [rbp-50h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  PSLIST_ENTRY ListEntry; // [rsp+A0h] [rbp+8h]
  KIRQL v50; // [rsp+B0h] [rbp+18h]

  v5 = a2;
  if ( qword_140E2DE00 && (a2 & 0x10) == 0 )
  {
    v5 = a2 & ~qword_140E2DE00;
  }
  v6 = HIDWORD(v5);
  v7 = 0;
  v8 = (a2 >> 1) & 1;
  v9 = (a2 >> 2) & 1;
  v10 = *(_QWORD *)(a1 + 8LL * ((unsigned __int16)a2 >> 12) + 18528);
  v11 = (volatile signed __int32 *)(v10 + 200);
  if ( (a3 & 1) != 0 )
  {
    v50 = 17;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset(v11, 0x1Fu) )
      {
        v7 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v10 + 200), 0xFFu);
      }
      for ( i = *v11; (*v11 & 0xBFFFFFFF) != 0x80000000; i = *v11 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v11, 0x40000000u);
        }
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      v7 = 0;
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v10 + 200), 0xFFu);
    }
  }
  else
  {
    v50 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v10 + 200));
  }
  v13 = *(_QWORD *)(v10 + 80);
  if ( (_DWORD)v8 )
  {
    *(_BYTE *)(*(_QWORD *)(v13 + 32) + (v6 >> 3)) &= ~(1 << (v6 & 7));
    ++*(_DWORD *)(v10 + 20);
  }
  if ( !(_DWORD)v9 )
  {
    goto LABEL_43;
  }
  v14 = 1;
  if ( (a3 & 2) == 0 )
  {
    v15 = *(_QWORD *)(v10 + 184);
    v46 = 0;
    if ( v15 )
    {
      v28 = v15 + (unsigned int)(dword_140E3750C * v6);
      v29 = (__int64 *)(((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
      v30 = *v29;
      if ( (*v29 & 1) != 0 )
      {
        v31 = 0LL;
        v45 = 1;
        v47 = 0LL;
        if ( *(_DWORD *)v28 == 1 && !dword_140E303D4 )
        {
          MiPageHashBugCheck(0x62uLL, (unsigned int)v6, (unsigned int *)v28, &v45, 0);
        }
        if ( dword_140E37510 && (v44 = *(_QWORD *)(v28 + 8)) != 0 )
        {
          if ( (v44 & 1) == 0 && !dword_140E303D4 )
          {
            MiPageHashBugCheck(0x61uLL, (unsigned int)v6, (unsigned int *)v28, &v45, 0);
          }
          v32 = *(_DWORD *)(v28 + 4);
          v31 = *(_QWORD *)(v28 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
          v46 = v32;
          v47 = v31;
        }
        else
        {
          v32 = v46;
        }
        *(_DWORD *)v28 = 1;
        if ( dword_140E37510 )
        {
          *(_QWORD *)(v28 + 8) = v31;
          *(_DWORD *)(v28 + 4) = v32;
        }
        ListEntry = (PSLIST_ENTRY)(48 * ((v30 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
        Next = ListEntry[1].Next;
        HIDWORD(v34) = HIDWORD(Next);
        if ( qword_140E2DE00 && ((unsigned __int8)Next & 0x10) == 0 )
        {
          v34 = (unsigned __int64)Next & ~qword_140E2DE00;
        }
        if ( Next && qword_140E2DE00 )
        {
          if ( ((unsigned __int8)Next & 0x10) != 0 )
          {
            LODWORD(Next) = (unsigned int)Next & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(Next) = ~(_DWORD)qword_140E2DE00 & (unsigned int)Next;
          }
        }
        v35 = MiSwizzleInvalidPte((unsigned int)Next | ((unsigned __int64)(unsigned int)(HIDWORD(v34) - 1) << 32));
        *(_QWORD *)(v38 + 16) = v35;
        if ( !v39 )
        {
          --*(_DWORD *)(v10 + 176);
          *v36 = CLFS_LSN_NULL_EXT;
          MiFlushSingleTbEntry(v37, 2, 1);
          RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v10 + 48), ListEntry);
        }
        v14 = 1;
      }
      else
      {
        v40 = *v29;
        if ( qword_140E2DE00 )
        {
          if ( (v30 & 0x10) != 0 )
          {
            HIDWORD(v40) = HIDWORD(*v29);
          }
          else
          {
            v40 = v30 & ~qword_140E2DE00;
          }
        }
        v41 = (unsigned int)(HIDWORD(v40) - 1);
        if ( v30 && qword_140E2DE00 )
        {
          if ( (v30 & 0x10) != 0 )
          {
            LODWORD(v30) = v30 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v30) = ~(_DWORD)qword_140E2DE00 & v30;
          }
        }
        v42 = MiSwizzleInvalidPte((unsigned int)v30 | (unsigned __int64)(v41 << 32));
        *v43 = v42;
      }
    }
  }
  v16 = v6 >> 3;
  v17 = v6 & 7;
  if ( (*(_BYTE *)(v10 + 172) & 0x40) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)(v13 + 16) + v16) &= ~(1 << v17);
    v27 = *(_DWORD *)(v10 + 12);
    *(_DWORD *)(v10 + 12) = v27 + 1;
    if ( (unsigned int)v6 < *(_DWORD *)(v10 + 88) )
    {
      *(_DWORD *)(v10 + 88) = v6;
    }
    ++*(_DWORD *)(v10 + 96);
    if ( !v27 && (*(_BYTE *)(v10 + 174) & 1) != 0 )
    {
      v7 = v14;
    }
LABEL_43:
    if ( ((_DWORD)v8 || !_bittest64(*(const signed __int64 **)(v13 + 32), v6))
      && ((_DWORD)v9 || !_bittest64(*(const signed __int64 **)(v13 + 16), v6)) )
    {
      MiCoalescePageFileBitmapsCache(v10, v8, v6);
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(v10 + 216) + 920LL),
        (*(_DWORD *)(*(_QWORD *)(v10 + 216) + 920LL) & 0xFFFFFC00 | 0x200) + 1024);
    }
    goto LABEL_32;
  }
  v18 = *(_QWORD *)(v10 + 216);
  *(_BYTE *)(v16 + *(_QWORD *)(*(_QWORD *)(v10 + 80) + 32LL)) &= ~(1 << v17);
  if ( (unsigned int)v6 < *(_DWORD *)(v10 + 104) )
  {
    *(_DWORD *)(v10 + 104) = v6;
  }
  v19 = *(_DWORD *)(v10 + 168);
  *(_DWORD *)(v10 + 168) = v19 + 1;
  if ( v19 != 255 )
  {
    v20 = *(_QWORD *)(v18 + 18688);
    if ( v20 >= 0xA0 )
    {
      goto LABEL_32;
    }
    v21 = 0;
    v22 = *(_QWORD *)(v18 + 16) + 14944LL;
    while ( v21 < (unsigned __int16)KeNumberNodes )
    {
      v23 = 0LL;
      v24 = (_QWORD *)v22;
      while ( v23 <= 1 )
      {
        for ( j = 0; j < dword_140E2DE4C; ++j )
        {
          v20 += *(unsigned __int16 *)(*v24 + 16LL * j);
          if ( v20 >= 0xA0 )
          {
            goto LABEL_32;
          }
        }
        ++v23;
        ++v24;
      }
      v22 += 57216LL;
      ++v21;
    }
  }
  KeSetEvent((PRKEVENT)(v18 + 1328), 0, 0);
LABEL_32:
  v26 = (LONG *)(v10 + 200);
  if ( (a3 & 1) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v26 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v26, retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v26);
    if ( v50 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
      }
      __writecr8(v50);
    }
  }
  if ( v7 )
  {
    KeSetEvent((PRKEVENT)(a1 + 928), 0, 0);
  }
}
