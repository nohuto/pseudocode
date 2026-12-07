/*
 * XREFs of MiUnlinkFreeOrZeroedPage
 * Callers:
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCoalesceFreeSmallPages
 *     MiDemoteLargeFreePage
 *     MiGetPerfectColorHeadPage
 *     MiLargeFreePageToMdl
 *     MiLargePagePromote
 *     MiPageFreeToZero
 *     MiPurgeZeroListHead
 *     MiScrubLargePage
 *     MiTradePage
 *     MiTransferPartitionPageRun
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_PAGE_TO_FULL_COLOR
 *     MiArePageContentsZero
 *     MiIncreaseAvailablePages
 *     MiIsFreeZeroPfnCold
 *     MiObtainFreePages
 *     MiPageListCollision
 *     MiRecordLargePageCandidate
 *     MiSetFreeZeroPfnCold
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 *     MiWakeLargePageRebuild
 */

__int64 __fastcall MiUnlinkFreeOrZeroedPage(ULONG_PTR a1, __int64 a2, __int16 a3)
{
  unsigned __int64 v3; // r14
  int v5; // esi
  __int64 v6; // r13
  __int64 v7; // r12
  unsigned int v8; // ecx
  __int64 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // r10
  unsigned __int64 v16; // rdi
  unsigned int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // r9
  bool v20; // zf
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r8
  signed __int8 v25; // cf
  unsigned int v26; // eax
  int v27; // edx
  unsigned int v28; // ebx
  __int64 v29; // rax
  volatile signed __int64 *v30; // r11
  volatile signed __int64 v31; // rdx
  signed __int64 v32; // r8
  signed __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // rcx
  _BOOL8 v36; // rax
  __int64 v37; // r8
  ULONG_PTR v38; // rsi
  unsigned __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned __int64 *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // r11
  unsigned int v46; // eax
  __int64 *v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  unsigned int v52; // r8d
  __int64 v53; // r8
  volatile signed __int64 *v54; // r8
  signed __int64 v55; // rax
  signed __int64 v56; // rtt
  __int64 v57; // r9
  volatile signed __int64 *v58; // r11
  volatile signed __int64 v59; // rdx
  signed __int64 v60; // r8
  signed __int64 v61; // rcx
  __int64 v62; // r11
  __int64 v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rcx
  __int64 v67; // rax
  ULONG_PTR v68; // r9
  volatile signed __int32 *v69; // r11
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  int v73; // eax
  signed __int32 v74[8]; // [rsp+0h] [rbp-D8h] BYREF
  unsigned int v75; // [rsp+30h] [rbp-A8h]
  unsigned int v76; // [rsp+34h] [rbp-A4h]
  __int64 v77; // [rsp+38h] [rbp-A0h]
  __int64 v78; // [rsp+40h] [rbp-98h]
  __int64 v79; // [rsp+48h] [rbp-90h]
  __int64 v80; // [rsp+50h] [rbp-88h]
  int *v81; // [rsp+58h] [rbp-80h]
  signed __int64 v82; // [rsp+60h] [rbp-78h]
  unsigned __int64 v83; // [rsp+68h] [rbp-70h]
  unsigned int v84; // [rsp+70h] [rbp-68h]
  int v85; // [rsp+74h] [rbp-64h] BYREF
  __int64 v86; // [rsp+78h] [rbp-60h]
  __int64 v87; // [rsp+80h] [rbp-58h]
  unsigned __int64 v88; // [rsp+88h] [rbp-50h]
  __int64 v89; // [rsp+90h] [rbp-48h]
  __int64 retaddr; // [rsp+D8h] [rbp+0h]
  ULONG_PTR BugCheckParameter2a; // [rsp+E0h] [rbp+8h]
  signed __int16 v94; // [rsp+F8h] [rbp+20h] BYREF

  v3 = 0LL;
  v89 = 48 * a1;
  v5 = 0;
  v6 = 48 * a1 - 0x220000000000LL;
  v7 = 3LL;
  v8 = 3;
  if ( (*(_QWORD *)(v6 + 40) & 0x10000000000LL) != 0 )
  {
    v8 = 3 - ((*(_DWORD *)(v6 + 36) >> 27) & 3);
    if ( v8 == 3 )
    {
      v8 = 3;
    }
  }
  v9 = MiPageSizes;
  v81 = (int *)v8;
  v75 = v8;
  v10 = MiPageSizes[v8];
  v11 = (*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL;
  v82 = v10;
  v12 = *((_QWORD *)qword_140E30208 + v11);
  v80 = v12;
  if ( v10 == 1 )
  {
    v13 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 18688));
    if ( v13 == *(_QWORD *)(v12 + 16640) || v13 == *(_QWORD *)(v12 + 16648) )
    {
      MiUpdateAvailableEventsAtDpc(v12);
    }
    v83 = v13 + 1;
  }
  else
  {
    v64 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 18688), -v10);
    v65 = *(_QWORD *)(v12 + 16648);
    v13 = v64 - v10;
    v83 = v64;
    if ( v64 - v10 <= v65 && v64 > v65 || (v66 = *(_QWORD *)(v12 + 16640), v13 <= v66) && v64 > v66 )
    {
      MiUpdateAvailableEventsAtDpc(v12);
    }
  }
  if ( v13 <= 0x420 )
  {
    v67 = *(_QWORD *)(v12 + 17600);
    if ( !v67 || !*(_BYTE *)(v67 + 52) )
    {
      MiObtainFreePages(v12);
    }
    if ( v13 < 0xA0 && v83 >= 0xA0 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(v12, 1);
      if ( *(_DWORD *)(v12 + 1204) != -1 )
      {
        KeSetEvent((PRKEVENT)(v12 + 1056), 0, 0);
      }
    }
  }
  if ( v13 < 0x9F && (a3 & 0x200) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 8 )
    {
      if ( (v73 = *(_DWORD *)(v12 + 4), v13 < 0x20) && (v73 & 4) != 0
        || ((*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0 || v13 < 0x21) && (v73 & 0x10) == 0 )
      {
        if ( (a3 & 0x100) != 0 )
        {
          MiIncreaseAvailablePages(v12, v82);
          return 0LL;
        }
      }
    }
  }
  v76 = *(_BYTE *)(v6 + 34) & 7;
  v14 = MI_PAGE_TO_FULL_COLOR(a1);
  v15 = v80;
  v16 = v14;
  v17 = (v14 >> 9) & 0x3F;
  v18 = *(_QWORD *)(v80 + 16) + 57216LL * v17;
  v77 = v18;
  v19 = (unsigned __int8)BYTE2(*(_DWORD *)(v6 + 32)) >> 6;
  v20 = (a3 & 4) == 0;
  v79 = v18 + 1280LL * (_QWORD)v81;
  v21 = v75;
  if ( !v20 )
  {
    v53 = 15200LL;
    if ( v75 >= 2 )
    {
      v53 = 15192LL;
    }
    v54 = (volatile signed __int64 *)(v18 + v53);
    v55 = *v54;
    do
    {
      v56 = v55;
      v55 = _InterlockedCompareExchange64(v54, (v55 + 1) ^ (v55 ^ (v55 + 1)) & 0xFFFFFFFFFFFF0000uLL, v55);
    }
    while ( v56 != v55 );
    _InterlockedOr(v74, 0);
  }
  if ( (unsigned __int8)MmNumberOfChannels > 1u )
  {
    v22 = ((unsigned int)v16 >> 8) & 1;
  }
  else
  {
    v22 = 0LL;
  }
  v83 = ((unsigned int)v16 >> 15) & 1;
  v87 = v19;
  v86 = (unsigned __int8)v16;
  v23 = *(_QWORD *)(v77 + 8 * (v19 + 4 * (v22 + 2 * (v76 + 2 * (v83 + 10LL * (WORD1(v16) & 3))))) + 992)
      + 88LL * (unsigned __int8)v16;
  v78 = v23;
  if ( !a2 )
  {
    v24 = (int *)(v23 + 32);
    v5 = 2;
    v81 = v24;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v24, 0xFFu);
LABEL_23:
      v15 = v80;
      goto LABEL_24;
    }
    v25 = _interlockedbittestandset(v24, 0x1Fu);
    v84 = 0;
    if ( v25 )
    {
      v26 = ExpWaitForSpinLockExclusiveAndAcquire(v24, 0xFFu);
      v24 = v81;
      v15 = v80;
      v84 = v26;
    }
    v27 = *v24;
    if ( (*v24 & 0xBFFFFFFF) == 0x80000000 )
    {
LABEL_24:
      v23 = v78;
      goto LABEL_25;
    }
    v28 = v84;
    while ( 1 )
    {
      if ( (v27 & 0x40000000) == 0 )
      {
        _InterlockedOr(v24, 0x40000000u);
      }
      if ( (++v28 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
          v24 = v81;
          goto LABEL_21;
        }
        v24 = v81;
      }
      _mm_pause();
LABEL_21:
      v27 = *v24;
      if ( (*v24 & 0xBFFFFFFF) == 0x80000000 )
      {
        v21 = v75;
        goto LABEL_23;
      }
    }
  }
LABEL_25:
  v88 = -v82;
  _InterlockedAdd64(*(volatile signed __int64 **)(v15 + 8LL * v76 + 7136), -v82);
  if ( dword_140E302CC == 1 )
  {
    v68 = a1 & 0x1F;
    v69 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30320 + 1) + 4 * (a1 >> 5));
    v70 = v82;
    if ( v68 + v82 > 0x20 )
    {
      if ( (a1 & 0x1F) != 0 )
      {
        _InterlockedOr(v69, ((1 << (32 - (a1 & 0x1F))) - 1) << v68);
        v70 = v82 - (32 - (unsigned int)(a1 & 0x1F));
        ++v69;
      }
      if ( v70 >= 0x20 )
      {
        v71 = v70 >> 5;
        v70 += -32LL * (v70 >> 5);
        do
        {
          *v69++ = -1;
          --v71;
        }
        while ( v71 );
      }
      if ( v70 )
      {
        _InterlockedOr(v69, (1 << v70) - 1);
      }
    }
    else if ( v82 == 32 )
    {
      *v69 = -1;
    }
    else
    {
      _InterlockedOr(v69, ((1 << v82) - 1) << v68);
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)v23);
  if ( *(_QWORD *)(v23 + 16) == a1 )
  {
    v29 = *(_QWORD *)v6 & 0xFFFFFFFFFFLL;
    *(_QWORD *)(v23 + 16) = v29;
    if ( v29 == 0x3FFFFFFFFFLL )
    {
      v45 = v77;
      *(_QWORD *)(v23 + 24) = 0x3FFFFFFFFFLL;
      v46 = *(_DWORD *)(v23 + 8);
      _InterlockedAnd64(
        (volatile signed __int64 *)(*(_QWORD *)(v45
                                              + 16
                                              * (((v46 >> 20) & 1)
                                               + 2
                                               * (((v46 >> 18) & 3) + 4 * (((v46 >> 15) & 1) + 10LL * (HIWORD(v46) & 3))))
                                              + 136)
                                  + 8 * ((unsigned __int64)(unsigned __int8)v46 >> 6)),
        ~(1LL << (v46 & 0x3F)));
      v15 = v80;
    }
    else
    {
      v30 = (volatile signed __int64 *)(48 * v29 - 0x21FFFFFFFFE8LL);
      v31 = *v30;
      v32 = _InterlockedCompareExchange64(v30, *v30 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL, *v30);
      if ( v31 != v32 )
      {
        do
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange64(v30, v32 & 0xFFFFFF0000000000uLL | 0x3FFFFFFFFFLL, v32);
        }
        while ( v33 != v32 );
      }
    }
  }
  else
  {
    v43 = (unsigned __int64 *)(48 * (*(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    *v43 = *(_QWORD *)v6 ^ (*v43 ^ *(_QWORD *)v6) & 0xFFFFFF0000000000uLL;
    v44 = *(_QWORD *)v6 & 0xFFFFFFFFFFLL;
    if ( v44 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v23 + 24) = *(_QWORD *)(v6 + 24) & 0xFFFFFFFFFFLL;
      goto LABEL_31;
    }
    v57 = *(_QWORD *)(v6 + 24);
    v58 = (volatile signed __int64 *)(48 * v44 - 0x21FFFFFFFFE8LL);
    v59 = *v58;
    v60 = _InterlockedCompareExchange64(v58, v57 ^ (v57 ^ *v58) & 0xFFFFFF0000000000uLL, *v58);
    if ( v59 != v60 )
    {
      do
      {
        v61 = v60;
        v60 = _InterlockedCompareExchange64(v58, v57 ^ (v57 ^ v60) & 0xFFFFFF0000000000uLL, v60);
      }
      while ( v61 != v60 );
      v21 = v75;
    }
  }
  v23 = v78;
LABEL_31:
  v75 = *(_DWORD *)(v6 + 32);
  BYTE2(v75) = BYTE2(v75) & 0xF8 | 5;
  *(_DWORD *)(v6 + 32) = v75;
  if ( !v76 && !(unsigned int)MiIsFreeZeroPfnCold(v6) && v21 == 3 )
  {
    v63 = *(_QWORD *)(v62 + 8 * ((v16 >> 18) & 3) + 5120);
    --*(_QWORD *)(v63 + 8 * v86);
  }
  v34 = v5 | 4;
  if ( !*(_BYTE *)(v15 + 16101) )
  {
    v34 = v5;
  }
  v75 = v34;
  if ( (v34 & 2) != 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(v23 + 32) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v23 + 32), retaddr);
      v15 = v80;
    }
  }
  v35 = v76;
  v36 = 0LL;
  v37 = v79;
  v38 = a1;
  _InterlockedDecrement64((volatile signed __int64 *)(v79 + 8LL * v76 + 8));
  if ( a1 < 0x100000 )
  {
    v36 = v21 != 3;
  }
  _InterlockedDecrement64((volatile signed __int64 *)(v37 + 8 * (v87 + 4 * v36) + 24));
  if ( (unsigned __int8)MmNumberOfChannels > 1u )
  {
    LOBYTE(v16) = BYTE1(v16) & 1;
    _InterlockedAdd64((volatile signed __int64 *)(v77 + 8 * (v35 + 2LL * (BYTE1(v16) & 1)) + 15152), v88);
    v35 = v76;
  }
  else
  {
    LOBYTE(v16) = 0;
  }
  if ( v21 != 3 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(v37 + 8 * (v35 + 2 * v83) + 896));
    v94 = 0;
    v85 = 0;
    v51 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v89 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    BugCheckParameter2a = v51;
    if ( !*(_BYTE *)(v51 + 16102) )
    {
LABEL_80:
      _InterlockedDecrement64((volatile signed __int64 *)(v37 + 8 * ((unsigned __int8)v16 + 2 * (v76 + 58LL + 2 * v83))));
      goto LABEL_43;
    }
    if ( !v21 )
    {
      MiUpdateLargePageCandidateValue(v51, v38, 0, 0, 0LL);
      goto LABEL_79;
    }
    if ( v21 == 2 )
    {
      MiUpdateLargePageCandidateValue(v51, v38, 2, 0, &v94);
      if ( (v94 & 0xFC00) != 0x7C00LL )
      {
LABEL_79:
        v37 = v79;
        goto LABEL_80;
      }
      v52 = 1;
    }
    else
    {
      MiUpdateLargePageCandidateValue(v51, v38, v21, 0, (volatile signed __int16 *)&v85);
      if ( (v85 & 0x1FF80000) != 0xFF80000LL || !_bittest64(&KeFeatureBits, 0x25u) )
      {
        goto LABEL_79;
      }
      v52 = 0;
    }
    MiRecordLargePageCandidate(BugCheckParameter2a, v38, v52, 1);
    goto LABEL_79;
  }
  MiUpdateLargePageCandidateValue(v15, a1, 3, 0, 0LL);
LABEL_43:
  if ( (*(_BYTE *)(v6 + 34) & 8) != 0 )
  {
    MiPageListCollision(v6);
  }
  *(_QWORD *)v6 = 0LL;
  *(_QWORD *)(v6 + 24) &= 0xFFFFFF0000000000uLL;
  v39 = *(_QWORD *)(v6 + 16);
  if ( qword_140E2DE00 )
  {
    if ( (v39 & 0x10) != 0 )
    {
      v39 &= ~0x10uLL;
    }
    else
    {
      v39 &= ~qword_140E2DE00;
    }
  }
  *(_QWORD *)(v6 + 16) = CLFS_LSN_NULL_EXT;
  if ( HIDWORD(v39) == 4294967293 )
  {
    MiSetFreeZeroPfnCold(v6, 1);
  }
  if ( v76 == 1 || v75 >= 4 )
  {
    v40 = *(_QWORD *)(v6 + 16);
    v41 = 128LL;
    if ( v40 )
    {
      v41 = v40 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else if ( qword_140E2DE00 )
    {
      v41 = 144LL;
      if ( (qword_140E2DE00 & 0x80u) == 0LL )
      {
        v41 = qword_140E2DE00 | 0x80;
      }
    }
    *(_QWORD *)(v6 + 16) = v41;
  }
  else if ( (MiFlags & 0x80u) != 0LL && (++dword_140E303F0 & MmPageValidationFrequency) == 0 )
  {
    MiArePageContentsZero(v38, v82);
  }
  if ( v82 == 16 && (*(_DWORD *)(v80 + 4) & 0x10) == 0 )
  {
    v47 = (__int64 *)(v77 + 16);
    do
    {
      v48 = *(v47 - 1);
      v49 = *v47;
      v47 += 160;
      v50 = *v9++;
      v3 += (v49 + v48) * v50;
      --v7;
    }
    while ( v7 );
    if ( v3 <= 0x200 && (MiFlags & 0x30) != 0 )
    {
      MiWakeLargePageRebuild(v80, v17, 0, v80);
    }
  }
  return 1LL;
}
