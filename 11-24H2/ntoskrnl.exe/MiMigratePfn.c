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
  unsigned __int64 v30; // rbx
  int v31; // edi
  volatile signed __int32 *v32; // rbx
  unsigned int v33; // edi
  ULONG_PTR v34; // rdi
  unsigned int v35; // edi
  unsigned int v36; // ebx
  ULONG_PTR v37; // r12
  unsigned int v38; // ebx
  int v39; // edi
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // rbx
  _DWORD *i; // r8
  PSLIST_ENTRY v44; // [rsp+20h] [rbp-48h]
  ULONG_PTR BugCheckParameter2; // [rsp+28h] [rbp-40h]
  __int64 v46; // [rsp+30h] [rbp-38h]
  unsigned __int64 updated; // [rsp+38h] [rbp-30h]
  struct _LIST_ENTRY *v48; // [rsp+40h] [rbp-28h] BYREF
  __int64 v49; // [rsp+48h] [rbp-20h]
  __int128 v50; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v51; // [rsp+B0h] [rbp+48h]
  int v52; // [rsp+B0h] [rbp+48h]
  int v53; // [rsp+B0h] [rbp+48h]
  int v54; // [rsp+B0h] [rbp+48h]
  int v55; // [rsp+B0h] [rbp+48h]
  unsigned __int64 v56; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v57; // [rsp+C0h] [rbp+58h]
  PSLIST_ENTRY *v58; // [rsp+C8h] [rbp+60h]

  v58 = a4;
  v57 = a3;
  v4 = _bittest64((const signed __int64 *)(a2 + 40), 0x35u);
  v5 = *a1;
  v6 = a1[7];
  v7 = a1[2];
  v50 = 0LL;
  v56 = v5;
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
  v48 = 0LL;
  v12 = MI_NODE_FROM_PFN(a2);
  v13 = MiComputeFaultNode((__int64)a1, 0LL, &v48);
  MiInitializePageColorBase(v6, 3, v13, (__int64)&v50);
  v14 = (DWORD2(v50) >> 9) & 0x3F;
  if ( v14 == v12 )
  {
    return a2;
  }
  v15 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  v46 = v15;
  v16 = _InterlockedExchangeAdd((volatile signed __int32 *)v50, 1u);
  v17 = DWORD2(v50) ^ (unsigned __int8)(BYTE8(v50) ^ (v16 % dword_140E2DD40[(*((_QWORD *)&v50 + 1) >> 16) & 3LL]));
  v18 = (unsigned int *)(qword_140E2DC50 + 4LL * v14 * (unsigned int)(unsigned __int16)KeNumberNodes);
  v19 = &v18[(unsigned __int16)KeNumberNodes];
  v51 = (unsigned __int64)v19;
  while ( v18 < v19 )
  {
    v40 = *v18;
    if ( (_DWORD)v40 == v12 )
    {
      return a2;
    }
    v41 = *(_QWORD *)(v15 + 16);
    if ( *(_QWORD *)(57216 * v40 + v41 + 3848) || *(_QWORD *)(57216 * v40 + v41 + 3856) )
    {
      break;
    }
    v19 = (unsigned int *)v51;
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
  if ( (v7 & 1) != 0 && *(_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL) == 4 || (unsigned int)MiGetSystemRegionType(v56) == 11 )
  {
    v21 = 130;
  }
  Page = MiGetPage(v46, v17, v21);
  BugCheckParameter2 = Page;
  if ( Page == -1LL )
  {
LABEL_93:
    MiReturnFaultCharges(v46, 1uLL, v11);
    return a2;
  }
  v23 = 48 * Page - 0x220000000000LL;
  v49 = v23;
  v24 = MiPageToNode(Page);
  if ( v14 != v24 )
  {
    for ( i = (_DWORD *)(qword_140E2DC50 + 4LL * v14 * (unsigned int)(unsigned __int16)KeNumberNodes);
          (unsigned __int64)i < v51;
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
  if ( v57 )
  {
    v44 = MiGetInPageSupportBlock(6, 0LL);
    v25 = v44;
    if ( v44 )
    {
      goto LABEL_21;
    }
LABEL_100:
    LODWORD(v56) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v56);
      }
      while ( *(__int64 *)(v23 + 24) < 0 );
    }
    MiReturnFreeZeroPage(v23, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_93;
  }
  v25 = 0LL;
  v44 = 0LL;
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
  HIWORD(v52) = HIWORD(*(_DWORD *)(v23 + 32));
  LOWORD(v52) = 1;
  *(_DWORD *)(v23 + 32) = v52;
  v53 = *(_DWORD *)(a2 + 32);
  BYTE2(v53) = BYTE2(v53) & 0xF8 | 5;
  *(_DWORD *)(a2 + 32) = v53;
  if ( v25 )
  {
    LODWORD(v25[12].Next) |= 0x80u;
    v54 = *(_DWORD *)(v23 + 32);
    BYTE2(v54) |= 0x20u;
    *(_DWORD *)(v23 + 32) = v54;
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
    v30 = updated;
    v31 = MiSanitizeShadowPxe();
  }
  *v28 = v30;
  if ( v31 )
  {
    MiWritePteShadow((__int64)v28);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v32 = (volatile signed __int32 *)(v57 + 24);
  if ( v57 )
  {
    v33 = 0;
    while ( _interlockedbittestandset64(v32, 0x3FuLL) )
    {
      do
      {
        if ( (++v33 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v33);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v32 < 0 );
    }
    v34 = v57;
    MiAddLockedPageCharge(v57, 3);
    _InterlockedAnd64((volatile signed __int64 *)v32, 0x7FFFFFFFFFFFFFFFuLL);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v34, 0x11u);
    *v58 = v44;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v34 = v57;
  }
  MiCopyPage(BugCheckParameter2, 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 0x102u);
  if ( v34 )
  {
    MiLockProtoPoolPage((unsigned __int64)v28, 0LL);
    v35 = 0;
    while ( _interlockedbittestandset64(v32, 0x3FuLL) )
    {
      do
      {
        if ( (++v35 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v35);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v32 < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v57);
    _InterlockedAnd64((volatile signed __int64 *)v32, 0x7FFFFFFFFFFFFFFFuLL);
    v23 = v49;
  }
  v36 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  MiSetPfnIdentity(a2, 0);
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4), 2);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v37 = v57;
  v38 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v38 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v38);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v23 + 24) < 0 );
  }
  v39 = *(_DWORD *)(v23 + 32);
  v55 = v39;
  BYTE2(v55) = BYTE2(v39) & 0xDF;
  *(_DWORD *)(v23 + 32) = v55;
  *(_QWORD *)v23 = 0LL;
  MiRemoveLockedPageCharge(v23);
  if ( !v44 )
  {
    return v23;
  }
  LODWORD(v44[12].Next) &= ~0x80u;
  if ( (*(_QWORD *)(v23 + 24) & 0x4000000000000000LL) == 0 )
  {
    return v23;
  }
  v42 = 0LL;
  if ( (_WORD)v39 == 1 )
  {
    if ( (*(_DWORD *)(v23 + 16) & 0x400LL) == 0 )
    {
      v42 = MiCapturePfnPageFileInfoInline(v23, 0, 1);
    }
    MiInsertPageInFreeOrZeroedList(BugCheckParameter2, 2);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v37 )
  {
    MiUnlockProtoPoolPage(v37, 0x11u);
  }
  if ( v42 )
  {
    MiReleasePageFileInfo(v46, v42, 1);
  }
  return 0LL;
}
