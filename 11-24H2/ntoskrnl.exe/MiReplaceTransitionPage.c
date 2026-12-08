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
  unsigned __int64 v29; // r8
  int v30; // r11d
  __int64 v31; // r9
  signed __int64 v32; // rdx
  signed __int64 v33; // r8
  signed __int64 v34; // rcx
  __int64 v35; // r10
  unsigned __int64 *v36; // r9
  __int64 v37; // r14
  unsigned __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // r12d
  signed __int64 v42; // rdx
  signed __int64 v43; // r8
  signed __int64 v44; // rdx
  unsigned __int64 updated; // rax
  __int64 v47; // r9
  __int64 v48; // rax
  unsigned __int64 v49; // rax
  int v50; // eax
  volatile signed __int64 *v51; // rax
  ULONG_PTR v52; // r9
  unsigned __int64 v53; // rdx
  volatile signed __int32 *v54; // r8
  unsigned int v55; // eax
  unsigned __int64 v56; // rcx
  signed __int32 v57[8]; // [rsp+0h] [rbp-128h] BYREF
  _BYTE *v58; // [rsp+20h] [rbp-108h]
  int v59; // [rsp+30h] [rbp-F8h]
  __int64 v60; // [rsp+38h] [rbp-F0h]
  int v61; // [rsp+40h] [rbp-E8h]
  __int64 v62; // [rsp+48h] [rbp-E0h]
  __int64 PfnPriority; // [rsp+50h] [rbp-D8h]
  ULONG_PTR BugCheckParameter2a; // [rsp+58h] [rbp-D0h]
  __int64 v65; // [rsp+60h] [rbp-C8h]
  _BYTE v66[112]; // [rsp+70h] [rbp-B8h] BYREF

  v4 = a4;
  v61 = a4;
  v8 = 0;
  memset_0(v66, 0, 0x68uLL);
  PfnPriority = 0xFFFFFFLL;
  BugCheckParameter2a = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v10 = *(_BYTE *)(BugCheckParameter2 + 34) & 7;
  v62 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  v11 = v4 & 2;
  v60 = *(_QWORD *)(v62 + 8 * v10 + 7136);
  v59 = v11;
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
    v11 = v59;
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
    v59 = PfnSlabType;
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
    _InterlockedOr(v57, 0);
    v19 = (v61 & 1) == 0;
    *(_QWORD *)(a2 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(a2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    if ( !v19 )
    {
      goto LABEL_43;
    }
    v20 = v60;
    v21 = *(_DWORD *)(v60 + 12);
    if ( v21 == 2 )
    {
      if ( a3 < 9 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          MiUnlinkPageFromListEx(BugCheckParameter2, 0);
          v8 = 4;
          v59 = *(_DWORD *)(a2 + 32);
          HIBYTE(v59) &= ~8u;
          *(_DWORD *)(a2 + 32) = v59;
          goto LABEL_43;
        }
        PfnPriority = (unsigned int)MiGetPfnPriority(BugCheckParameter2);
        v60 = v62 + 3264 + 88 * PfnPriority;
      }
      else
      {
        PfnPriority = MiGetPfnPriority(BugCheckParameter2);
        v60 = 88LL * (unsigned int)PfnPriority + v62 + 3264;
        if ( a3 == 9 && (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) != 0 )
        {
          v8 = v22;
        }
      }
      v23 = MI_NODE_FROM_PFN(BugCheckParameter2);
      v24 = MI_NODE_FROM_PFN(a2);
      v25 = v59;
      if ( v23 == v24
        && a3 == v59
        && ((unsigned int)MiGetPfnSlabType(BugCheckParameter2) != 8
         || (*(_BYTE *)(qword_140E3D2C0
                      + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4)) >> 9)
                      + 1) & 0x7F) == (*(_BYTE *)(qword_140E3D2C0
                                                + 2
                                                * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) >> 9)
                                                + 1) & 0x7F)) )
      {
        MiAcquirePageListLock(v60, BugCheckParameter2, a3, 1, (__int64)v66);
        MiReplaceStandbyLookaside(
          BugCheckParameter2a,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4),
          a3,
          v66[0]);
      }
      else
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v60 + 32));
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
          v48 = v62 + 88 * (v14 + 64LL);
        }
        else
        {
          v48 = MiDetermineModifiedPageListHead(a2, v62, 0);
        }
        v60 = v48;
        v58 = v66;
        v20 = v48;
      }
      else
      {
        v58 = v66;
      }
      MiAcquirePageListLock(v20, BugCheckParameter2, a3, 1, (__int64)v58);
      v25 = v59;
    }
    v26 = *(_QWORD *)(BugCheckParameter2 + 24);
    v27 = *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
    v28 = v26 & 0xFFFFFFFFFFLL;
    v29 = 0xFFFFFF0000000000uLL;
    *(_QWORD *)a2 = *(_QWORD *)BugCheckParameter2 ^ (*(_QWORD *)a2 ^ *(_QWORD *)BugCheckParameter2) & 0xFFFFFF0000000000uLL;
    *(_QWORD *)(a2 + 24) = v26 ^ (v26 ^ *(_QWORD *)(a2 + 24)) & 0xFFFFFF0000000000uLL;
    if ( v27 == 0x3FFFFFFFFFLL )
    {
      v35 = v60;
      v30 = PfnPriority;
      *(_QWORD *)(v60 + 24) = v9;
    }
    else
    {
      v30 = PfnPriority;
      v31 = 48 * v27 - 0x220000000000LL;
      if ( (_DWORD)PfnPriority != 0xFFFFFF && v8 == 2 && MiIsDecayPfn(v27) )
      {
        MiSetPfnContainingFrame(v31, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        v30 = PfnPriority;
      }
      else
      {
        v32 = *(_QWORD *)(v31 + 24);
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v31 + 24), v9 ^ v29 & (v9 ^ v32), v32);
        if ( v32 != v33 )
        {
          do
          {
            v34 = v33;
            v33 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v31 + 24),
                    v9 ^ (v9 ^ v33) & 0xFFFFFF0000000000uLL,
                    v33);
          }
          while ( v34 != v33 );
          v25 = v59;
        }
      }
      v35 = v60;
      v29 = 0xFFFFFF0000000000uLL;
    }
    if ( v28 == 0x3FFFFFFFFFLL )
    {
      *(_QWORD *)(v35 + 16) = v9;
    }
    else
    {
      v36 = (unsigned __int64 *)(48 * v28 - 0x220000000000LL);
      if ( v30 != 0xFFFFFF && v8 == 2 && MiIsDecayPfn(v28) )
      {
        updated = MiUpdateTransitionPteFrame(v36[2], 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
        *(_QWORD *)(v47 + 16) = updated;
        goto LABEL_32;
      }
      *v36 = v9 ^ v29 & (v9 ^ *v36);
    }
    if ( v30 == 0xFFFFFF )
    {
      goto LABEL_37;
    }
LABEL_32:
    if ( a3 >= 9 )
    {
      if ( v25 >= 9 )
      {
LABEL_36:
        MiReplaceSecondaryListStandbyPage(BugCheckParameter2, a2, a3, v25, v66);
LABEL_37:
        v18 = BugCheckParameter2a;
        v19 = a3 == 9;
        v37 = v62;
        if ( v19 )
        {
          MiUpdateLargePageCandidateValue(v62, BugCheckParameter2a, 3, 2, 0LL);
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
        v52 = v18 & 0x1F;
        LOBYTE(v53) = 1;
        v54 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v18 >> 5));
        if ( v52 + 1 > 0x20 )
        {
          if ( (v18 & 0x1F) != 0 )
          {
            _InterlockedOr(v54++, ((1 << (32 - (v18 & 0x1F))) - 1) << v52);
            v53 = 1LL - (32 - (unsigned int)(v18 & 0x1F));
            if ( v53 >= 0x20 )
            {
              v56 = v53 >> 5;
              v53 += -32LL * (v53 >> 5);
              do
              {
                *v54++ = -1;
                --v56;
              }
              while ( v56 );
            }
            if ( !v53 )
            {
              goto LABEL_42;
            }
          }
          v55 = (1 << v53) - 1;
        }
        else
        {
          v55 = 1 << v52;
        }
        _InterlockedOr(v54, v55);
LABEL_42:
        MiReleasePageListLock(v60, (__int64)v66);
LABEL_43:
        v59 = *(_DWORD *)(BugCheckParameter2 + 32);
        BYTE2(v59) = BYTE2(v59) & 0xF8 | 5;
        *(_DWORD *)(BugCheckParameter2 + 32) = v59;
        *(_QWORD *)(BugCheckParameter2 + 24) &= 0xFFFFFF0000000000uLL;
        _InterlockedOr(v57, 0);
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
        v65 = MiSwizzleInvalidPte((0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) ^ (v39 ^ (0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4))) & 0xFFF0000000000FFFuLL);
        v40 = v65;
        v41 = 0;
        if ( MiPteInShadowRange(v38) )
        {
          v50 = MiSanitizeShadowPxe();
          v40 = v65;
          v41 = v50;
        }
        *(_QWORD *)v38 = v40;
        if ( v41 )
        {
          MiWritePteShadow(v38);
        }
        if ( (v8 & 1) != 0 )
        {
          *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
          *(_QWORD *)(((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
          v38 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
        }
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 && (unsigned int)MiGetSystemRegionType(v38) == 4 )
        {
          v49 = (0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) | 2;
          if ( !KiFlushPcid )
          {
            v49 = 0xAAAAAAAAAAAAB000uLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
          }
          *(_QWORD *)(v38 - 768) = v49;
        }
        if ( v8 >= 4 )
        {
          MiInsertPageInList(a2, 0x800u);
        }
        if ( (v61 & 2) == 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( (v8 & 2) != 0 )
        {
          v61 = *(_DWORD *)(BugCheckParameter2 + 32);
          HIBYTE(v61) &= ~8u;
          *(_DWORD *)(BugCheckParameter2 + 32) = v61;
        }
        v42 = *(_QWORD *)(BugCheckParameter2 + 40);
        v43 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(BugCheckParameter2 + 40),
                v42 & 0x8FFFFFFFFFFFFFFFuLL,
                v42);
        if ( v42 != v43 )
        {
          do
          {
            v44 = v43;
            v43 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(BugCheckParameter2 + 40),
                    v43 & 0x8FFFFFFFFFFFFFFFuLL,
                    v43);
          }
          while ( v44 != v43 );
        }
        MiClearPfnReuseFields(BugCheckParameter2);
        return 1LL;
      }
      if ( a3 == 9 )
      {
        _InterlockedDecrement64((volatile signed __int64 *)v35);
        if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
        {
          v51 = (volatile signed __int64 *)(v62 + 16320);
        }
        else
        {
          v51 = (volatile signed __int64 *)(v62 + 7232);
        }
        _InterlockedDecrement64(v51);
        MiDecreaseAvailablePages(v62, 1LL, 0xFFFFFFFFFFFFFFFFuLL, 0);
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
