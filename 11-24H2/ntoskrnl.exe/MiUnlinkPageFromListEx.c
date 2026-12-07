/*
 * XREFs of MiUnlinkPageFromListEx
 * Callers:
 *     MiActOnPte
 *     MiAddPageToFlushMdl
 *     MiBuildReservationCluster
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiDecayPfnFullyInitialized
 *     MiDeleteSectionCluster
 *     MiDeleteTransitionPte
 *     MiEnableLargeSubsection
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiGetRepurposedSlabStandbyPage
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiMakeOutswappedPageResident
 *     MiMarkFileOnlyPfnBad
 *     MiMirrorPerformBrownWrites
 *     MiMoveModifiedPagesToCompressList
 *     MiNoPagesLastChance
 *     MiOutSwapWorkingSetPte
 *     MiPrepareDecayNodeForReuse
 *     MiPurgeSlabEntry
 *     MiReferencePageForModifiedWrite
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPage
 *     MiRepointPteAtExtendedStandby
 *     MiRepurposeDecayNode
 *     MiRepurposeStandbySlabPage
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPfn
 *     MiUnlinkTransitionSlabPages
 *     MiWalkEntireImage
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 * Callees:
 *     __security_check_cookie
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     memset_0
 *     MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY
 *     MiAcquirePageListLock
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnPriority
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiObtainFreePages
 *     MiRemoveDecayClusterTimer
 *     MiReplaceStandbyLookaside
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUnlinkPageFromBadList
 *     MiUnlinkProtectedStandbyPfn
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 */

__int64 __fastcall MiUnlinkPageFromListEx(ULONG_PTR BugCheckParameter2, char a2)
{
  int v2; // r14d
  __int64 v5; // r10
  __int64 v6; // r15
  signed __int64 v7; // r8
  bool v8; // zf
  int v9; // ebx
  unsigned int v10; // ebx
  ULONG_PTR v11; // rsi
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 PfnPriority; // r12
  int v15; // r9d
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r14
  __int64 v20; // r9
  signed __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rcx
  unsigned int v24; // r14d
  int v25; // r14d
  __int64 v26; // rdx
  volatile signed __int32 *v27; // rcx
  __int64 v28; // rdi
  __int64 result; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // r8
  signed __int64 v32; // rcx
  __int64 v33; // rcx
  signed __int64 v34; // rcx
  unsigned __int64 v35; // rsi
  struct _KTHREAD *CurrentThread; // rdx
  int v37; // ecx
  volatile signed __int64 *v38; // rax
  unsigned __int64 v39; // rax
  char v40; // r9
  __int64 v41; // rcx
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  ULONG_PTR v43; // r8
  unsigned __int64 v44; // rdx
  volatile signed __int32 *v45; // r9
  unsigned int v46; // eax
  __int64 v47; // rax
  unsigned __int64 v48; // rcx
  char v49; // r14
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // [rsp+30h] [rbp-C8h]
  int v53; // [rsp+30h] [rbp-C8h]
  unsigned int v54; // [rsp+30h] [rbp-C8h]
  int v55; // [rsp+34h] [rbp-C4h]
  unsigned int v56; // [rsp+38h] [rbp-C0h]
  __int64 v57; // [rsp+40h] [rbp-B8h]
  _BYTE v58[16]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+60h] [rbp-98h]
  char v60; // [rsp+68h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-80h]
  char v62; // [rsp+80h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-68h]
  char v64; // [rsp+98h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-50h]
  char v66; // [rsp+B0h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = 9;
  v55 = 9;
  if ( (a2 & 4) == 0
    && (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x8889uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v56 = 0;
  if ( (unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32) )
  {
    if ( (*(_QWORD *)(BugCheckParameter2 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
    {
      KeBugCheckEx(
        0x4Eu,
        2uLL,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4),
        BugCheckParameter3,
        (unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32));
    }
    return 0LL;
  }
  else
  {
    memset_0(v58, 0, 0x68uLL);
    v5 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
    v57 = v5;
    v6 = *(_QWORD *)(v5 + 8LL * (*(_BYTE *)(BugCheckParameter2 + 34) & 7) + 7136);
    v7 = *(unsigned int *)(v6 + 12);
    v52 = *(_DWORD *)(v6 + 12);
    if ( (a2 & 1) != 0 )
    {
      v9 = 160;
    }
    else
    {
      v8 = (a2 & 2) == 0;
      v9 = 0;
      if ( !v8 )
      {
        v9 = 192;
      }
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) == 5 )
    {
      MiUnlinkPageFromBadList(BugCheckParameter2, 0);
      return 0LL;
    }
    v10 = v9 | 0x10;
    v11 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
    if ( v11 >= qword_140E35C80 && v11 < qword_140E35C80 + 2048 )
    {
      v10 |= 2u;
    }
    else
    {
      if ( byte_140E3CC66 && *(_BYTE *)(qword_140E3D2C0 + 2 * (v11 >> 9)) )
      {
        v2 = *(unsigned __int8 *)(qword_140E3D2C0 + 2 * (v11 >> 9)) - 1;
      }
      v55 = v2;
    }
    if ( (_DWORD)v7 != 2 )
    {
      if ( (_DWORD)v7 == 3 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v6);
        v33 = 7232LL;
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v33 = 16320LL;
        }
        _InterlockedDecrement64((volatile signed __int64 *)(v33 + v5));
        if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
        {
          v6 = v5 + 88 * ((*(_BYTE *)(BugCheckParameter2 + 36) & 0xF) + 64LL);
          if ( v10 < 0x80 )
          {
            MiAcquirePageListLock(v6, BugCheckParameter2, v55, 1, (__int64)v58);
            v10 |= 0x100u;
          }
          *(_BYTE *)(BugCheckParameter2 + 36) &= 0xF0u;
        }
        else
        {
          v6 = MiDetermineModifiedPageListHead(BugCheckParameter2, v5, v10 < 0x80 ? 2 : 0);
          if ( v10 < 0x80 )
          {
            MiAcquirePageListLock(v6, BugCheckParameter2, v55, 1, (__int64)v58);
            v10 |= 0x100u;
          }
          _InterlockedDecrement64((volatile signed __int64 *)(v57 + 19616));
        }
      }
      else
      {
        v38 = (volatile signed __int64 *)(v5 + 7232);
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v38 = (volatile signed __int64 *)(v5 + 16320);
        }
        _InterlockedDecrement64(v38);
        if ( v10 < 0x80 )
        {
          MiAcquirePageListLock(v6, BugCheckParameter2, v55, 1, (__int64)v58);
          v10 |= 0x100u;
        }
      }
      v16 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
      v17 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
LABEL_42:
      if ( v16 == 0x3FFFFFFFFFLL )
      {
        v24 = v10 >> 2;
        if ( (v10 & 4) == 0 )
        {
          *(_QWORD *)(v6 + 24) = v17;
        }
      }
      else
      {
        v20 = 48 * v16 - 0x220000000000LL;
        v21 = *(_QWORD *)(v20 + 24);
        v22 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v20 + 24),
                v17 | v21 & 0xFFFFFF0000000000uLL,
                v21);
        v7 = v22;
        if ( v52 == 2 )
        {
          if ( v21 != v22 )
          {
            do
            {
              v23 = v7;
              v7 = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(v20 + 24),
                     v17 | v7 & 0xFFFFFF0000000000uLL,
                     v7);
            }
            while ( v23 != v7 );
          }
        }
        else if ( v21 != v22 )
        {
          do
          {
            v34 = v7;
            v7 = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(v20 + 24),
                   v17 | v7 & 0xFFFFFF0000000000uLL,
                   v7);
          }
          while ( v34 != v7 );
        }
        v24 = v10 >> 2;
      }
      if ( v17 == 0x3FFFFFFFFFLL )
      {
        v25 = v24 & 1;
        if ( !v25 )
        {
          *(_QWORD *)(v6 + 16) = v16;
        }
      }
      else
      {
        *(_QWORD *)(48 * v17 - 0x220000000000LL) = v16 | *(_QWORD *)(48 * v17 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
        v25 = v24 & 1;
      }
      v26 = v52;
      if ( (v10 & 0x10) != 0 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v6);
      }
      if ( v52 == 2 && (v10 & 0xA) == 0 )
      {
        MiUnlinkSecondaryListStandbyPage(BugCheckParameter2, v55);
        if ( v25 )
        {
          v53 = *(_DWORD *)(BugCheckParameter2 + 32);
          HIBYTE(v53) &= ~8u;
          *(_DWORD *)(BugCheckParameter2 + 32) = v53;
        }
      }
      if ( (v10 & 8) != 0 )
      {
        v54 = *(_DWORD *)(BugCheckParameter2 + 32);
        v39 = MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(BugCheckParameter2, v26, v7, HIBYTE(v54));
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 88));
        v41 = *(_QWORD *)(v39 + 56);
        if ( *(_DWORD *)(v41 + 128) == 8 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v41 + 24) + 18304LL));
        }
        HIBYTE(v54) = v40 & 0xF7;
        *(_DWORD *)(BugCheckParameter2 + 32) = v54;
      }
      *(_QWORD *)BugCheckParameter2 = 0LL;
      if ( (v10 & 2) != 0 )
      {
        v30 = *(_QWORD *)(BugCheckParameter2 + 24);
        v31 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(BugCheckParameter2 + 24),
                v30 & 0xFFFFFF0000000000uLL,
                v30);
        if ( v30 != v31 )
        {
          do
          {
            v32 = v31;
            v31 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(BugCheckParameter2 + 24),
                    v31 & 0xFFFFFF0000000000uLL,
                    v31);
          }
          while ( v32 != v31 );
        }
        MiRemoveDecayClusterTimer(BugCheckParameter2);
        goto LABEL_56;
      }
      *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
      if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 && dword_140E301CC == 1 )
      {
        v43 = v11 & 0x1F;
        LOBYTE(v44) = 1;
        v45 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v11 >> 5));
        if ( v43 + 1 > 0x20 )
        {
          if ( (v11 & 0x1F) != 0 )
          {
            _InterlockedOr(v45++, ((1 << (32 - (v11 & 0x1F))) - 1) << v43);
            v44 = 1LL - (32 - (unsigned int)(v11 & 0x1F));
            if ( v44 >= 0x20 )
            {
              v48 = v44 >> 5;
              v44 += -32LL * (v44 >> 5);
              do
              {
                *v45++ = -1;
                --v48;
              }
              while ( v48 );
            }
            if ( !v44 )
            {
              goto LABEL_56;
            }
          }
          v46 = (1 << v44) - 1;
        }
        else
        {
          v46 = 1 << v43;
        }
        _InterlockedOr(v45, v46);
      }
LABEL_56:
      *(_DWORD *)(BugCheckParameter2 + 36) = 0;
      if ( (v10 & 0x80u) == 0 )
      {
        if ( (v10 & 0x100) != 0 && v58[0] )
        {
          if ( v60 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v62 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v61 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v64 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v63 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v66 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v65 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v27 = (volatile signed __int32 *)(v6 + 32);
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v27, 0xBFFFFFFF);
            _InterlockedDecrement(v27);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v27, retaddr);
          }
        }
        else
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 32));
        }
      }
      if ( v55 != 9 || (v10 & 2) != 0 )
      {
        v28 = v57;
      }
      else
      {
        v8 = (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0;
        v28 = v57;
        if ( v8 )
        {
          MiUpdateLargePageCandidateValue(v57, v11, 3, 2, 0LL);
        }
      }
      if ( (v10 & 1) == 0 )
      {
        return v56;
      }
      v35 = _InterlockedDecrement64((volatile signed __int64 *)(v28 + 18688));
      if ( v35 == *(_QWORD *)(v28 + 16640) || v35 == *(_QWORD *)(v28 + 16648) )
      {
        MiUpdateAvailableEventsAtDpc(v28);
      }
      if ( v35 <= 0x420 )
      {
        v47 = *(_QWORD *)(v28 + 17600);
        if ( !v47 || !*(_BYTE *)(v47 + 52) )
        {
          MiObtainFreePages(v28);
        }
        if ( v35 < 0xA0 && v35 + 1 >= 0xA0 )
        {
          MiSlabDemotionLowMemoryConditionUpdate(v28, 1);
          if ( *(_DWORD *)(v28 + 1204) != -1 )
          {
            KeSetEvent((PRKEVENT)(v28 + 1056), 0, 0);
          }
        }
      }
      if ( v35 >= 0x9F )
      {
        return v56;
      }
      CurrentThread = KeGetCurrentThread();
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) == 8 )
      {
        return v56;
      }
      if ( ((v37 = *(_DWORD *)(v28 + 4), v35 >= 0x20) || (v37 & 4) == 0)
        && ((*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) != 0 && v35 >= 0x21 || (v37 & 0x10) != 0) )
      {
        return v56;
      }
      else
      {
        return v56 | 2;
      }
    }
    if ( !_bittest64((const signed __int64 *)(BugCheckParameter2 + 40), 0x35u) )
    {
      v10 |= 1u;
      PfnPriority = (unsigned int)MiGetPfnPriority(BugCheckParameter2);
      if ( (v10 & 2) != 0 )
      {
        v10 &= 0xFFFFFFEE;
      }
      else if ( v2 == 9 && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
      {
        v10 |= 4u;
        v6 = v13 + 88 * PfnPriority + 3264;
LABEL_22:
        if ( (v10 & 1) != 0 )
        {
          if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v13 + 16320));
          }
          else
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v13 + 7232));
          }
        }
        if ( (v10 & 0x80u) == 0 )
        {
          v10 |= 0x100u;
          MiAcquirePageListLock(v6, BugCheckParameter2, v2, 1, (__int64)v58);
        }
        if ( (v10 & 8) == 0 )
        {
          v15 = 0;
          if ( (v10 & 0x40) != 0 || v58[0] )
          {
            v15 = 1;
          }
          MiReplaceStandbyLookaside(
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4),
            0xFFFFFFFFFFFFFFFFuLL,
            v2,
            v15);
        }
        if ( (v10 & 4) != 0 )
        {
          MiUnlinkProtectedStandbyPfn((_QWORD *)BugCheckParameter2);
          v16 = 0x3FFFFFFFFFLL;
          v17 = 0x3FFFFFFFFFLL;
        }
        else
        {
          v16 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
          v17 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
          if ( v16 != 0x3FFFFFFFFFLL && (v16 < qword_140E35C80 || v16 >= qword_140E35C80 + 2048) )
          {
            v18 = 48 * v16 - 0x220000000000LL;
            if ( (_DWORD)PfnPriority != (unsigned int)MiGetPfnPriority(v18) )
            {
              v50 = MiGetPfnPriority(v18);
              KeBugCheckEx(
                0x1Au,
                0x8886uLL,
                BugCheckParameter2,
                v18,
                (unsigned int)((_DWORD)PfnPriority << 8) | (unsigned __int64)v50);
            }
          }
          if ( v17 != 0x3FFFFFFFFFLL && (v17 < qword_140E35C80 || v17 >= qword_140E35C80 + 2048) )
          {
            v19 = 48 * v17 - 0x220000000000LL;
            if ( (_DWORD)PfnPriority != (unsigned int)MiGetPfnPriority(v19) )
            {
              v51 = MiGetPfnPriority(v19);
              KeBugCheckEx(
                0x1Au,
                0x8887uLL,
                BugCheckParameter2,
                v19,
                (unsigned int)((_DWORD)PfnPriority << 8) | (unsigned __int64)v51);
            }
          }
        }
        if ( (unsigned int)PfnPriority < *(unsigned __int8 *)(v57 + 16100) && (v10 & 8) == 0 )
        {
          v56 = 1;
        }
        goto LABEL_42;
      }
      v6 = v13 + 88 * PfnPriority + 3264;
      if ( v2 < 9 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(
                                                 BugCheckParameter2,
                                                 (unsigned int)v2,
                                                 0LL,
                                                 v12);
          v13 = v57;
          v10 = v10 & 0xFFFFFFF6 | 8;
          v6 = SlabAllocatorRepurposedStandbyList;
        }
        else
        {
          v10 &= 0xFFFFFFEE;
        }
      }
      goto LABEL_22;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 0x10) != 0 )
    {
      v49 = 0x80;
      if ( v10 < 0x80 )
      {
        v49 = 0;
      }
      MiUnlinkPageFromBadList(BugCheckParameter2, v49);
    }
    *(_QWORD *)BugCheckParameter2 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
    result = 0LL;
    *(_DWORD *)(BugCheckParameter2 + 36) = 0;
  }
  return result;
}
