/*
 * XREFs of MiInsertPageInFreeOrZeroedList
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiCompletePrivateZeroFault
 *     MiDecommitFreePage
 *     MiDecrementShareCountEx
 *     MiDeleteClusterPage
 *     MiDeleteEnclavePage
 *     MiDeleteSectionCluster
 *     MiDeleteShadowStackPtes
 *     MiDeleteSubsectionLargePages
 *     MiDeleteTransitionPte
 *     MiDiscardTransitionPteEx
 *     MiDrainZeroLookasides
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiFlushFileOnlyDeleteChain
 *     MiFreeLargePageChain
 *     MiFreeLargeZeroPages
 *     MiFreePageFileHashPfn
 *     MiFreeSmallPageFromMdl
 *     MiInsertDemotedPages
 *     MiInsertPageInList
 *     MiInsertPossiblyBadPage
 *     MiLargePagePromote
 *     MiLockAndInsertPageInFreeList
 *     MiMakePageBad
 *     MiMigratePfn
 *     MiPageFreeToZero
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiPruneStandbyPages
 *     MiPurgePartitionStandby
 *     MiPurgeZeroListHead
 *     MiRebuildLargePage
 *     MiRelinkStandbyPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnEnclavePage
 *     MiReturnFreeZeroPage
 *     MiReturnPfnList
 *     MiReturnPhysicalPoolPages
 *     MiScrubLargePage
 *     MiTransferPartitionPageRun
 *     MiUnlinkBadPages
 *     MiUnlockProtoPoolPage
 *     MiWriteCompletePfn
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 *     MxInsertFreePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_NODE_FROM_PFN
 *     MiArePageContentsZero
 *     MiClearFileOnlyPfn
 *     MiCoalesceFreeSmallPages
 *     MiFreePageToSlabAllocator
 *     MiGetPagePrivilege
 *     MiInsertPageInList
 *     MiPageToChannel
 *     MiRecordLargePageCandidate
 *     MiReleaseSpinLockExclusive
 *     MiSetPfnIdentity
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 *     MiWakeZeroingThreads
 *     RtlpInterlockedPushEntrySList
 *     VslMakeProtectedPageExecutable
 *     VslRemoveProtectedPage
 */

void __fastcall MiInsertPageInFreeOrZeroedList(ULONG_PTR BugCheckParameter2, __int16 a2)
{
  signed __int64 v2; // rdi
  __int16 v3; // r10
  ULONG_PTR v4; // r15
  PSLIST_ENTRY v5; // r14
  __int64 v6; // rax
  unsigned int v7; // r13d
  unsigned __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r12d
  char v14; // al
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  signed __int64 v17; // rdx
  char v18; // ecx^2
  __int64 v19; // rax
  int v20; // ecx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rdi
  int v24; // eax
  char *v25; // rsi
  int i; // ecx
  int v27; // edx
  int v28; // esi
  char v29; // r9
  int v30; // r8d
  unsigned int v31; // edi
  BOOL v32; // r11d
  __int64 v33; // r9
  _SLIST_ENTRY *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // r12
  __int64 v40; // r13
  __int64 v41; // r10
  __int64 v42; // r14
  unsigned __int64 v43; // r12
  __int64 v44; // r10
  __int64 *v45; // rdx
  __int64 *v46; // r8
  __int64 v47; // r11
  __int64 v48; // r9
  __int64 *v49; // rsi
  __int64 v50; // r15
  __int64 v51; // rcx
  __int64 v52; // rax
  unsigned __int64 v53; // rdx
  unsigned int v54; // eax
  __int64 v55; // r12
  __int64 v56; // r10
  _QWORD *v57; // r11
  unsigned int k; // r8d
  __int64 v59; // rsi
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rdx
  unsigned int v63; // ebx
  __int64 v64; // rdi
  unsigned __int64 v65; // r10
  volatile signed __int32 *v66; // r8
  unsigned int v67; // r11d
  unsigned __int64 v68; // rsi
  __int64 v69; // r10
  unsigned __int64 v70; // r15
  unsigned __int64 v71; // r15
  __int64 v72; // r11
  __int64 v73; // r9
  __int64 v74; // r13
  unsigned int v75; // edx
  __int64 v76; // rax
  __int64 v77; // rsi
  unsigned __int8 v78; // r12
  unsigned __int8 v79; // r8
  __int64 v80; // rsi
  unsigned int v81; // r15d
  int j; // edx
  int v83; // r10d
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rax
  __int64 v87; // r14
  __int64 v88; // rcx
  _KEVENT *v89; // r12
  unsigned __int64 *v90; // r9
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned __int64 v93; // rax
  unsigned int v94; // r8d
  __int16 v95; // r14
  unsigned __int64 v96; // rcx
  __int64 v97; // r13
  unsigned __int64 v98; // r15
  unsigned __int64 v99; // r14
  unsigned __int64 v100; // rdi
  unsigned __int64 v101; // rcx
  unsigned __int64 v102; // rsi
  unsigned __int64 v103; // rdi
  __int64 *v104; // rdx
  __int64 *v105; // r8
  __int64 v106; // r10
  unsigned __int64 v107; // r9
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // r10
  signed __int64 v111; // rdx
  signed __int64 v112; // r8
  signed __int64 v113; // rcx
  __int64 v114; // rax
  unsigned __int64 v115; // r9
  __int64 *v116; // r8
  __int64 *v117; // rdx
  __int64 v118; // r10
  __int64 v119; // rax
  __int64 v120; // rcx
  LONG *v121; // rcx
  KIRQL v122; // r13
  __int64 v123; // rcx
  __int64 v124; // rbx
  unsigned int v125; // eax
  char v126; // al
  signed __int64 v127; // rax
  unsigned __int64 v128; // rcx
  signed __int64 v129; // rtt
  unsigned __int64 v130; // rax
  unsigned __int64 v131; // r14
  unsigned __int64 v132; // rcx
  unsigned __int64 v133; // rax
  unsigned int v134; // r8d
  int v135; // eax
  unsigned __int64 v136; // rdi
  int v137; // eax
  int PagePrivilege; // eax
  unsigned __int64 v139; // rdi
  int v140; // eax
  int v141; // r12d
  __int64 v142; // rsi
  __int64 v143; // rsi
  __int64 v144; // rsi
  int v145; // ecx
  __int64 v146; // rax
  LONG *v147; // r14
  _KEVENT *v148; // rsi
  unsigned int v149; // r9d
  unsigned __int64 v150; // rcx
  signed __int32 v151[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v152; // [rsp+30h] [rbp-D0h]
  __int64 v153; // [rsp+38h] [rbp-C8h]
  __int64 v154; // [rsp+40h] [rbp-C0h]
  __int64 v155; // [rsp+48h] [rbp-B8h]
  _KEVENT *v156; // [rsp+50h] [rbp-B0h]
  __int64 v157; // [rsp+58h] [rbp-A8h]
  int v158; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int64 v159; // [rsp+68h] [rbp-98h]
  unsigned int v160; // [rsp+70h] [rbp-90h]
  volatile signed __int64 *v161; // [rsp+78h] [rbp-88h]
  __int64 v162; // [rsp+88h] [rbp-78h]
  PSLIST_ENTRY ListEntry; // [rsp+90h] [rbp-70h]
  __int128 v164; // [rsp+98h] [rbp-68h] BYREF
  __int128 v165; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v166; // [rsp+B8h] [rbp-48h]
  __int128 v167; // [rsp+C0h] [rbp-40h]
  __int128 v168; // [rsp+D0h] [rbp-30h]
  signed __int64 v169; // [rsp+E0h] [rbp-20h]
  __int128 v170; // [rsp+E8h] [rbp-18h]
  __int128 v171; // [rsp+F8h] [rbp-8h]
  __int128 v172; // [rsp+108h] [rbp+8h]
  __int64 retaddr; // [rsp+168h] [rbp+68h]
  int v175; // [rsp+170h] [rbp+70h]
  int v176; // [rsp+170h] [rbp+70h]
  int v177; // [rsp+170h] [rbp+70h]
  int Next; // [rsp+170h] [rbp+70h]
  int v179; // [rsp+170h] [rbp+70h]
  signed __int16 v181; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v182; // [rsp+188h] [rbp+88h]

  v2 = 48 * BugCheckParameter2;
  v3 = a2;
  v4 = BugCheckParameter2;
  v5 = (PSLIST_ENTRY)(48 * BugCheckParameter2 - 0x220000000000LL);
  v6 = *((_QWORD *)&v5[2].Next + 1);
  ListEntry = v5;
  if ( (v6 & 0x10000000000LL) != 0 )
  {
    v7 = 3 - ((HIDWORD(v5[2].Next) >> 27) & 3);
    if ( v7 == 3 )
    {
      v7 = 3;
    }
  }
  else
  {
    v7 = 3;
  }
  v8 = *((_QWORD *)&v5[2].Next + 1);
  v152 = v7;
  if ( (v8 & 0x20000000000000LL) != 0 )
  {
    v164 = 0LL;
    if ( ((v8 >> 60) & 7) == 3 )
    {
      PagePrivilege = MiGetPagePrivilege((ULONG_PTR)v5, 1, (unsigned __int64 *)&v164);
      if ( PagePrivilege )
      {
        v139 = 0xAAAAAAAAAAAAAAABuLL * (v2 >> 4);
        v140 = (PagePrivilege & 0x20) != 0
             ? VslMakeProtectedPageExecutable(v139, 0LL, 0)
             : VslRemoveProtectedPage(v139, &v164, 0);
        if ( v140 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x5150BuLL, v139, 0LL, 0LL);
        }
      }
      MiSetPfnIdentity((__int64)v5, 0);
    }
    MiClearFileOnlyPfn((__int64)v5);
  }
  else
  {
    v9 = 0;
    v156 = 0LL;
    v10 = MiPageSizes[v7];
    v11 = (*((_QWORD *)&v5[2].Next + 1) >> 43) & 0x3FFLL;
    v159 = v10;
    v12 = *((_QWORD *)qword_140E30108 + v11);
    v153 = v12;
    if ( (a2 & 1) != 0 )
    {
      v161 = (volatile signed __int64 *)(v12 + 2880);
      if ( (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
      {
        MiArePageContentsZero(BugCheckParameter2, v10);
        v3 = a2;
      }
      v13 = 0;
      v182 = 0;
    }
    else
    {
      if ( (a2 & 0x100) != 0 )
      {
        *((_QWORD *)&v5[1].Next + 1) &= ~0x4000000000000000uLL;
        Next = (int)v5[2].Next;
        BYTE2(Next) = BYTE2(Next) & 0xF8 | 5;
        LODWORD(v5[2].Next) = Next;
        v179 = (int)v5[2].Next;
        HIBYTE(v179) |= 0x10u;
        LODWORD(v5[2].Next) = v179;
        MiInsertPageInList((ULONG_PTR)v5, 0x100u);
        return;
      }
      v182 = 1;
      v161 = (volatile signed __int64 *)(v12 + 3008);
      v13 = 1;
    }
    v14 = (*((_QWORD *)&v5[2].Next + 1) >> 60) & 7;
    v165 = 0LL;
    if ( v14 == 3 )
    {
      v135 = MiGetPagePrivilege((ULONG_PTR)v5, 1, (unsigned __int64 *)&v165);
      if ( v135 )
      {
        v136 = 0xAAAAAAAAAAAAAAABuLL * (v2 >> 4);
        v137 = (v135 & 0x20) != 0
             ? VslMakeProtectedPageExecutable(v136, 0LL, 0)
             : VslRemoveProtectedPage(v136, &v165, 0);
        if ( v137 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x5150BuLL, v136, 0LL, 0LL);
        }
      }
      MiSetPfnIdentity((__int64)v5, 0);
      v3 = a2;
    }
    *((_QWORD *)&v5[1].Next + 1) &= ~0x4000000000000000uLL;
    _InterlockedOr(v151, 0);
    *((_QWORD *)&v5[1].Next + 1) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *((_QWORD *)&v5[1].Next + 1)) & 0xC7FFFFFFFFFFFFFFuLL;
    LODWORD(v154) = v5[2].Next;
    v166 = 0LL;
    BYTE3(v154) &= 0xF8u;
    LODWORD(v5[2].Next) = v154;
    *((_QWORD *)&v5->Next + 1) |= 0x8000000000000000uLL;
    v169 = *((_QWORD *)&v5[2].Next + 1);
    v15 = v169;
    v167 = 0LL;
    v168 = 0LL;
    v170 = 0LL;
    v171 = 0LL;
    v172 = 0LL;
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)&v5[2].Next + 1, v169 & 0x8FFFFFFFFFFFFFFFuLL, v169);
    *((_QWORD *)&v172 + 1) = v16;
    if ( v15 != v16 )
    {
      do
      {
        v169 = v16;
        v17 = v16;
        v16 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)&v5[2].Next + 1,
                v16 & 0x8FFFFFFFFFFFFFFFuLL,
                v16);
        *((_QWORD *)&v172 + 1) = v16;
      }
      while ( v17 != v16 );
    }
    v19 = *((_QWORD *)&v5[2].Next + 1);
    LODWORD(v154) = v5[2].Next;
    v18 = BYTE2(v154);
    BYTE3(v154) &= 0xD7u;
    *((_QWORD *)&v5[2].Next + 1) = v19 & 0x7FFFFFFFFFFFFFFFLL;
    BYTE2(v154) = v18 & 0xC7;
    v20 = 0;
    LODWORD(v5[2].Next) = v154;
    if ( ((__int64)*(&v5[2].Next + 1) & 0x10000000000LL) != 0 )
    {
      v20 = HIDWORD(v5[2].Next) & 0x18000000;
    }
    HIDWORD(v5[2].Next) = v20;
    if ( (v3 & 0x1000) != 0 )
    {
      v177 = (int)v5[2].Next;
      BYTE2(v177) = BYTE2(v177) & 0xF8 | 5;
      LODWORD(v5[2].Next) = v177;
      return;
    }
    if ( byte_140E3CC66 )
    {
      v21 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)&v5[0x22000000000LL] >> 4)) >> 9;
      v22 = *(unsigned __int8 *)(qword_140E3D2C0 + 2 * v21);
      if ( *(_BYTE *)(qword_140E3D2C0 + 2 * v21) )
      {
        if ( (_DWORD)v22 != 10 )
        {
          if ( (v3 & 0x800) == 0 )
          {
            v176 = (int)v5[2].Next;
            BYTE2(v176) = v13 | BYTE2(v176) & 0xF8;
            LODWORD(v5[2].Next) = v176;
            v124 = *((_QWORD *)qword_140E30108 + ((*((_QWORD *)&v5[2].Next + 1) >> 43) & 0x3FFLL));
            v125 = MI_NODE_FROM_PFN((__int64)v5);
            MiFreePageToSlabAllocator(57216LL * v125 + 15464 + 232 * v22 + *(_QWORD *)(v124 + 16), (__int64)v5);
          }
          return;
        }
      }
    }
    if ( ((__int64)v5[2].Next & 0x40000000) != 0 )
    {
      MiInsertPageInList((ULONG_PTR)v5, 0x20u);
      return;
    }
    v23 = 48 * v4 - 0x220000000000LL;
    v24 = dword_140E2DC44;
    if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
      || (v25 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v4 < *(_QWORD *)v25)
      || dword_140E2DC40 != dword_140E2DC44 && v4 >= *((_QWORD *)v25 + 2) )
    {
      for ( i = 0; ; i = v27 + 1 )
      {
        while ( 1 )
        {
          if ( v24 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v4, 0LL, 0LL);
          }
          v27 = (i + v24) >> 1;
          v25 = (char *)qword_140E2DCA0 + 16 * v27;
          if ( v4 >= *(_QWORD *)v25 )
          {
            break;
          }
          if ( !v27 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v4, (ULONG_PTR)qword_140E2DCA0, 0LL);
          }
          v24 = v27 - 1;
        }
        if ( v27 == dword_140E2DC44 || v4 < *((_QWORD *)v25 + 2) )
        {
          break;
        }
      }
      dword_140E2DC40 = (i + v24) >> 1;
    }
    v28 = *((_DWORD *)v25 + 2);
    if ( qword_140E2DCA8 )
    {
      v126 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v4) >> 4));
      v3 = a2;
      v29 = v126;
    }
    else
    {
      v29 = 0;
    }
    if ( (*(_QWORD *)(v23 + 40) & 0x10000000000LL) != 0 )
    {
      v30 = 3 - ((*(_DWORD *)(v23 + 36) >> 27) & 3);
      if ( v30 == 3 )
      {
        v30 = 3;
      }
    }
    else
    {
      v30 = 3;
    }
    v31 = (unsigned __int8)(v4 / MiPageSizes[v30] % (unsigned int)dword_140E2DD40[v30]) | ((v29 & 1 | (2 * (v28 & 0x3F | (8 * ((16 * (v30 & 3)) | HIWORD(*(_DWORD *)(v23 + 32)) & 0xC0))))) << 8);
    if ( v30 != 3 && v4 < 0x100000 )
    {
      v31 |= 0x8000u;
    }
    v32 = 0;
    v160 = (unsigned __int8)BYTE2(LODWORD(v5[2].Next)) >> 6;
    LODWORD(v154) = v5[2].Next;
    LODWORD(v157) = v31;
    BYTE2(v154) = v13 | BYTE2(v154) & 0xF8;
    v33 = *(_QWORD *)(v153 + 16) + 57216LL * ((v31 >> 9) & 0x3F);
    LODWORD(v5[2].Next) = v154;
    v34 = v5[1].Next;
    v155 = v33;
    if ( v34 )
    {
      if ( qword_140E2DD00 )
      {
        if ( ((unsigned __int8)v34 & 0x10) != 0 )
        {
          LODWORD(v34) = (unsigned int)v34 & 0xFFFFFFEF;
        }
        else
        {
          LODWORD(v34) = ~(_DWORD)qword_140E2DD00 & (unsigned int)v34;
        }
      }
    }
    else
    {
      LODWORD(v34) = 0;
    }
    v35 = (unsigned int)v34;
    v36 = (unsigned int)v34 | -(__int64)((v3 & 0x400) != 0) & 0xFFFFFFFD00000000uLL;
    if ( qword_140E2DD00 )
    {
      if ( (qword_140E2DD00 & v36) != 0 )
      {
        v37 = 0xFFFFFFFD00000010uLL;
        if ( (v3 & 0x400) == 0 )
        {
          v37 = 16LL;
        }
        v36 = v35 | v37;
      }
      else
      {
        v36 |= qword_140E2DD00;
      }
    }
    v5[1].Next = (_SLIST_ENTRY *)v36;
    if ( (v3 & 0x40) == 0 && v7 == 3 )
    {
      if ( (v3 & 0x200) == 0 )
      {
        if ( (MiCoalesceFreeSmallPages(v4, 1) & 1) != 0 )
        {
          return;
        }
        v33 = v155;
        v32 = 0;
        v3 = a2;
      }
      if ( (v3 & 0x400) == 0 && (v31 & 0x30000) == 0x30000 && (v31 & 0xC0000) == 0x40000 )
      {
        v38 = *(_QWORD *)(v33 + 14984);
        if ( (*(_DWORD *)(v38 + 4) & 0x10) == 0
          && *(unsigned __int16 *)(*(_QWORD *)(v33 + 8LL * v13 + 14944) + 16LL * (unsigned __int8)v31) < *(int *)(v38 + 16976) )
        {
          v39 = 0LL;
          v40 = 0LL;
          v41 = (v31 >> 8) & 1;
          v154 = (~(-16 * (v182 ^ 1)) >> 4) & 1;
          v162 = v41;
          v42 = v33 + 8 * ((unsigned int)v41 + 116LL);
          do
          {
            if ( (unsigned __int8)MmNumberOfChannels > 1u )
            {
              v43 = *(_QWORD *)(v33 + 8 * (v40 + 2 * v41) + 15152) + v39;
            }
            else
            {
              v43 = *(_QWORD *)(v33 + 8 * v40 + 3848) + v39;
            }
            v44 = 0LL;
            v45 = MiPageSizes;
            v46 = (__int64 *)v42;
            v47 = 3LL;
            do
            {
              v48 = 0LL;
              v49 = v46;
              v50 = 2LL;
              do
              {
                v51 = *v49;
                v49 += 4;
                v48 += v51;
                --v50;
              }
              while ( v50 );
              v52 = v48 * *v45++;
              v46 += 160;
              v44 += v52;
              --v47;
            }
            while ( v47 );
            v33 = v155;
            v39 = v44 + v43;
            v41 = v162;
            ++v40;
            v42 += 16LL;
          }
          while ( v40 <= v154 );
          v31 = v157;
          v5 = ListEntry;
          v4 = BugCheckParameter2;
          v7 = v152;
          v32 = v39 > 0x40;
        }
      }
    }
    v5[1].Next = (_SLIST_ENTRY *)((unsigned __int64)v5[1].Next & 0xFFFFFFFFF7FFF3FFuLL);
    if ( !v32 )
    {
LABEL_90:
      v68 = v159;
      v69 = v153;
      if ( v159 == 1 )
      {
        v70 = _InterlockedIncrement64((volatile signed __int64 *)(v153 + 18688));
        if ( v70 <= 0x420 )
        {
          if ( v70 == 160 )
          {
            v146 = 1LL;
          }
          else if ( v70 == 1056 )
          {
            v146 = 2LL;
          }
          else
          {
            if ( v70 != 34 )
            {
              if ( v70 == 288 )
              {
                MiSlabDemotionLowMemoryConditionUpdate(v69, 1);
                v69 = v153;
              }
              goto LABEL_92;
            }
            v146 = 0LL;
          }
          v147 = (LONG *)(v69 + 16192);
          v148 = (_KEVENT *)(32 * v146 + v69);
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v69 + 16192));
          KeSetEvent(v148 + 675, 0, 0);
          ++v148[676].Header.LockNV;
          ExReleaseSpinLockExclusiveFromDpcLevel(v147);
          v69 = v153;
        }
LABEL_92:
        v71 = v70 - 1;
        if ( v71 == *(_QWORD *)(v69 + 16640) || v71 == *(_QWORD *)(v69 + 16648) )
        {
          MiUpdateAvailableEventsAtDpc(v69);
          v69 = v153;
        }
        v4 = BugCheckParameter2;
        goto LABEL_95;
      }
      v130 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v153 + 18688), v159);
      v131 = v68 + v130;
      if ( v130 >= 0x420 )
      {
LABEL_203:
        v132 = *(_QWORD *)(v69 + 16648);
        if ( v131 > v132 && v131 - v68 <= v132 || (v133 = *(_QWORD *)(v69 + 16640), v131 > v133) && v131 - v68 <= v133 )
        {
          MiUpdateAvailableEventsAtDpc(v69);
          v69 = v153;
        }
LABEL_95:
        v72 = v155;
        v73 = v182;
        v74 = v155 + 1280LL * v7;
        _InterlockedIncrement64((volatile signed __int64 *)(v74 + 8LL * v182 + 8));
        v75 = v152;
        v76 = 0LL;
        v157 = 0LL;
        if ( v4 < 0x100000 )
        {
          v157 = 0LL;
          if ( v152 != 3 )
          {
            v157 = 1LL;
            v76 = 1LL;
          }
        }
        v77 = v160;
        _InterlockedIncrement64((volatile signed __int64 *)(v74 + 8 * (v160 + 4 * v76) + 24));
        v78 = BYTE1(v31) & 1;
        if ( v75 == 3 )
        {
          if ( (unsigned __int8)MmNumberOfChannels > 1u )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v72 + 8 * (v73 + 2LL * v78) + 15152));
          }
          MiUpdateLargePageCandidateValue(v69, v4, 3, 1, 0LL);
          LODWORD(v73) = v182;
          v72 = v155;
        }
        if ( (unsigned __int8)MmNumberOfChannels > 1u )
        {
          v79 = BYTE1(v31) & 1;
        }
        else
        {
          v79 = 0;
        }
        v80 = *(_QWORD *)(v72
                        + 8
                        * (v77 + 4
                               * (v79 + 2 * ((unsigned int)v73 + 2 * (((v31 >> 15) & 1) + 10LL * (HIWORD(v31) & 3)))))
                        + 992)
            + 88LL * (unsigned __int8)v31;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v81 = 0;
          if ( _interlockedbittestandset((volatile signed __int32 *)(v80 + 32), 0x1Fu) )
          {
            v81 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v80 + 32), 0xFFu);
          }
          for ( j = *(_DWORD *)(v80 + 32); (j & 0xBFFFFFFF) != 0x80000000; j = *(_DWORD *)(v80 + 32) )
          {
            if ( (j & 0x40000000) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v80 + 32), 0x40000000u);
            }
            if ( (++v81 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v81);
            }
            else
            {
              _mm_pause();
            }
          }
          v4 = BugCheckParameter2;
        }
        else
        {
          ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v80 + 32), 0xFFu);
        }
        if ( *(_QWORD *)(v80 + 16) == 0x3FFFFFFFFFLL )
        {
          _InterlockedOr64(
            (volatile signed __int64 *)(*(_QWORD *)(v155
                                                  + 16
                                                  * (((*(_DWORD *)(v80 + 8) >> 20) & 1)
                                                   + 2
                                                   * (((*(_DWORD *)(v80 + 8) >> 18) & 3)
                                                    + 4
                                                    * (((*(_DWORD *)(v80 + 8) >> 15) & 1)
                                                     + 10LL * (HIWORD(*(_DWORD *)(v80 + 8)) & 3))))
                                                  + 136)
                                      + 8 * ((unsigned __int64)(unsigned __int8)*(_DWORD *)(v80 + 8) >> 6)),
            1LL << (*(_DWORD *)(v80 + 8) & 0x3F));
        }
        v83 = v152;
        if ( v152 == 3 )
        {
          goto LABEL_120;
        }
        v84 = v157;
        v85 = v182;
        _InterlockedIncrement64((volatile signed __int64 *)(v74 + 8 * (v78 + 2 * (v182 + 2 * (v157 + 29)))));
        _InterlockedIncrement64((volatile signed __int64 *)(v74 + 8 * (v85 + 2 * v84) + 896));
        v181 = 0;
        v158 = 0;
        v86 = (*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL;
        v87 = *((_QWORD *)qword_140E30108 + v86);
        if ( *(_BYTE *)(v87 + 16102) )
        {
          v88 = *((_QWORD *)qword_140E30108 + v86);
          if ( !v83 )
          {
            MiUpdateLargePageCandidateValue(v88, v4, 0, 1, 0LL);
            goto LABEL_119;
          }
          if ( v83 == 2 )
          {
            MiUpdateLargePageCandidateValue(v88, v4, 2, 1, &v181);
            if ( (v181 & 0xFC00) != 0x8000LL )
            {
              goto LABEL_119;
            }
            v134 = 1;
          }
          else
          {
            MiUpdateLargePageCandidateValue(v88, v4, v83, 1, (volatile signed __int16 *)&v158);
            if ( (v158 & 0x1FF80000) != 0x10000000LL || !_bittest64(&KeFeatureBits, 0x25u) )
            {
              goto LABEL_119;
            }
            v134 = 0;
          }
          v89 = (_KEVENT *)MiRecordLargePageCandidate(v87, v4, v134, 8);
          v156 = v89;
LABEL_121:
          v90 = (unsigned __int64 *)(48 * v4 - 0x220000000000LL);
          v91 = *(_QWORD *)(v80 + 16);
          if ( v91 == 0x3FFFFFFFFFLL )
          {
            v90[3] = v90[3] & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
            *v90 = *v90 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
            *(_QWORD *)(v80 + 16) = v4;
            *(_QWORD *)(v80 + 24) = v4;
          }
          else
          {
            if ( *(_DWORD *)(v80 + 12) == 1 || (a2 & 0x400) != 0 )
            {
              v92 = 48LL * *(_QWORD *)(v80 + 24);
              v90[3] = (0xAAAAAAAAAAAAAAABuLL * (v92 >> 4)) ^ ((0xAAAAAAAAAAAAAAABuLL * (v92 >> 4)) ^ v90[3]) & 0xFFFFFF0000000000uLL;
              *(_QWORD *)(v92 - 0x220000000000LL) = v4 ^ (*(_QWORD *)(v92 - 0x220000000000LL) ^ v4) & 0xFFFFFF0000000000uLL;
              *(_QWORD *)(v80 + 24) = v4;
              v93 = *v90 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
            }
            else
            {
              v110 = 48 * v91 - 0x220000000000LL;
              v90[3] = v90[3] & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL;
              v111 = *(_QWORD *)(v110 + 24);
              v112 = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)(v110 + 24),
                       v4 ^ (v4 ^ v111) & 0xFFFFFF0000000000uLL,
                       v111);
              if ( v111 != v112 )
              {
                do
                {
                  v113 = v112;
                  v112 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(v110 + 24),
                           v4 ^ (v4 ^ v112) & 0xFFFFFF0000000000uLL,
                           v112);
                }
                while ( v113 != v112 );
              }
              *(_QWORD *)(v80 + 16) = v4;
              v93 = (0xAAAAAAAAAAAAAAABuLL * ((48 * v91) >> 4)) ^ (*v90 ^ (0xAAAAAAAAAAAAAAABuLL * ((48 * v91) >> 4))) & 0xFFFFFF0000000000uLL;
            }
            *v90 = v93;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v80);
          v94 = v182;
          v95 = a2;
          if ( v182 || (a2 & 0x400) != 0 )
          {
            v96 = v159;
            if ( v159 == 1 )
            {
LABEL_127:
              _InterlockedIncrement64(v161);
LABEL_128:
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *(_DWORD *)(v80 + 32) = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v80 + 32), retaddr);
                v94 = v182;
              }
              v97 = v155;
              if ( (a2 & 0x2000) != 0 )
              {
                v127 = *(_QWORD *)(v155 + 15200);
                do
                {
                  v128 = (v127 - 1) ^ (v127 ^ (v127 - 1)) & 0xFFFFFFFFFFFF0000uLL;
                  if ( (_WORD)v127 == 1 )
                  {
                    v128 ^= (v128 ^ (v128 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
                  }
                  v129 = v127;
                  v127 = _InterlockedCompareExchange64((volatile signed __int64 *)(v97 + 15200), v128, v127);
                }
                while ( v129 != v127 );
              }
              if ( v94 != 1 || *(_DWORD *)(v153 + 16944) )
              {
                goto LABEL_132;
              }
              v98 = 64LL;
              v99 = 0LL;
              if ( v97 )
              {
                if ( (*(_DWORD *)(v153 + 4) & 0x20) != 0 )
                {
LABEL_156:
                  v95 = a2;
LABEL_132:
                  if ( v89
                    && (v95 & 0x200) == 0
                    && (MiFlags & 0x30) != 0
                    && (v152 != 1 || _bittest64(&KeFeatureBits, 0x25u))
                    && !v89->Header.SignalState )
                  {
                    KeSetEvent(v89, 0, 0);
                  }
                  return;
                }
                v98 = 1024LL;
                v100 = v97 + 57216;
                v99 = 0x100000LL;
                v101 = v97;
              }
              else
              {
                v101 = *(_QWORD *)(v153 + 16);
                v100 = v101 + 57216LL * (unsigned __int16)KeNumberNodes;
              }
              if ( v101 < v100 )
              {
                v102 = v101 + 3856;
                v103 = (v100 - v101 - 1) / 0xDF80 + 1;
                do
                {
                  if ( !*(_BYTE *)(v102 + 11440) )
                  {
                    v104 = MiPageSizes;
                    v105 = (__int64 *)(v102 - 3840);
                    v106 = 3LL;
                    v107 = 0LL;
                    do
                    {
                      v108 = *v104++;
                      v109 = *v105;
                      v105 += 160;
                      v107 += v108 * v109;
                      --v106;
                    }
                    while ( v106 );
                    if ( !v97 )
                    {
                      v107 += *(_QWORD *)v102;
                    }
                    if ( v107 >= v98 )
                    {
                      if ( !v99 )
                      {
                        goto LABEL_175;
                      }
                      v115 = 0LL;
                      v116 = (__int64 *)(v102 - 3848);
                      v117 = MiPageSizes;
                      v118 = 3LL;
                      do
                      {
                        v119 = *v117++;
                        v120 = *v116;
                        v116 += 160;
                        v115 += v119 * v120;
                        --v118;
                      }
                      while ( v118 );
                      if ( v115 < v99 )
                      {
LABEL_175:
                        v121 = (LONG *)(v102 + 11424);
                        if ( v97 )
                        {
                          v122 = 17;
                          ExAcquireSpinLockExclusiveAtDpcLevel(v121);
                        }
                        else
                        {
                          v122 = ExAcquireSpinLockExclusive(v121);
                        }
                        v123 = *(_QWORD *)(v102 + 11416);
                        if ( v123 && !*(_BYTE *)(v102 + 11440) )
                        {
                          *(_BYTE *)(v102 + 11440) = 1;
                          MiWakeZeroingThreads(v123);
                        }
                        MiReleaseSpinLockExclusive((_DWORD *)(v102 + 11424), v122);
                        v97 = v155;
                      }
                    }
                  }
                  v102 += 57216LL;
                  --v103;
                }
                while ( v103 );
                v89 = v156;
              }
              goto LABEL_156;
            }
          }
          else
          {
            v96 = v159;
            if ( v159 == 1 )
            {
              v114 = *(_QWORD *)(v155 + 8LL * ((v31 >> 18) & 3) + 5120);
              ++*(_QWORD *)(v114 + 8LL * (unsigned __int8)v31);
              goto LABEL_127;
            }
          }
          _InterlockedAdd64(v161, v96);
          goto LABEL_128;
        }
LABEL_119:
        v156 = 0LL;
LABEL_120:
        v89 = 0LL;
        goto LABEL_121;
      }
      v141 = 4;
      if ( v131 < 0x420 )
      {
        v141 = 0;
      }
      if ( v130 < 0xA0 )
      {
        v145 = v141 | 2;
        if ( v131 < 0xA0 )
        {
          v145 = v141;
        }
        v141 = v145;
        if ( v130 < 0x22 && v131 >= 0x22 )
        {
          v141 = v145 | 1;
        }
      }
      else if ( v130 >= 0x120 )
      {
LABEL_246:
        if ( v141 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v69 + 16192));
          if ( (v141 & 1) != 0 )
          {
            v142 = v153;
            KeSetEvent((PRKEVENT)(v153 + 16200), 0, 0);
            ++*(_DWORD *)(v142 + 16224);
          }
          if ( (v141 & 2) != 0 )
          {
            v143 = v153;
            KeSetEvent((PRKEVENT)(v153 + 16232), 0, 0);
            ++*(_DWORD *)(v143 + 16256);
          }
          if ( (v141 & 4) != 0 )
          {
            v144 = v153;
            KeSetEvent((PRKEVENT)(v153 + 16264), 0, 0);
            ++*(_DWORD *)(v144 + 16288);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v153 + 16192));
          v69 = v153;
          v68 = v159;
        }
        goto LABEL_203;
      }
      if ( v131 >= 0x120 )
      {
        MiSlabDemotionLowMemoryConditionUpdate(v69, 1);
        v69 = v153;
      }
      goto LABEL_246;
    }
    v53 = *(_QWORD *)(v153 + 18688);
    if ( v53 < 0x420 )
    {
      v54 = 0;
      v55 = *(_QWORD *)(v153 + 16) + 14944LL;
      while ( v54 < (unsigned __int16)KeNumberNodes )
      {
        v56 = 0LL;
        v57 = (_QWORD *)v55;
        while ( v56 <= 1 )
        {
          for ( k = 0; k < dword_140E2DD4C; ++k )
          {
            v53 += *(unsigned __int16 *)(*v57 + 16LL * k);
            if ( v53 >= 0x420 )
            {
              goto LABEL_73;
            }
          }
          ++v56;
          ++v57;
        }
        v55 += 57216LL;
        ++v54;
      }
      v7 = v152;
      goto LABEL_90;
    }
LABEL_73:
    if ( (BYTE2(v5[2].Next) & 7) != 5 )
    {
      v175 = (int)v5[2].Next;
      BYTE2(v175) = BYTE2(v175) & 0xF8 | 5;
      LODWORD(v5[2].Next) = v175;
    }
    v59 = v182;
    v60 = (unsigned __int64)v5[1].Next & 0xFFFFFFFFFFFF0FFFuLL | ((unsigned __int64)v182 << 12);
    if ( v60 )
    {
      v9 = (__int64)v5[1].Next & 0xFFFF0FFF | (v182 << 12);
      if ( qword_140E2DD00 )
      {
        if ( ((__int64)v5[1].Next & 0x10) != 0 )
        {
          v9 = (__int64)v5[1].Next & 0xFFFF0FEF | (v182 << 12);
        }
        else
        {
          v9 = v60 & ~(_DWORD)qword_140E2DD00;
        }
      }
    }
    v61 = v9 | 0xFFFFFFFE00000000uLL;
    if ( qword_140E2DD00 )
    {
      v62 = v9 | 0xFFFFFFFE00000010uLL;
      if ( (qword_140E2DD00 & v61) == 0 )
      {
        v62 = v9 | (unsigned __int64)qword_140E2DD00 | 0xFFFFFFFE00000000uLL;
      }
      v61 = v62;
    }
    v63 = (unsigned __int8)v31;
    v64 = v155;
    v5[1].Next = (_SLIST_ENTRY *)v61;
    if ( !RtlpInterlockedPushEntrySList((PSLIST_HEADER)(*(_QWORD *)(v64 + 8 * v59 + 14944) + 16LL * v63), v5) )
    {
      LOBYTE(v65) = 1;
      v66 = (volatile signed __int32 *)(*(_QWORD *)(v64 + 16 * v59 + 14856)
                                      + 4 * ((unsigned __int64)(v63 % dword_140E2DD4C) >> 5));
      if ( (unsigned __int64)((v63 % dword_140E2DD4C) & 0x1F) + 1 <= 0x20 )
      {
        v67 = 1 << ((v63 % dword_140E2DD4C) & 0x1F);
LABEL_86:
        _InterlockedOr(v66, v67);
        return;
      }
      if ( ((v63 % dword_140E2DD4C) & 0x1F) == 0 )
      {
        goto LABEL_199;
      }
      v149 = (v63 % dword_140E2DD4C) & 0x1F;
      _InterlockedOr(v66++, ((1 << (32 - v149)) - 1) << ((v63 % dword_140E2DD4C) & 0x1F));
      v65 = 1LL - (32 - v149);
      if ( v65 >= 0x20 )
      {
        v150 = v65 >> 5;
        v65 += -32LL * (v65 >> 5);
        do
        {
          *v66++ = -1;
          --v150;
        }
        while ( v150 );
      }
      if ( v65 )
      {
LABEL_199:
        v67 = (1 << v65) - 1;
        goto LABEL_86;
      }
    }
  }
}
