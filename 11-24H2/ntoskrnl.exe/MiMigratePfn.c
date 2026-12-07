/*
 * XREFs of MiMigratePfn
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_NODE_FROM_PFN
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiCanPageMove
 *     MiCapturePfnPageFileInfoInline
 *     MiComputeFaultNode
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnCommitNotCharged
 *     MiLockProtoPoolPage
 *     MiObtainFaultCharges
 *     MiPageToNode
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnFaultCharges
 *     MiReturnFreeZeroPage
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiUnlockProtoPoolPage
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiMigratePfn(unsigned __int64 *a1, __int64 a2, __int64 a3, PSLIST_ENTRY *a4)
{
  unsigned __int8 v4; // cf
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r13
  unsigned int v11; // r12d
  int v12; // esi
  int v13; // eax
  int v14; // ebx
  __int64 v15; // r10
  unsigned __int32 v16; // eax
  unsigned int v17; // r14d
  unsigned int *v18; // r8
  unsigned int *v19; // rax
  unsigned int v20; // r11d
  int v21; // edi
  ULONG_PTR Page; // rax
  __int64 v23; // r14
  int v24; // eax
  PSLIST_ENTRY v25; // r13
  unsigned int v26; // ebx
  unsigned int v27; // edi
  _QWORD *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rbx
  int v31; // edi
  __int64 v32; // rcx
  volatile signed __int32 *v33; // rbx
  unsigned int v34; // edi
  ULONG_PTR v35; // rdi
  unsigned int v36; // edi
  unsigned int v37; // ebx
  ULONG_PTR v38; // r12
  unsigned int v39; // ebx
  int v40; // edi
  __int64 v41; // rax
  __int64 v42; // rdx
  unsigned __int64 v43; // rbx
  int v44; // eax
  _DWORD *i; // r8
  PSLIST_ENTRY v46; // [rsp+20h] [rbp-48h]
  ULONG_PTR BugCheckParameter2; // [rsp+28h] [rbp-40h]
  __int64 v48; // [rsp+30h] [rbp-38h]
  unsigned __int64 updated; // [rsp+38h] [rbp-30h] BYREF
  struct _LIST_ENTRY *v50; // [rsp+40h] [rbp-28h] BYREF
  __int64 v51; // [rsp+48h] [rbp-20h]
  __int128 v52; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v53; // [rsp+B0h] [rbp+48h]
  int v54; // [rsp+B0h] [rbp+48h]
  int v55; // [rsp+B0h] [rbp+48h]
  int v56; // [rsp+B0h] [rbp+48h]
  int v57; // [rsp+B0h] [rbp+48h]
  unsigned __int64 v58; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v59; // [rsp+C0h] [rbp+58h]
  PSLIST_ENTRY *v60; // [rsp+C8h] [rbp+60h]

  v60 = a4;
  v59 = a3;
  v4 = _bittest64((const signed __int64 *)(a2 + 40), 0x35u);
  v5 = *a1;
  v6 = a1[7];
  v7 = a1[2];
  v52 = 0LL;
  v58 = v5;
  if ( v4 )
  {
    return a2;
  }
  if ( (unsigned int)MiGetPfnSlabType(a2) != 9 )
  {
    return a2;
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    return a2;
  }
  v11 = 0;
  if ( (unsigned __int16)*(_DWORD *)(a2 + 32) )
  {
    return a2;
  }
  if ( ((__int64)KeGetCurrentThread()[1].Queue & 0x40) != 0 )
  {
    return a2;
  }
  if ( !MiCanPageMove(a2) )
  {
    return a2;
  }
  v50 = 0LL;
  v12 = MI_NODE_FROM_PFN(a2);
  v13 = MiComputeFaultNode((__int64)a1, 0LL, &v50);
  MiInitializePageColorBase(v6, 3, v13, (__int64)&v52);
  v14 = (DWORD2(v52) >> 9) & 0x3F;
  if ( v14 == v12 )
  {
    return a2;
  }
  v15 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  v48 = v15;
  v16 = _InterlockedExchangeAdd((volatile signed __int32 *)v52, 1u);
  v17 = DWORD2(v52) ^ (unsigned __int8)(BYTE8(v52) ^ (v16 % dword_140E2DD40[(*((_QWORD *)&v52 + 1) >> 16) & 3LL]));
  v18 = (unsigned int *)(qword_140E2DC50 + 4LL * v14 * (unsigned int)(unsigned __int16)KeNumberNodes);
  v19 = &v18[(unsigned __int16)KeNumberNodes];
  v53 = (unsigned __int64)v19;
  while ( v18 < v19 )
  {
    v41 = *v18;
    if ( (_DWORD)v41 == v12 )
    {
      return a2;
    }
    v42 = *(_QWORD *)(v15 + 16);
    if ( *(_QWORD *)(57216 * v41 + v42 + 3848) || *(_QWORD *)(57216 * v41 + v42 + 3856) )
    {
      break;
    }
    v19 = (unsigned int *)v53;
    ++v18;
  }
  if ( *(__int64 *)(a2 + 40) < 0 && (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
  {
    v11 = 1;
  }
  else if ( (unsigned int)MiIsPfnCommitNotCharged(a2) )
  {
    v11 = v20;
  }
  if ( !MiObtainFaultCharges((ULONG *)v15, 1uLL, v11) )
  {
    return a2;
  }
  v21 = 2;
  if ( (v7 & 1) != 0 && *(_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (unsigned int)MiGetSystemRegionType(v58) == 11 )
  {
    v21 = 130;
  }
  Page = MiGetPage(v48, v17, v21);
  BugCheckParameter2 = Page;
  if ( Page == -1LL )
  {
LABEL_93:
    MiReturnFaultCharges(v48, 1uLL, v11);
    return a2;
  }
  v23 = 48 * Page - 0x220000000000LL;
  v51 = v23;
  v24 = MiPageToNode(Page);
  if ( v14 != v24 )
  {
    for ( i = (_DWORD *)(qword_140E2DC50 + 4LL * v14 * (unsigned int)(unsigned __int16)KeNumberNodes);
          (unsigned __int64)i < v53;
          ++i )
    {
      if ( *i == v12 )
      {
        goto LABEL_100;
      }
      if ( *i == v24 )
      {
        break;
      }
    }
  }
  if ( v59 )
  {
    v46 = MiGetInPageSupportBlock(6, 0LL);
    v25 = v46;
    if ( v46 )
    {
      goto LABEL_21;
    }
LABEL_100:
    LODWORD(v58) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v58);
      }
      while ( *(__int64 *)(v23 + 24) < 0 );
    }
    MiReturnFreeZeroPage(v23, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_93;
  }
  v25 = 0LL;
  v46 = 0LL;
LABEL_21:
  v26 = 0;
  v27 = (unsigned __int8)BYTE2(*(_DWORD *)(a2 + 32)) >> 6;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v26 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v26);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v23 + 24) < 0 );
  }
  MiFinalizePageAttribute(v23, v27, 1LL);
  MiCopyPfnEntryEx(v23, a2);
  *(_QWORD *)(v23 + 24) &= 0xC000000000000000uLL;
  HIWORD(v54) = HIWORD(*(_DWORD *)(v23 + 32));
  LOWORD(v54) = 1;
  *(_DWORD *)(v23 + 32) = v54;
  v55 = *(_DWORD *)(a2 + 32);
  BYTE2(v55) = BYTE2(v55) & 0xF8 | 5;
  *(_DWORD *)(a2 + 32) = v55;
  if ( v25 )
  {
    LODWORD(v25[12].Next) |= 0x80u;
    v56 = *(_DWORD *)(v23 + 32);
    BYTE2(v56) |= 0x20u;
    *(_DWORD *)(v23 + 32) = v56;
    *(_QWORD *)v23 = v25 + 2;
    *((_QWORD *)&v25[15].Next + 1) = v23;
  }
  v28 = (_QWORD *)(*(_QWORD *)(v23 + 8) | 0x8000000000000000uLL);
  v29 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v28);
  updated = MiUpdateTransitionPteFrame(v29, BugCheckParameter2);
  v30 = updated;
  v31 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v28) )
  {
    v44 = MiSanitizeShadowPxe(v32, (__int64)&updated);
    v30 = updated;
    v31 = v44;
  }
  *v28 = v30;
  if ( v31 )
  {
    MiWritePteShadow((__int64)v28, v30);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v33 = (volatile signed __int32 *)(v59 + 24);
  if ( v59 )
  {
    v34 = 0;
    while ( _interlockedbittestandset64(v33, 0x3FuLL) )
    {
      do
      {
        if ( (++v34 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v34);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v33 < 0 );
    }
    v35 = v59;
    MiAddLockedPageCharge(v59, 3);
    _InterlockedAnd64((volatile signed __int64 *)v33, 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v35, 0x11u);
    *v60 = v46;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v35 = v59;
  }
  MiCopyPage(BugCheckParameter2, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 0x102u);
  if ( v35 )
  {
    MiLockProtoPoolPage((unsigned __int64)v28, 0LL);
    v36 = 0;
    while ( _interlockedbittestandset64(v33, 0x3FuLL) )
    {
      do
      {
        if ( (++v36 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v36);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v33 < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v59);
    _InterlockedAnd64((volatile signed __int64 *)v33, 0x7FFFFFFFFFFFFFFFuLL);
    v23 = v51;
  }
  v37 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v37 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v37);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  MiSetPfnIdentity(a2, 0);
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4));
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v38 = v59;
  v39 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v39 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v39);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v23 + 24) < 0 );
  }
  v40 = *(_DWORD *)(v23 + 32);
  v57 = v40;
  BYTE2(v57) = BYTE2(v40) & 0xDF;
  *(_DWORD *)(v23 + 32) = v57;
  *(_QWORD *)v23 = 0LL;
  MiRemoveLockedPageCharge(v23);
  if ( !v46 )
  {
    return v23;
  }
  LODWORD(v46[12].Next) &= ~0x80u;
  if ( (*(_QWORD *)(v23 + 24) & 0x4000000000000000LL) == 0 )
  {
    return v23;
  }
  v43 = 0LL;
  if ( (_WORD)v40 == 1 )
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x400LL) == 0 )
    {
      v43 = MiCapturePfnPageFileInfoInline(v23, 0, 1);
    }
    MiInsertPageInFreeOrZeroedList(BugCheckParameter2);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v38 )
  {
    MiUnlockProtoPoolPage(v38, 0x11u);
  }
  if ( v43 )
  {
    MiReleasePageFileInfo(v48, v43, 1);
  }
  return 0LL;
}
