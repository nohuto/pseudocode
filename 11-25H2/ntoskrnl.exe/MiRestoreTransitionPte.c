/*
 * XREFs of MiRestoreTransitionPte
 * Callers:
 *     MiDiscardTransitionPteEx
 *     MiHandleInPageError
 *     MiInsertPageInList
 *     MiRelinkStandbyPage
 *     MiRepointPteAtExtendedStandby
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPage
 *     MiWriteCompletePfn
 *     MmCheckCachedPageStates
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_RESET_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiClearResetPfn
 *     MiDecrementShareCountEx
 *     MiDereferenceControlAreaPfnList
 *     MiGetPagePrivilege
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetTopLevelPfn
 *     MiLogStandbyRepurpose
 *     MiMapPageInHyperSpaceWorker
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiWritePteShadow
 *     VslMakeProtectedPageExecutable
 *     VslRemoveProtectedPage
 */

void __fastcall MiRestoreTransitionPte(ULONG_PTR BugCheckParameter2, int a2)
{
  unsigned __int64 v2; // r14
  __int64 v3; // r13
  char v4; // al
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rbx
  int v12; // r15d
  __int64 v13; // rcx
  unsigned int v14; // ebx
  signed __int64 v15; // rdx
  signed __int64 v16; // rax
  bool i; // zf
  signed __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // rax
  __int64 v22; // r8
  int v23; // eax
  int PagePrivilege; // eax
  __int64 v25; // rcx
  int v26; // eax
  __int128 v27[3]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  unsigned __int64 v29; // [rsp+68h] [rbp-21h]
  __int128 v30; // [rsp+70h] [rbp-19h]
  __int128 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp+7h]
  signed __int64 v33; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v34; // [rsp+F0h] [rbp+67h] BYREF
  int v35; // [rsp+F8h] [rbp+6Fh]
  unsigned __int64 v36; // [rsp+100h] [rbp+77h] BYREF

  v35 = a2;
  v2 = 0LL;
  v3 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 53) & 1LL;
  v4 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7;
  v5 = BugCheckParameter2;
  v27[0] = 0LL;
  if ( v4 == 3 )
  {
    PagePrivilege = MiGetPagePrivilege(BugCheckParameter2, 1, (unsigned __int64 *)v27);
    if ( PagePrivilege )
    {
      v25 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4);
      v26 = (PagePrivilege & 0x20) != 0
          ? VslMakeProtectedPageExecutable(v25, 0LL, 0)
          : VslRemoveProtectedPage(v25, v27, 0);
      if ( v26 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150BuLL, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4), 0LL, 0LL);
      }
    }
    MiSetPfnIdentity(v5, 0);
    BugCheckParameter2 = v5;
  }
  if ( *(__int64 *)(v5 + 40) < 0 )
  {
    if ( (*(_QWORD *)(v5 + 40) & 0x10000000000LL) != 0 || *(__int64 *)(BugCheckParameter2 + 8) <= 0 )
    {
      if ( (*(_DWORD *)(v5 + 16) & 0x400LL) == 0
        && !(unsigned int)MiGetPagingFileOffset(*(_QWORD *)(v5 + 16))
        && MI_IS_RESET_PTE(*(_QWORD *)(v5 + 16)) )
      {
        MiClearResetPfn(v5);
      }
    }
    else
    {
      *(_QWORD *)(BugCheckParameter2 + 8) |= 0x8000000000000000uLL;
    }
  }
  else
  {
    v6 = *(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL;
    if ( (*(_DWORD *)(v5 + 16) & 4) == 0 )
    {
      if ( MI_IS_RESET_PTE(*(_QWORD *)(v5 + 16)) )
      {
        MiClearResetPfn(v5);
      }
      TopLevelPfn = MiGetTopLevelPfn(v5);
      PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
      if ( v22 != v5 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v22 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      _InterlockedDecrement64((volatile signed __int64 *)PageTablePfnBuddyRaw[1].Padding);
      if ( (HIBYTE(LODWORD(PageTablePfnBuddyRaw[2].ContextSwitches)) & 0x30) == 0x20 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)&PageTablePfnBuddyRaw[2].UserTime);
      }
    }
    if ( (*(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFLL) == 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4) )
    {
      v2 = v6;
    }
  }
  v7 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
  v34 = *(_QWORD *)(v5 + 16);
  v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v34);
  v34 = v8 & ((-(__int64)((v8 & 0x400) != 0) & 0xFFFFFFFFFFFFF808uLL) - 9);
  if ( v2 )
  {
    v10 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFLL;
    v10 = 48 * v9 - 0x220000000000LL;
    v2 = MiMapPageInHyperSpaceWorker(v9, 0LL, 0x80000000LL) + 8 * ((*(_QWORD *)(v5 + 8) >> 3) & 0x1FFLL);
  }
  v11 = v34;
  v36 = v34;
  v12 = 0;
  if ( MiPteInShadowRange(v2) )
  {
    v23 = MiSanitizeShadowPxe(v13, (__int64)&v36);
    v11 = v36;
    v12 = v23;
  }
  *(_QWORD *)v2 = v11;
  if ( v12 )
  {
    MiWritePteShadow(v2, v11);
  }
  if ( v10 )
  {
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  if ( *(__int64 *)(v5 + 40) < 0 )
  {
    v19 = *(_QWORD *)(v5 + 16);
    if ( (v19 & 0x400) != 0 )
    {
      if ( qword_140E2DE00 && (v19 & 0x10) == 0 )
      {
        v19 &= ~qword_140E2DE00;
      }
      MiDereferenceControlAreaPfnList(*(_QWORD *)(v19 >> 16), v19 >> 16, 1LL, 3);
    }
  }
  if ( v10 )
  {
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    MiDecrementShareCountEx(v10, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !(_DWORD)v3 )
  {
    v15 = *(_QWORD *)(v5 + 40);
    v32 = 0LL;
    v33 = v15;
    v28 = 0LL;
    v29 = v15 & 0x8FFFFFFFFFFFFFFFuLL;
    v30 = 0LL;
    v31 = 0LL;
    memset(&v27[1], 0, 32);
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 40), v15 & 0x8FFFFFFFFFFFFFFFuLL, v15);
    for ( i = v15 == v16; ; i = v18 == v16 )
    {
      v29 = v16;
      if ( i )
      {
        break;
      }
      v18 = v16;
      v33 = v16;
      v29 = v16 & 0x8FFFFFFFFFFFFFFFuLL;
      v16 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 40), v16 & 0x8FFFFFFFFFFFFFFFuLL, v16);
    }
    if ( (v35 & 1) != 0 )
    {
      LODWORD(v34) = *(_DWORD *)(v5 + 32);
      BYTE3(v34) &= 0xF8u;
      *(_DWORD *)(v5 + 32) = v34;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4LL * (unsigned int)MiGetPfnPriority(v5) + 7200));
      LODWORD(v34) = *(_DWORD *)(v5 + 32);
      BYTE3(v34) &= 0xF8u;
      *(_DWORD *)(v5 + 32) = v34;
      MiLogStandbyRepurpose(v7, v5);
    }
  }
}
