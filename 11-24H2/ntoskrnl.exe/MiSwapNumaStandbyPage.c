/*
 * XREFs of MiSwapNumaStandbyPage
 * Callers:
 *     MiGetPage
 *     MiGetPageChain
 *     MiPruneStandbyPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiCanPageMove
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetPfnChannel
 *     MiInsertSecondaryListStandbyPage
 *     MiIsDecayPfn
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToNode
 *     MiPteInShadowRange
 *     MiReleaseFreshPageAtDpc
 *     MiReplaceStandbyLookaside
 *     MiReuseStandbyPage
 *     MiSanitizeShadowPxe
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnBlink
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 *     MiSetPfnTbFlushStamp
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUnlockPage
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiSwapNumaStandbyPage(ULONG_PTR a1, unsigned int a2, unsigned __int8 a3, __int16 a4)
{
  __int64 v6; // rbx
  __int64 v8; // r15
  int v9; // esi
  unsigned __int8 *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int8 v13; // cl
  int v14; // edx
  unsigned __int8 v15; // di
  unsigned __int8 v16; // r13
  __int64 v17; // rax
  ULONG_PTR v18; // r13
  __int64 v19; // rdi
  __int64 v20; // r11
  ULONG_PTR v21; // rcx
  __int64 v22; // r10
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  ULONG_PTR v25; // rdx
  __int64 v26; // r12
  unsigned __int64 v27; // rsi
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rbx
  int v31; // eax
  __int64 v32; // rsi
  unsigned __int8 v33; // dl
  ULONG_PTR v35; // r9
  unsigned __int64 v36; // rdx
  volatile signed __int32 *v37; // r8
  unsigned int v38; // eax
  ULONG_PTR *v39; // r9
  ULONG_PTR v40; // r10
  unsigned __int64 v41; // rbx
  ULONG_PTR v42; // rax
  unsigned __int64 v43; // rbx
  bool v44; // sf
  unsigned __int64 v45; // rcx
  unsigned __int64 updated; // rax
  __int64 v47; // r9
  BOOL IsDecayPfn; // eax
  __int64 v49; // r9
  signed __int32 v50[8]; // [rsp+0h] [rbp-70h] BYREF
  char v51; // [rsp+30h] [rbp-40h]
  int v52; // [rsp+34h] [rbp-3Ch]
  unsigned __int64 v53; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v54; // [rsp+40h] [rbp-30h]
  __int64 v55; // [rsp+48h] [rbp-28h]
  __int64 v56; // [rsp+50h] [rbp-20h]
  unsigned __int8 *v57; // [rsp+58h] [rbp-18h]
  unsigned __int8 v58; // [rsp+B0h] [rbp+40h] BYREF
  int v59; // [rsp+B8h] [rbp+48h]

  v53 = 0LL;
  v6 = a2;
  v8 = 48 * a1 - 0x220000000000LL;
  v9 = MiPageToNode(a1);
  v10 = 0LL;
  v11 = (*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL;
  LOBYTE(v59) = 0;
  v58 = 0;
  v55 = *((_QWORD *)qword_140E30108 + v11);
  v12 = *(_QWORD *)(v55 + 16) + 57216 * v6;
  v13 = MmNumberOfChannels;
  v56 = v12;
  v51 = MmNumberOfChannels;
  v14 = *(_DWORD *)(v12 + 15184) & 1;
  v52 = v14;
  if ( (unsigned __int8)MmNumberOfChannels > 1u )
  {
    v10 = (unsigned __int8 *)(v12 + 15233);
    if ( !v14 )
    {
      if ( v9 == (_DWORD)v6 )
      {
        return a1;
      }
      v15 = a3;
      goto LABEL_3;
    }
    if ( (a4 & 0x2000) == 0 )
    {
      v44 = (a4 & 0x80u) != 0;
      v15 = v58;
      if ( v44 )
      {
        v10 = (unsigned __int8 *)(v12 + 15235);
      }
      goto LABEL_3;
    }
    v13 = 1;
    LOBYTE(v59) = a3;
    v51 = 1;
    v10 = 0LL;
  }
  v15 = 0;
LABEL_3:
  v57 = &v10[v13];
  while ( 1 )
  {
    if ( !v10 )
    {
      goto LABEL_5;
    }
    if ( !v14 )
    {
      LOBYTE(v59) = v15;
      v15 = (unsigned __int8)(v15 + 1) < v13 ? v15 + 1 : 0;
LABEL_5:
      v16 = v59;
      goto LABEL_6;
    }
    v16 = *v10;
    LOBYTE(v59) = *v10;
    if ( v9 == (_DWORD)v6 && v16 == MiGetPfnChannel(v8) )
    {
      return a1;
    }
LABEL_6:
    v58 = 17;
    v17 = MiLockLowestPrioritySecondaryStandbyPage(v55, 704LL * v16 + v56 + 5192, &v53, &v58);
    v18 = v17;
    if ( v17 != -1 )
    {
      break;
    }
    if ( ++v10 >= v57 )
    {
      return a1;
    }
    v13 = v51;
    v14 = v52;
  }
  v19 = 48 * v17 - 0x220000000000LL;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v53 + 32));
    MiUnlockPage(v19, v58);
    return a1;
  }
  if ( MiCanPageMove(v19) )
  {
    if ( dword_140E301CC != 1 )
    {
      goto LABEL_10;
    }
    v35 = v18 & 0x1F;
    LOBYTE(v36) = 1;
    v37 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v18 >> 5));
    if ( v35 + 1 <= 0x20 )
    {
      v38 = 1 << v35;
      goto LABEL_65;
    }
    if ( (v18 & 0x1F) == 0 )
    {
      goto LABEL_64;
    }
    _InterlockedOr(v37++, ((1 << (32 - (v18 & 0x1F))) - 1) << v35);
    v36 = 1LL - (32 - (unsigned int)(v18 & 0x1F));
    if ( v36 >= 0x20 )
    {
      v45 = v36 >> 5;
      v36 += -32LL * (v36 >> 5);
      do
      {
        *v37++ = -1;
        --v45;
      }
      while ( v45 );
    }
    if ( v36 )
    {
LABEL_64:
      v38 = (1 << v36) - 1;
LABEL_65:
      _InterlockedOr(v37, v38);
    }
LABEL_10:
    v21 = *(_QWORD *)(v19 + 24) & 0xFFFFFFFFFFLL;
    v22 = *(_QWORD *)v19 & 0xFFFFFFFFFFLL;
    if ( (*(_DWORD *)(v19 + 32) & 0x8000000) != 0 )
    {
      if ( MiIsDecayPfn(v21) )
      {
        updated = MiUpdateTransitionPteFrame(v39[2], a1);
        *(_QWORD *)(v47 + 16) = updated;
      }
      else
      {
        *v39 = a1 ^ (*v39 ^ a1) & 0xFFFFFF0000000000uLL;
      }
      IsDecayPfn = MiIsDecayPfn(v40);
      v25 = a1;
      v24 = v49;
      if ( IsDecayPfn )
      {
        MiSetPfnContainingFrame(v49, a1);
      }
      else
      {
LABEL_15:
        MiSetPfnBlink(v24, v25, 0);
      }
    }
    else
    {
      v23 = v53;
      if ( v21 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v53 + 16) = a1;
      }
      else
      {
        *(_QWORD *)(v20 + 48 * v21) = a1 ^ (*(_QWORD *)(v20 + 48 * v21) ^ a1) & 0xFFFFFF0000000000uLL;
      }
      if ( v22 != 0x3FFFFFFFFFLL )
      {
        v24 = v20 + 48 * v22;
        v25 = a1;
        goto LABEL_15;
      }
      *(_QWORD *)(v23 + 24) = a1;
    }
    MiUnlinkSecondaryListStandbyPage(v19, 9);
    MiFinalizePageAttribute(v8, (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6, 1LL);
    MiReplaceStandbyLookaside(v18, 0xFFFFFFFFFFFFFFFFuLL, 9, 0);
    MiCopyPfnEntryEx(v8, v19);
    MiInsertSecondaryListStandbyPage(v8, 9, 0LL);
    _InterlockedOr(v50, 0);
    if ( (((unsigned __int8)KiTbFlushTimeStamp ^ (*(_QWORD *)(v8 + 24) >> 59)) & 7) != 0 )
    {
      *(_QWORD *)(v8 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ *(_QWORD *)(v8 + 24)) & 0xC7FFFFFFFFFFFFFFuLL;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v53 + 32));
    v26 = *(_QWORD *)(v19 + 40) & 0xFFFFFFFFFFLL;
    if ( v26 == v18 )
    {
      v41 = *(_QWORD *)(v19 + 8) | 0x8000000000000000uLL;
      MiSetPfnContainingFrame(v8, a1);
      v42 = a1 << 12;
      if ( KiFlushPcid )
      {
        v42 |= 2uLL;
      }
      *(_QWORD *)(v41 - 768) = v42;
      v27 = *(_QWORD *)(v19 + 8) | 0x8000000000000000uLL;
    }
    else
    {
      v27 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(v19 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000)
          + 8 * ((*(_QWORD *)(v19 + 8) >> 3) & 0x1FFLL);
    }
    v28 = MI_READ_PTE_LOCK_FREE(v27);
    v29 = MiUpdateTransitionPteFrame(v28, a1);
    v59 = 0;
    v30 = v29;
    v54 = v29;
    if ( MiPteInShadowRange(v27) )
    {
      v31 = MiSanitizeShadowPxe();
      v30 = v54;
    }
    else
    {
      v31 = v59;
    }
    *(_QWORD *)v27 = v30;
    if ( v31 )
    {
      MiWritePteShadow(v27);
    }
    if ( v26 != v18 )
    {
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      *(_QWORD *)(((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
    }
    MiCopyPage(a1, v18, 6u);
    _InterlockedOr(v50, 0);
    v32 = (unsigned int)KiTbFlushTimeStamp;
    if ( (((unsigned __int8)KiTbFlushTimeStamp ^ (*(_QWORD *)(v8 + 24) >> 59)) & 7) != 0 )
    {
      v43 = v53;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v53 + 32));
      MiSetPfnTbFlushStamp(v8, v32, 1);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v43 + 32));
    }
    MiUpdateLargePageCandidateValue(v55, v18, 3, 2, 0LL);
    MiUpdateLargePageCandidateValue(v55, a1, 3, 3, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiClearPfnReuseFields(v19);
    _InterlockedOr(v50, 0);
    *(_QWORD *)(v19 + 24) = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)(v19 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    *(_QWORD *)v19 = 0LL;
    *(_QWORD *)(v19 + 24) &= 0xFFFFFF0000000000uLL;
    v59 = *(_DWORD *)(v19 + 32);
    BYTE2(v59) = BYTE2(v59) & 0xF8 | 5;
    *(_DWORD *)(v19 + 32) = v59;
    *(_QWORD *)(v19 + 16) = CLFS_LSN_NULL_EXT;
    MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v19 + 16));
    v59 = *(_DWORD *)(v19 + 32);
    HIBYTE(v59) &= ~8u;
    *(_DWORD *)(v19 + 32) = v59;
    MiSetPfnIdentity(v19, 0);
    v33 = v58;
    v59 = *(_DWORD *)(v19 + 32);
    HIBYTE(v59) &= 0xF8u;
    *(_DWORD *)(v19 + 32) = v59;
    MiUnlockPage(v19, v33);
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v53 + 32));
    MiReuseStandbyPage(v19);
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReleaseFreshPageAtDpc(v8);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v58);
    }
    __writecr8(v58);
  }
  return v18;
}
