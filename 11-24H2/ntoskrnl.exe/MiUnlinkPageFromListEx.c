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
  int v7; // r8d
  bool v8; // zf
  int v9; // ebx
  unsigned int v10; // ebx
  ULONG_PTR v11; // rsi
  __int64 v12; // r10
  __int64 PfnPriority; // r12
  int v14; // r9d
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r14
  __int64 v19; // r9
  signed __int64 v20; // rdx
  signed __int64 v21; // rax
  signed __int64 v22; // r8
  signed __int64 v23; // rcx
  unsigned int v24; // r14d
  int v25; // r14d
  volatile signed __int32 *v26; // rcx
  __int64 v27; // rdi
  __int64 result; // rax
  signed __int64 v29; // rdx
  signed __int64 v30; // r8
  signed __int64 v31; // rcx
  __int64 v32; // rcx
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rsi
  struct _KTHREAD *CurrentThread; // rdx
  int v36; // ecx
  volatile signed __int64 *v37; // rax
  unsigned __int64 v38; // rax
  char v39; // r9
  __int64 v40; // rcx
  __int64 SlabAllocatorRepurposedStandbyList; // rax
  ULONG_PTR v42; // r8
  unsigned __int64 v43; // rdx
  volatile signed __int32 *v44; // r9
  unsigned int v45; // eax
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  char v48; // r14
  unsigned int v49; // eax
  unsigned int v50; // eax
  int v51; // [rsp+30h] [rbp-C8h]
  int v52; // [rsp+30h] [rbp-C8h]
  int v53; // [rsp+30h] [rbp-C8h]
  int v54; // [rsp+34h] [rbp-C4h]
  unsigned int v55; // [rsp+38h] [rbp-C0h]
  __int64 v56; // [rsp+40h] [rbp-B8h]
  _BYTE v57[16]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+60h] [rbp-98h]
  char v59; // [rsp+68h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-80h]
  char v61; // [rsp+80h] [rbp-78h]
  __int64 v62; // [rsp+90h] [rbp-68h]
  char v63; // [rsp+98h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-50h]
  char v65; // [rsp+B0h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = 9;
  v54 = 9;
  if ( (a2 & 4) == 0
    && (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x8889uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v55 = 0;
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
    memset_0(v57, 0, 0x68uLL);
    v5 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
    v56 = v5;
    v6 = *(_QWORD *)(v5 + 8LL * (*(_BYTE *)(BugCheckParameter2 + 34) & 7) + 7136);
    v7 = *(_DWORD *)(v6 + 12);
    v51 = v7;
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
      v54 = v2;
    }
    if ( v7 != 2 )
    {
      if ( v7 == 3 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v6);
        v32 = 7232LL;
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v32 = 16320LL;
        }
        _InterlockedDecrement64((volatile signed __int64 *)(v32 + v5));
        if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
        {
          v6 = v5 + 88 * ((*(_BYTE *)(BugCheckParameter2 + 36) & 0xF) + 64LL);
          if ( v10 < 0x80 )
          {
            MiAcquirePageListLock(v6, BugCheckParameter2, v54, 1, (__int64)v57);
            v10 |= 0x100u;
          }
          *(_BYTE *)(BugCheckParameter2 + 36) &= 0xF0u;
        }
        else
        {
          v6 = MiDetermineModifiedPageListHead(BugCheckParameter2, v5, v10 < 0x80 ? 2 : 0);
          if ( v10 < 0x80 )
          {
            MiAcquirePageListLock(v6, BugCheckParameter2, v54, 1, (__int64)v57);
            v10 |= 0x100u;
          }
          _InterlockedDecrement64((volatile signed __int64 *)(v56 + 19616));
        }
      }
      else
      {
        v37 = (volatile signed __int64 *)(v5 + 7232);
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v37 = (volatile signed __int64 *)(v5 + 16320);
        }
        _InterlockedDecrement64(v37);
        if ( v10 < 0x80 )
        {
          MiAcquirePageListLock(v6, BugCheckParameter2, v54, 1, (__int64)v57);
          v10 |= 0x100u;
        }
      }
      v15 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
      v16 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
LABEL_42:
      if ( v15 == 0x3FFFFFFFFFLL )
      {
        v24 = v10 >> 2;
        if ( (v10 & 4) == 0 )
        {
          *(_QWORD *)(v6 + 24) = v16;
        }
      }
      else
      {
        v19 = 48 * v15 - 0x220000000000LL;
        v20 = *(_QWORD *)(v19 + 24);
        v21 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v19 + 24),
                v16 | v20 & 0xFFFFFF0000000000uLL,
                v20);
        v22 = v21;
        if ( v51 == 2 )
        {
          if ( v20 != v21 )
          {
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v19 + 24),
                      v16 | v22 & 0xFFFFFF0000000000uLL,
                      v22);
            }
            while ( v23 != v22 );
          }
        }
        else if ( v20 != v21 )
        {
          do
          {
            v33 = v22;
            v22 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v19 + 24),
                    v16 | v22 & 0xFFFFFF0000000000uLL,
                    v22);
          }
          while ( v33 != v22 );
        }
        v24 = v10 >> 2;
      }
      if ( v16 == 0x3FFFFFFFFFLL )
      {
        v25 = v24 & 1;
        if ( !v25 )
        {
          *(_QWORD *)(v6 + 16) = v15;
        }
      }
      else
      {
        *(_QWORD *)(48 * v16 - 0x220000000000LL) = v15 | *(_QWORD *)(48 * v16 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
        v25 = v24 & 1;
      }
      if ( (v10 & 0x10) != 0 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v6);
      }
      if ( v51 == 2 && (v10 & 0xA) == 0 )
      {
        MiUnlinkSecondaryListStandbyPage(BugCheckParameter2, v54);
        if ( v25 )
        {
          v52 = *(_DWORD *)(BugCheckParameter2 + 32);
          HIBYTE(v52) &= ~8u;
          *(_DWORD *)(BugCheckParameter2 + 32) = v52;
        }
      }
      if ( (v10 & 8) != 0 )
      {
        v53 = *(_DWORD *)(BugCheckParameter2 + 32);
        v38 = MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(BugCheckParameter2);
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 88));
        v40 = *(_QWORD *)(v38 + 56);
        if ( *(_DWORD *)(v40 + 128) == 8 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v40 + 24) + 18304LL));
        }
        HIBYTE(v53) = v39 & 0xF7;
        *(_DWORD *)(BugCheckParameter2 + 32) = v53;
      }
      *(_QWORD *)BugCheckParameter2 = 0LL;
      if ( (v10 & 2) != 0 )
      {
        v29 = *(_QWORD *)(BugCheckParameter2 + 24);
        v30 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(BugCheckParameter2 + 24),
                v29 & 0xFFFFFF0000000000uLL,
                v29);
        if ( v29 != v30 )
        {
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(BugCheckParameter2 + 24),
                    v30 & 0xFFFFFF0000000000uLL,
                    v30);
          }
          while ( v31 != v30 );
        }
        MiRemoveDecayClusterTimer(BugCheckParameter2);
        goto LABEL_56;
      }
      *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
      if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 && dword_140E301CC == 1 )
      {
        v42 = v11 & 0x1F;
        LOBYTE(v43) = 1;
        v44 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v11 >> 5));
        if ( v42 + 1 > 0x20 )
        {
          if ( (v11 & 0x1F) != 0 )
          {
            _InterlockedOr(v44++, ((1 << (32 - (v11 & 0x1F))) - 1) << v42);
            v43 = 1LL - (32 - (unsigned int)(v11 & 0x1F));
            if ( v43 >= 0x20 )
            {
              v47 = v43 >> 5;
              v43 += -32LL * (v43 >> 5);
              do
              {
                *v44++ = -1;
                --v47;
              }
              while ( v47 );
            }
            if ( !v43 )
            {
              goto LABEL_56;
            }
          }
          v45 = (1 << v43) - 1;
        }
        else
        {
          v45 = 1 << v42;
        }
        _InterlockedOr(v44, v45);
      }
LABEL_56:
      *(_DWORD *)(BugCheckParameter2 + 36) = 0;
      if ( (v10 & 0x80u) == 0 )
      {
        if ( (v10 & 0x100) != 0 && v57[0] )
        {
          if ( v59 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v58 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v61 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v60 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v63 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v62 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          if ( v65 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v64 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v26 = (volatile signed __int32 *)(v6 + 32);
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v26, 0xBFFFFFFF);
            _InterlockedDecrement(v26);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v26, retaddr);
          }
        }
        else
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 32));
        }
      }
      if ( v54 != 9 || (v10 & 2) != 0 )
      {
        v27 = v56;
      }
      else
      {
        v8 = (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0;
        v27 = v56;
        if ( v8 )
        {
          MiUpdateLargePageCandidateValue(v56, v11, 3, 2, 0LL);
        }
      }
      if ( (v10 & 1) == 0 )
      {
        return v55;
      }
      v34 = _InterlockedDecrement64((volatile signed __int64 *)(v27 + 18688));
      if ( v34 == *(_QWORD *)(v27 + 16640) || v34 == *(_QWORD *)(v27 + 16648) )
      {
        MiUpdateAvailableEventsAtDpc(v27);
      }
      if ( v34 <= 0x420 )
      {
        v46 = *(_QWORD *)(v27 + 17600);
        if ( !v46 || !*(_BYTE *)(v46 + 52) )
        {
          MiObtainFreePages(v27);
        }
        if ( v34 < 0xA0 && v34 + 1 >= 0xA0 )
        {
          MiSlabDemotionLowMemoryConditionUpdate(v27, 1);
          if ( *(_DWORD *)(v27 + 1204) != -1 )
          {
            KeSetEvent((PRKEVENT)(v27 + 1056), 0, 0);
          }
        }
      }
      if ( v34 >= 0x9F )
      {
        return v55;
      }
      CurrentThread = KeGetCurrentThread();
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) == 8 )
      {
        return v55;
      }
      if ( ((v36 = *(_DWORD *)(v27 + 4), v34 >= 0x20) || (v36 & 4) == 0)
        && ((*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) != 0 && v34 >= 0x21 || (v36 & 0x10) != 0) )
      {
        return v55;
      }
      else
      {
        return v55 | 2;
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
        v6 = v12 + 88 * PfnPriority + 3264;
LABEL_22:
        if ( (v10 & 1) != 0 )
        {
          if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v12 + 16320));
          }
          else
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v12 + 7232));
          }
        }
        if ( (v10 & 0x80u) == 0 )
        {
          v10 |= 0x100u;
          MiAcquirePageListLock(v6, BugCheckParameter2, v2, 1, (__int64)v57);
        }
        if ( (v10 & 8) == 0 )
        {
          v14 = 0;
          if ( (v10 & 0x40) != 0 || v57[0] )
          {
            v14 = 1;
          }
          MiReplaceStandbyLookaside(
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4),
            0xFFFFFFFFFFFFFFFFuLL,
            v2,
            v14);
        }
        if ( (v10 & 4) != 0 )
        {
          MiUnlinkProtectedStandbyPfn((_QWORD *)BugCheckParameter2);
          v15 = 0x3FFFFFFFFFLL;
          v16 = 0x3FFFFFFFFFLL;
        }
        else
        {
          v15 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
          v16 = *(_QWORD *)(BugCheckParameter2 + 24) & 0xFFFFFFFFFFLL;
          if ( v15 != 0x3FFFFFFFFFLL && (v15 < qword_140E35C80 || v15 >= qword_140E35C80 + 2048) )
          {
            v17 = 48 * v15 - 0x220000000000LL;
            if ( (_DWORD)PfnPriority != (unsigned int)MiGetPfnPriority(v17) )
            {
              v49 = MiGetPfnPriority(v17);
              KeBugCheckEx(
                0x1Au,
                0x8886uLL,
                BugCheckParameter2,
                v17,
                (unsigned int)((_DWORD)PfnPriority << 8) | (unsigned __int64)v49);
            }
          }
          if ( v16 != 0x3FFFFFFFFFLL && (v16 < qword_140E35C80 || v16 >= qword_140E35C80 + 2048) )
          {
            v18 = 48 * v16 - 0x220000000000LL;
            if ( (_DWORD)PfnPriority != (unsigned int)MiGetPfnPriority(v18) )
            {
              v50 = MiGetPfnPriority(v18);
              KeBugCheckEx(
                0x1Au,
                0x8887uLL,
                BugCheckParameter2,
                v18,
                (unsigned int)((_DWORD)PfnPriority << 8) | (unsigned __int64)v50);
            }
          }
        }
        if ( (unsigned int)PfnPriority < *(unsigned __int8 *)(v56 + 16100) && (v10 & 8) == 0 )
        {
          v55 = 1;
        }
        goto LABEL_42;
      }
      v6 = v12 + 88 * PfnPriority + 3264;
      if ( v2 < 9 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          SlabAllocatorRepurposedStandbyList = MiGetSlabAllocatorRepurposedStandbyList(BugCheckParameter2, v2, 0);
          v12 = v56;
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
      v48 = 0x80;
      if ( v10 < 0x80 )
      {
        v48 = 0;
      }
      MiUnlinkPageFromBadList(BugCheckParameter2, v48);
    }
    *(_QWORD *)BugCheckParameter2 = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
    result = 0LL;
    *(_DWORD *)(BugCheckParameter2 + 36) = 0;
  }
  return result;
}
