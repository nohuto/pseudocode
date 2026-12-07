/*
 * XREFs of MiReplaceTransitionPage
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiMakeVaRangePhysicallyContiguous
 *     MiRepointPteAtExtendedStandby
 *     MiTradeTransitionPage
 *     MiWalkEntireImage
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_NODE_FROM_PFN
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquirePageListLock
 *     MiChangePageAttribute
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiDecreaseAvailablePages
 *     MiDetermineModifiedPageListHead
 *     MiGetPfnPriority
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiInsertPageInList
 *     MiIsDecayPfn
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiReleasePageListLock
 *     MiReplaceSecondaryListStandbyPage
 *     MiReplaceStandbyLookaside
 *     MiSanitizeShadowPxe
 *     MiSetPfnContainingFrame
 *     MiSetStandbyLookasideState
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiReplaceTransitionPage(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3, int a4)
{
  char v4; // bl
  unsigned int v8; // edi
  unsigned __int64 v9; // r13
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // r12d
  char v13; // r12
  unsigned int v14; // r12d
  int PfnSlabType; // eax
  int v16; // r8d
  __int64 v17; // rdx
  ULONG_PTR v18; // rbx
  bool v19; // zf
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r10d
  int v23; // ebx
  int v24; // eax
  int v25; // r12d
  __int64 v26; // rcx
  ULONG_PTR v27; // r10
  ULONG_PTR v28; // rbx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r8
  int v31; // r11d
  __int64 v32; // r9
  signed __int64 v33; // r8
  signed __int64 v34; // rcx
  __int64 v35; // r10
  unsigned __int64 *v36; // r9
  __int64 v37; // r14
  unsigned __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // r12d
  __int64 v42; // rcx
  signed __int64 v43; // rdx
  signed __int64 v44; // r8
  signed __int64 v45; // rdx
  unsigned __int64 updated; // rax
  __int64 v48; // r9
  __int64 v49; // rax
  unsigned __int64 v50; // rax
  int v51; // eax
  volatile signed __int64 *v52; // rax
  ULONG_PTR v53; // r9
  unsigned __int64 v54; // rdx
  volatile signed __int32 *v55; // r8
  unsigned int v56; // eax
  unsigned __int64 v57; // rcx
  signed __int32 v58[8]; // [rsp+0h] [rbp-128h] BYREF
  _BYTE *v59; // [rsp+20h] [rbp-108h]
  int v60; // [rsp+30h] [rbp-F8h]
  __int64 v61; // [rsp+38h] [rbp-F0h]
  int v62; // [rsp+40h] [rbp-E8h]
  __int64 v63; // [rsp+48h] [rbp-E0h]
  __int64 PfnPriority; // [rsp+50h] [rbp-D8h]
  ULONG_PTR BugCheckParameter2a; // [rsp+58h] [rbp-D0h]
  __int64 v66; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v67[112]; // [rsp+70h] [rbp-B8h] BYREF

  v4 = a4;
  v62 = a4;
  v8 = 0;
  memset_0(v67, 0, 0x68uLL);
  PfnPriority = 0xFFFFFFLL;
  BugCheckParameter2a = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v10 = *(_BYTE *)(BugCheckParameter2 + 34) & 7;
  v63 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  v11 = v4 & 2;
  v61 = *(_QWORD *)(v63 + 8 * v10 + 7136);
  v60 = v11;
  if ( (v4 & 2) == 0 )
  {
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
    v11 = v60;
  }
  if ( (*(_DWORD *)(a2 + 32) & 0x40000000) == 0 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 34) & 7) == 3 && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0 )
    {
      v13 = *(_BYTE *)(BugCheckParameter2 + 36);
      *(_BYTE *)(BugCheckParameter2 + 36) = v13 & 0xF0;
    }
    else
    {
      v13 = *(_BYTE *)(a2 + 36);
    }
    v14 = v13 & 0xF;
    PfnSlabType = MiGetPfnSlabType(a2);
    v16 = (unsigned __int8)BYTE2(*(_DWORD *)(a2 + 32)) >> 6;
    v17 = (unsigned __int8)BYTE2(*(_DWORD *)(BugCheckParameter2 + 32)) >> 6;
    v60 = PfnSlabType;
    if ( v16 != (_DWORD)v17 )
    {
      MiChangePageAttribute(a2, v17, 1LL);
    }
    *(_QWORD *)(a2 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
    MiCopyPfnEntryEx(a2, BugCheckParameter2);
    v18 = BugCheckParameter2a;
    *(_BYTE *)(a2 + 36) = v14 | *(_BYTE *)(a2 + 36) & 0xF0;
    if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == v18 )
    {
      MiSetPfnContainingFrame(a2, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
    }
    MiCopyPage(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), v18, 6u);
    _InterlockedOr(v58, 0);
    v19 = (v62 & 1) == 0;
    *(_QWORD *)(a2 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    if ( !v19 )
    {
      goto LABEL_43;
    }
    v20 = v61;
    v21 = *(_DWORD *)(v61 + 12);
    if ( v21 == 2 )
    {
      if ( a3 < 9 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          MiUnlinkPageFromListEx(BugCheckParameter2, 0);
          v8 = 4;
          v60 = *(_DWORD *)(a2 + 32);
          HIBYTE(v60) &= ~8u;
          *(_DWORD *)(a2 + 32) = v60;
          goto LABEL_43;
        }
        PfnPriority = (unsigned int)MiGetPfnPriority(BugCheckParameter2);
        v61 = v63 + 3264 + 88 * PfnPriority;
      }
      else
      {
        PfnPriority = MiGetPfnPriority(BugCheckParameter2);
        v61 = 88LL * (unsigned int)PfnPriority + v63 + 3264;
        if ( a3 == 9 && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          v8 = v22;
        }
      }
      v23 = MI_NODE_FROM_PFN(BugCheckParameter2);
      v24 = MI_NODE_FROM_PFN(a2);
      v25 = v60;
      if ( v23 == v24
        && a3 == v60
        && ((unsigned int)MiGetPfnSlabType(BugCheckParameter2) != 8
         || (*(_BYTE *)(qword_140E3D2C0
                      + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4)) >> 9)
                      + 1) & 0x7F) == (*(_BYTE *)(qword_140E3D2C0
                                                + 2
                                                * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) >> 9)
                                                + 1) & 0x7F)) )
      {
        MiAcquirePageListLock(v61, BugCheckParameter2, a3, 1, (__int64)v67);
        MiReplaceStandbyLookaside(
          BugCheckParameter2a,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4),
          a3,
          v67[0]);
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v61 + 32));
        MiReplaceStandbyLookaside(BugCheckParameter2a, 0xFFFFFFFFFFFFFFFFuLL, a3, 0);
        MiSetStandbyLookasideState(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4), 0);
      }
    }
    else
    {
      if ( v21 == 3 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
        {
          v49 = v63 + 88 * (v14 + 64LL);
        }
        else
        {
          v49 = MiDetermineModifiedPageListHead(a2, v63, 0);
        }
        v61 = v49;
        v59 = v67;
        v20 = v49;
      }
      else
      {
        v59 = v67;
      }
      MiAcquirePageListLock(v20, BugCheckParameter2, a3, 1, (__int64)v59);
      v25 = v60;
    }
    v26 = *(_QWORD *)(BugCheckParameter2 + 24);
    v27 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
    v28 = v26 & 0xFFFFFFFFFFLL;
    v29 = *(_QWORD *)BugCheckParameter2 ^ (*(_QWORD *)a2 ^ *(_QWORD *)BugCheckParameter2) & 0xFFFFFF0000000000uLL;
    v30 = 0xFFFFFF0000000000uLL;
    *(_QWORD *)a2 = v29;
    *(_QWORD *)(a2 + 24) = v26 ^ (v26 ^ *(_QWORD *)(a2 + 24)) & 0xFFFFFF0000000000uLL;
    if ( v27 == 0x3FFFFFFFFFLL )
    {
      v35 = v61;
      v31 = PfnPriority;
      *(_QWORD *)(v61 + 24) = v9;
    }
    else
    {
      v31 = PfnPriority;
      v32 = 48 * v27 - 0x220000000000LL;
      if ( (_DWORD)PfnPriority != 0xFFFFFF && v8 == 2 && MiIsDecayPfn(v27, v29, 0xFFFFFF0000000000uLL, v32) )
      {
        MiSetPfnContainingFrame(v32, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        v31 = PfnPriority;
      }
      else
      {
        v29 = *(_QWORD *)(v32 + 24);
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v32 + 24), v9 ^ v30 & (v9 ^ v29), v29);
        if ( v29 != v33 )
        {
          do
          {
            v34 = v33;
            v33 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v32 + 24),
                    v9 ^ (v9 ^ v33) & 0xFFFFFF0000000000uLL,
                    v33);
          }
          while ( v34 != v33 );
          v25 = v60;
        }
      }
      v35 = v61;
      v30 = 0xFFFFFF0000000000uLL;
    }
    if ( v28 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v35 + 16) = v9;
    }
    else
    {
      v36 = (unsigned __int64 *)(48 * v28 - 0x220000000000LL);
      if ( v31 != 0xFFFFFF && v8 == 2 && MiIsDecayPfn(v28, v29, 0xFFFFFF0000000000uLL, v36) )
      {
        updated = MiUpdateTransitionPteFrame(v36[2], 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        *(_QWORD *)(v48 + 16) = updated;
        goto LABEL_32;
      }
      *v36 = v9 ^ v30 & (v9 ^ *v36);
    }
    if ( v31 == 0xFFFFFF )
    {
      goto LABEL_37;
    }
LABEL_32:
    if ( a3 >= 9 )
    {
      if ( v25 >= 9 )
      {
LABEL_36:
        MiReplaceSecondaryListStandbyPage(BugCheckParameter2, a2, (unsigned int)a3, v25, v67);
LABEL_37:
        v18 = BugCheckParameter2a;
        v19 = a3 == 9;
        v37 = v63;
        if ( v19 )
        {
          MiUpdateLargePageCandidateValue(v63, BugCheckParameter2a, 3, 2, 0LL);
        }
        if ( v25 == 9 )
        {
          MiUpdateLargePageCandidateValue(
            v37,
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4),
            3,
            3,
            0LL);
        }
        if ( dword_140E301CC != 1 )
        {
          goto LABEL_42;
        }
        v53 = v18 & 0x1F;
        LOBYTE(v54) = 1;
        v55 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v18 >> 5));
        if ( v53 + 1 > 0x20 )
        {
          if ( (v18 & 0x1F) != 0 )
          {
            _InterlockedOr(v55++, ((1 << (32 - (v18 & 0x1F))) - 1) << v53);
            v54 = 1LL - (32 - (unsigned int)(v18 & 0x1F));
            if ( v54 >= 0x20 )
            {
              v57 = v54 >> 5;
              v54 += -32LL * (v54 >> 5);
              do
              {
                *v55++ = -1;
                --v57;
              }
              while ( v57 );
            }
            if ( !v54 )
            {
              goto LABEL_42;
            }
          }
          v56 = (1 << v54) - 1;
        }
        else
        {
          v56 = 1 << v53;
        }
        _InterlockedOr(v55, v56);
LABEL_42:
        MiReleasePageListLock(v61, (__int64)v67);
LABEL_43:
        v60 = *(_DWORD *)(BugCheckParameter2 + 32);
        BYTE2(v60) = BYTE2(v60) & 0xF8 | 5;
        *(_DWORD *)(BugCheckParameter2 + 32) = v60;
        *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
        _InterlockedOr(v58, 0);
        *(_QWORD *)(BugCheckParameter2 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *(_QWORD *)(BugCheckParameter2 + 24)) & 0xC7FFFFFFFFFFFFFFuLL;
        if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == v18 )
        {
          v38 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
        }
        else
        {
          v8 |= 1u;
          v38 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL)
              + 8 * ((*(_QWORD *)(BugCheckParameter2 + 8) >> 3) & 0x1FFLL);
        }
        v39 = MI_READ_PTE_LOCK_FREE(v38);
        if ( qword_140E2DD00 )
        {
          if ( (v39 & 0x10) != 0 )
          {
            v39 &= ~0x10uLL;
          }
          else
          {
            v39 &= ~qword_140E2DD00;
          }
        }
        v66 = MiSwizzleInvalidPte((0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) ^ (v39 ^ (0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4))) & 0xFFF0000000000FFFuLL);
        v40 = v66;
        v41 = 0;
        if ( MiPteInShadowRange(v38) )
        {
          v51 = MiSanitizeShadowPxe(v42, (__int64)&v66);
          v40 = v66;
          v41 = v51;
        }
        *(_QWORD *)v38 = v40;
        if ( v41 )
        {
          MiWritePteShadow(v38, v40);
        }
        if ( (v8 & 1) != 0 )
        {
          *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
          *(_QWORD *)(((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
          v38 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
        }
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 && (unsigned int)MiGetSystemRegionType(v38) == 4 )
        {
          v50 = (0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) | 2;
          if ( !KiFlushPcid )
          {
            v50 = 0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
          }
          *(_QWORD *)(v38 - 768) = v50;
        }
        if ( v8 >= 4 )
        {
          MiInsertPageInList(a2, 0x800u);
        }
        if ( (v62 & 2) == 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( (v8 & 2) != 0 )
        {
          v62 = *(_DWORD *)(BugCheckParameter2 + 32);
          HIBYTE(v62) &= ~8u;
          *(_DWORD *)(BugCheckParameter2 + 32) = v62;
        }
        v43 = *(_QWORD *)(BugCheckParameter2 + 40);
        v44 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(BugCheckParameter2 + 40),
                v43 & 0x8FFFFFFFFFFFFFFFuLL,
                v43);
        if ( v43 != v44 )
        {
          do
          {
            v45 = v44;
            v44 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(BugCheckParameter2 + 40),
                    v44 & 0x8FFFFFFFFFFFFFFFuLL,
                    v44);
          }
          while ( v45 != v44 );
        }
        MiClearPfnReuseFields(BugCheckParameter2);
        return 1LL;
      }
      if ( a3 == 9 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v35);
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v52 = (volatile signed __int64 *)(v63 + 16320);
        }
        else
        {
          v52 = (volatile signed __int64 *)(v63 + 7232);
        }
        _InterlockedDecrement64(v52);
        MiDecreaseAvailablePages(v63, 1LL, 0xFFFFFFFFFFFFFFFFuLL, 0);
      }
    }
    if ( v8 >= 4 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( !v11 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return 0LL;
}
