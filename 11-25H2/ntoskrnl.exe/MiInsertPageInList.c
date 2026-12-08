/*
 * XREFs of MiInsertPageInList
 * Callers:
 *     MiActOnPte
 *     MiBuildReservationCluster
 *     MiCompletePrivateZeroFault
 *     MiCreateDecayPfn
 *     MiDecommitFreePage
 *     MiDecrementShareCountEx
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInsertPageInFreeOrZeroedList
 *     MiMarkFileOnlyPfnBad
 *     MiMoveBadPagePartition
 *     MiMoveModifiedPagesToCompressList
 *     MiOutSwapWorkingSetPte
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiRelinkStandbyPage
 *     MiRelinkTransitionSlabPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPage
 *     MiRepointPteAtExtendedStandby
 *     MiReservePageFileSpaceForPage
 *     MiReturnBadPagesToBadList
 *     MiUnlockProtoPoolPage
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MiBadPageInserted
 *     MiClearPfnImageVerified
 *     MiDetermineModifiedPageListHead
 *     MiGetEnclavePageList
 *     MiGetPagePrivilege
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiInsertDecayClusterTimer
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertSecondaryListStandbyPage
 *     MiIsStandbyPageCorrupted
 *     MiLockPageListAndLastPage
 *     MiRebuildStandbyLookasideList
 *     MiRestoreTransitionPte
 *     MiSetPfnModified
 *     MiSetPfnRemovalRequested
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSynchronizeFastPageInsert
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 *     MiWakeFileOnlyReaper
 *     MiWakeModifiedPageWriter
 */

void __fastcall MiInsertPageInList(ULONG_PTR a1, unsigned int a2)
{
  unsigned int v2; // edi
  ULONG_PTR v4; // r12
  unsigned int v5; // ebx
  ULONG *v6; // r13
  unsigned __int8 v7; // cf
  int v8; // r15d
  __int64 *EnclavePageList; // r15
  int v10; // edi
  int v11; // eax
  __int64 v12; // rax
  __int64 *v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  _QWORD *v18; // rcx
  unsigned int v19; // r9d
  _QWORD *v20; // rsi
  unsigned int v21; // ecx
  __int64 i; // r11
  __int64 v23; // rcx
  ULONG_PTR *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r15d
  char v28; // cl
  __int64 *v29; // rax
  unsigned int PfnPriority; // eax
  int v31; // ecx
  __int64 v32; // r10
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rsi
  _QWORD *v38; // r8
  __int64 v39; // rsi
  __int64 v40; // rax
  __int64 v41; // rsi
  bool v42; // sf
  volatile signed __int64 *v43; // rax
  __int64 v44; // rdi
  unsigned int v45; // eax
  _QWORD *v46; // r8
  __int64 v47; // rsi
  _KEVENT *v48; // rdi
  signed __int32 v49[8]; // [rsp+0h] [rbp-108h] BYREF
  int v50; // [rsp+30h] [rbp-D8h]
  int v51; // [rsp+34h] [rbp-D4h]
  unsigned int v52; // [rsp+38h] [rbp-D0h]
  __int64 *v53; // [rsp+40h] [rbp-C8h]
  _QWORD *v54; // [rsp+48h] [rbp-C0h]
  PEX_SPIN_LOCK SpinLock; // [rsp+50h] [rbp-B8h]
  _BYTE v56[2]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int8 v57; // [rsp+62h] [rbp-A6h]
  __int64 v58; // [rsp+68h] [rbp-A0h]
  __int64 v59; // [rsp+70h] [rbp-98h]
  char v60; // [rsp+78h] [rbp-90h]
  __int64 v61; // [rsp+80h] [rbp-88h]
  __int64 v62; // [rsp+88h] [rbp-80h]
  char v63; // [rsp+90h] [rbp-78h]
  __int64 v64; // [rsp+A0h] [rbp-68h]
  char v65; // [rsp+A8h] [rbp-60h]
  __int64 v66; // [rsp+B8h] [rbp-50h]
  char v67; // [rsp+C0h] [rbp-48h]
  __int64 retaddr; // [rsp+108h] [rbp+0h]

  v2 = a2;
  v52 = a2;
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  while ( 1 )
  {
    v5 = 0;
    v6 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    memset_0(v56, 0, 0x68uLL);
    v7 = _bittest64((const signed __int64 *)(a1 + 40), 0x35u);
    v8 = 9;
    v51 = 9;
    if ( v7 )
    {
      v5 = 1;
    }
    else if ( v4 >= qword_140E35D80 && v4 < qword_140E35D80 + 2048 )
    {
      v5 = 4;
    }
    else
    {
      if ( byte_140E3CD66 && *(_BYTE *)(qword_140E3D3C0 + 2 * (v4 >> 9)) )
      {
        v8 = *(unsigned __int8 *)(qword_140E3D3C0 + 2 * (v4 >> 9)) - 1;
      }
      v51 = v8;
    }
    if ( (v2 & 8) != 0 && (v5 & 1) != 0 && byte_140E2DDC0 )
    {
      v2 = v2 & 0xFFFFFFF3 | 4;
      v52 = v2;
      MiSetPfnModified(a1, 0);
    }
    if ( (v2 & 4) != 0 )
    {
      EnclavePageList = (__int64 *)(v6 + 784);
    }
    else if ( (v2 & 8) != 0 )
    {
      EnclavePageList = (__int64 *)(v6 + 4848);
    }
    else if ( (v2 & 0x10) != 0 )
    {
      EnclavePageList = (__int64 *)(v6 + 4880);
    }
    else if ( (v2 & 0x100) != 0 )
    {
      EnclavePageList = (__int64 *)MiGetEnclavePageList((__int64)v6, v4);
    }
    else if ( (v2 & 0x800) != 0 )
    {
      v44 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
      v45 = MI_NODE_FROM_PFN(a1);
      EnclavePageList = (__int64 *)MiGetSlabRepurposedStandbyListWorker(
                                     232LL * v8 + 57216LL * v45 + *(_QWORD *)(v44 + 16) + 15696LL,
                                     a1);
      if ( EnclavePageList == (__int64 *)-1LL )
      {
        goto LABEL_112;
      }
    }
    else
    {
      EnclavePageList = (__int64 *)(v6 + 1760);
    }
    if ( (v5 & 1) != 0 && ((*(_DWORD *)(a1 + 32) & 0x40000000) != 0 || (*(_DWORD *)(a1 + 32) & 0x10000000) != 0) )
    {
      v10 = dword_140E2D7DC;
      EnclavePageList = &qword_140E2D7D0;
      v53 = &qword_140E2D7D0;
      v6 = &MiSystemPartition;
      v50 = dword_140E2D7DC;
      v54 = 0LL;
    }
    else
    {
      v10 = *((_DWORD *)EnclavePageList + 3);
      v50 = v10;
      v53 = EnclavePageList;
      v54 = 0LL;
      if ( (v5 & 1) == 0 )
      {
        _InterlockedOr(v49, 0);
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a1 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
      }
    }
    if ( v10 != 2 )
    {
      break;
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x40000000) == 0 || v51 != 9 )
    {
      if ( (dword_140FC6200 & 2) != 0
        && v5 < 4
        && v51 == 9
        && (v6[1] & 0x80u) == 0
        && (*(_DWORD *)(a1 + 16) & 0x400LL) == 0
        && (unsigned int)MiGetPagingFileOffset(*(_QWORD *)(a1 + 16))
        && (*(_DWORD *)(a1 + 32) & 0x40000000) == 0
        && (MiGetPagePrivilege(a1, 1, 0LL) & 0x10) == 0
        && (unsigned int)MiIsStandbyPageCorrupted(v4) )
      {
        LODWORD(v53) = *(_DWORD *)(a1 + 32);
        BYTE2(v53) = BYTE2(v53) & 0xF8 | 2;
        *(_DWORD *)(a1 + 32) = (_DWORD)v53;
LABEL_112:
        MiRestoreTransitionPte(a1, 0);
        MiInsertPageInFreeOrZeroedList(v4, 2);
        return;
      }
      if ( (v5 & 1) != 0 )
      {
        LODWORD(v53) = *(_DWORD *)(a1 + 32);
        BYTE2(v53) = BYTE2(v53) & 0xF8 | 2;
        *(_DWORD *)(a1 + 32) = (_DWORD)v53;
        return;
      }
      PfnPriority = MiGetPfnPriority(a1);
      v31 = v51;
      v32 = PfnPriority;
      v33 = v52 & 0x800;
      LODWORD(v53) = v33;
      if ( (v52 & 0x800) == 0 )
      {
        EnclavePageList = (__int64 *)&v6[22 * v32 + 816];
        if ( v5 < 4 && v51 == 9 )
        {
          v34 = 1808LL;
          if ( *(__int64 *)(a1 + 40) >= 0 )
          {
            v34 = 4080LL;
          }
          _InterlockedIncrement64((volatile signed __int64 *)&v6[v34]);
          v35 = 1LL;
          v36 = _InterlockedIncrement64((volatile signed __int64 *)v6 + 2336);
          if ( v36 <= 0x420 )
          {
            if ( v36 != 160 )
            {
              if ( v36 == 1056 )
              {
                v35 = 2LL;
              }
              else
              {
                if ( v36 != 34 )
                {
                  if ( v36 == 288 )
                  {
                    MiSlabDemotionLowMemoryConditionUpdate((__int64)v6, 1);
                  }
                  goto LABEL_81;
                }
                v35 = 0LL;
              }
            }
            v48 = (_KEVENT *)&v6[8 * v35];
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v6 + 4048);
            KeSetEvent(v48 + 675, 0, 0);
            ++v48[676].Header.LockNV;
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v6 + 4048);
            v10 = v50;
          }
LABEL_81:
          v37 = v36 - 1;
          if ( v37 == *((_QWORD *)v6 + 2080) || v37 == *((_QWORD *)v6 + 2081) )
          {
            MiUpdateAvailableEventsAtDpc((__int64)v6);
          }
          v31 = v51;
          v33 = (int)v53;
        }
      }
      v53 = EnclavePageList;
      if ( (v52 & 0x80u) == 0 )
      {
        if ( v31 < 9 && v33 )
        {
          MiLockPageListAndLastPage((__int64)EnclavePageList, (__int64)v56);
        }
        else
        {
          MiSynchronizeFastPageInsert((__int64)v6, (__int64)EnclavePageList, a1, v31, 0LL, v56);
          if ( !v56[0] && v57 != 3 )
          {
            MiRebuildStandbyLookasideList(a1, v57, v56[1]);
          }
        }
      }
      goto LABEL_35;
    }
    MiRestoreTransitionPte(a1, 0);
    v2 = 32;
    v52 = 32;
  }
  if ( v10 == 3 )
  {
    if ( *(__int64 *)(a1 + 40) >= 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 2040);
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 904);
    }
  }
  else
  {
    if ( v10 != 4 )
    {
      if ( EnclavePageList != &qword_140E2D7D0 && (*(_DWORD *)(a1 + 32) & 0x40000000) != 0 )
      {
        MiSetPfnRemovalRequested(a1, 0, 1, 0LL);
      }
      if ( (v52 & 0x100) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)EnclavePageList + 8);
        *(_QWORD *)(a1 + 8) = -8LL;
      }
      else if ( EnclavePageList == &qword_140E2D7D0 )
      {
        v53 = (__int64 *)(v6 + 1760);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v6 + 1768);
      }
      else
      {
        MiClearPfnImageVerified(a1, 12);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v6 + 1768);
        *(_QWORD *)(a1 + 8) = -4LL;
        v53 = (__int64 *)(v6 + 1760);
        if ( v6 == &MiSystemPartition )
        {
          MiBadPageInserted(1);
        }
        else
        {
          v5 |= 8u;
          v53 = (__int64 *)(v6 + 1760);
        }
      }
      goto LABEL_35;
    }
    v40 = *(_QWORD *)(a1 + 16);
    if ( qword_140E2DE00 && (v40 & 0x10) == 0 )
    {
      v40 &= ~qword_140E2DE00;
    }
    v41 = *(_QWORD *)(v40 >> 16);
    v42 = *(__int64 *)(a1 + 40) < 0;
    v54 = (_QWORD *)v41;
    v43 = (volatile signed __int64 *)(v6 + 4080);
    if ( v42 )
    {
      v43 = (volatile signed __int64 *)(v6 + 1808);
    }
    _InterlockedIncrement64(v43);
    SpinLock = (PEX_SPIN_LOCK)(EnclavePageList + 4);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)EnclavePageList + 8);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v41 + 72));
    if ( (*(_DWORD *)(v41 + 56) & 8) != 0 )
    {
      goto LABEL_35;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v41 + 72));
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    v10 = 3;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v6 + 2424);
  v11 = *(_DWORD *)(a1 + 16);
  v50 = v52 & 0x80;
  if ( (v11 & 0x400) != 0 )
  {
    v39 = *(unsigned int *)(*((_QWORD *)v6 + 2200) + 24LL);
    EnclavePageList = (__int64 *)&v6[22 * v39 + 1408];
    if ( (v52 & 0x80) == 0 )
    {
      MiLockPageListAndLastPage((__int64)&v6[22 * v39 + 1408], (__int64)v56);
    }
    v13 = (__int64 *)(v6 + 4904);
    *(_BYTE *)(a1 + 36) ^= (*(_BYTE *)(a1 + 36) ^ v39) & 0xF;
  }
  else
  {
    v12 = MiDetermineModifiedPageListHead(a1, (__int64)v6, (v52 & 0x80) == 0);
    EnclavePageList = (__int64 *)v12;
    if ( !v50 )
    {
      MiLockPageListAndLastPage(v12, (__int64)v56);
    }
    if ( !*EnclavePageList )
    {
      v5 |= 2u;
    }
    v13 = (__int64 *)(v6 + 4904);
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 2452);
  }
  _InterlockedIncrement((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState);
  v14 = *((_QWORD *)v6 + 2336);
  if ( v14 < 0x420 )
  {
    v15 = *((_QWORD *)v6 + 2);
    v16 = (unsigned __int16)KeNumberNodes;
    v50 = dword_140E2DE4C;
    v17 = 0;
    v18 = (_QWORD *)(v15 + 14944);
    LODWORD(v53) = (unsigned __int16)KeNumberNodes;
    while ( 1 )
    {
      v54 = v18;
      if ( v17 >= v16 )
      {
        break;
      }
      v19 = 0;
      v20 = v18;
      v21 = v50;
      for ( i = 0LL; i <= 1; ++i )
      {
        while ( v19 < v21 )
        {
          v14 += *(unsigned __int16 *)(*v20 + 16LL * v19);
          if ( v14 >= 0x420 )
          {
            goto LABEL_34;
          }
          v21 = v50;
          ++v19;
        }
        ++v20;
        v19 = 0;
      }
      v16 = (unsigned int)v53;
      v18 = v54 + 7152;
      ++v17;
    }
    v47 = *v13;
    if ( (unsigned __int64)*v13 >= 0x10 )
    {
      MiWakeModifiedPageWriter((__int64)v6, -1LL);
    }
    if ( (unsigned __int64)(*((_QWORD *)v6 + 2424) - v47) >= 0x10 )
    {
      KeSetEvent((PRKEVENT)v6 + 35, 0, 0);
    }
  }
LABEL_34:
  v54 = 0LL;
  v53 = EnclavePageList;
LABEL_35:
  if ( (v5 & 4) != 0 )
  {
    MiInsertDecayClusterTimer(a1);
  }
  else if ( v51 == 9 || (v52 & 0x800) != 0 || v10 != 2 )
  {
    _InterlockedIncrement64(EnclavePageList);
  }
  if ( v56[0] )
  {
    v23 = v58;
    v24 = (ULONG_PTR *)v59;
    v25 = v61;
    v26 = v62;
  }
  else
  {
    v23 = EnclavePageList[3];
    v24 = (ULONG_PTR *)(48 * v23 - 0x220000000000LL);
    v25 = 0x3FFFFFFFFFLL;
    v26 = 0LL;
  }
  if ( v23 == 0x3FFFFFFFFFLL )
  {
    EnclavePageList[2] = v4;
  }
  else
  {
    *v24 = v4 ^ (v4 ^ *v24) & 0xFFFFFF0000000000uLL;
  }
  *(_QWORD *)a1 = v25 ^ (v25 ^ *(_QWORD *)a1) & 0xFFFFFF0000000000uLL;
  *(_QWORD *)(a1 + 24) = v23 ^ (v23 ^ *(_QWORD *)(a1 + 24)) & 0xFFFFFF0000000000uLL;
  if ( v25 == 0x3FFFFFFFFFLL )
  {
    EnclavePageList[3] = v4;
  }
  else
  {
    *(_QWORD *)(v26 + 24) = v4 ^ (*(_QWORD *)(v26 + 24) ^ v4) & 0xFFFFFF0000000000uLL;
  }
  v50 = *(_DWORD *)(a1 + 32);
  if ( EnclavePageList == &qword_140E2D7D0 )
  {
    BYTE2(v50) = BYTE2(v50) & 0xF8 | 2;
    *(_DWORD *)(a1 + 32) = v50;
    v50 = *(_DWORD *)(a1 + 32);
    HIBYTE(v50) |= 0x10u;
    *(_DWORD *)(a1 + 32) = v50;
    MiWakeFileOnlyReaper();
  }
  else
  {
    BYTE2(v50) ^= (BYTE2(v50) ^ v10) & 7;
    *(_DWORD *)(a1 + 32) = v50;
  }
  v27 = v51;
  if ( v10 == 2 )
  {
    if ( v51 < 9 )
    {
      v28 = v52;
      if ( (v52 & 0x800) != 0 )
      {
        v50 = *(_DWORD *)(a1 + 32);
        HIBYTE(v50) |= 8u;
        *(_DWORD *)(a1 + 32) = v50;
      }
      else
      {
        v46 = v56;
        if ( !v56[0] )
        {
          v46 = 0LL;
        }
        MiInsertSecondaryListStandbyPage(a1, v51, v46);
        v28 = v52;
      }
    }
    else
    {
      if ( (v5 & 4) == 0 )
      {
        v38 = v56;
        if ( !v56[0] )
        {
          v38 = 0LL;
        }
        MiInsertSecondaryListStandbyPage(a1, 9, v38);
      }
      v28 = v52;
    }
  }
  else
  {
    v28 = v52;
  }
  if ( v54 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v54 + 18);
    v28 = v52;
  }
  if ( v56[0] )
  {
    if ( v60 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v59 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v63 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v62 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v65 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v64 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v67 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v66 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v29 = v53;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)v53 + 8, 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)v29 + 8);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)v53 + 8, retaddr);
    }
  }
  else if ( v28 >= 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v53 + 8);
  }
  if ( v10 <= 4 && v27 == 9 && (v5 & 5) == 0 )
  {
    MiUpdateLargePageCandidateValue((__int64)v6, v4, 3, 3, 0LL);
  }
  if ( (v5 & 2) != 0 )
  {
    KeSetEvent((PRKEVENT)(v6 + 232), 0, 0);
  }
  if ( v5 >= 8 )
  {
    MiBadPageInserted(0);
  }
}
