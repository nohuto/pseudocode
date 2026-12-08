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
  unsigned __int64 v11; // rbx
  int v12; // r15d
  unsigned int v13; // ebx
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  bool i; // zf
  signed __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // rax
  __int64 v21; // r8
  int v22; // eax
  int PagePrivilege; // eax
  __int64 v24; // rcx
  int v25; // eax
  __int128 v26[3]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v27; // [rsp+60h] [rbp-29h]
  unsigned __int64 v28; // [rsp+68h] [rbp-21h]
  __int128 v29; // [rsp+70h] [rbp-19h]
  __int128 v30; // [rsp+80h] [rbp-9h]
  __int64 v31; // [rsp+90h] [rbp+7h]
  signed __int64 v32; // [rsp+98h] [rbp+Fh]
  unsigned __int64 v33; // [rsp+F0h] [rbp+67h] BYREF
  int v34; // [rsp+F8h] [rbp+6Fh]
  unsigned __int64 v35; // [rsp+100h] [rbp+77h]

  v34 = a2;
  v2 = 0LL;
  v3 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 53) & 1LL;
  v4 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7;
  v5 = BugCheckParameter2;
  v26[0] = 0LL;
  if ( v4 == 3 )
  {
    PagePrivilege = MiGetPagePrivilege(BugCheckParameter2, 1, (unsigned __int64 *)v26);
    if ( PagePrivilege )
    {
      v24 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v5 + 0x220000000000LL) >> 4);
      v25 = (PagePrivilege & 0x20) != 0
          ? VslMakeProtectedPageExecutable(v24, 0LL, 0)
          : VslRemoveProtectedPage(v24, v26, 0);
      if ( v25 < 0 )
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
      if ( v21 != v5 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
  v33 = *(_QWORD *)(v5 + 16);
  v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v33);
  v33 = v8 & ((-(__int64)((v8 & 0x400) != 0) & 0xFFFFFFFFFFFFF808uLL) - 9);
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
  v11 = v33;
  v35 = v33;
  v12 = 0;
  if ( MiPteInShadowRange(v2) )
  {
    v22 = MiSanitizeShadowPxe();
    v11 = v35;
    v12 = v22;
  }
  *(_QWORD *)v2 = v11;
  if ( v12 )
  {
    MiWritePteShadow(v2);
  }
  if ( v10 )
  {
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    *(_QWORD *)(((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
  }
  if ( *(__int64 *)(v5 + 40) < 0 )
  {
    v18 = *(_QWORD *)(v5 + 16);
    if ( (v18 & 0x400) != 0 )
    {
      if ( qword_140E2DE00 && (v18 & 0x10) == 0 )
      {
        v18 &= ~qword_140E2DE00;
      }
      MiDereferenceControlAreaPfnList(*(_QWORD *)(v18 >> 16), v18 >> 16, 1LL, 3);
    }
  }
  if ( v10 )
  {
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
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
    v14 = *(_QWORD *)(v5 + 40);
    v31 = 0LL;
    v32 = v14;
    v27 = 0LL;
    v28 = v14 & 0x8FFFFFFFFFFFFFFFuLL;
    v29 = 0LL;
    v30 = 0LL;
    memset(&v26[1], 0, 32);
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 40), v14 & 0x8FFFFFFFFFFFFFFFuLL, v14);
    for ( i = v14 == v15; ; i = v17 == v15 )
    {
      v28 = v15;
      if ( i )
      {
        break;
      }
      v17 = v15;
      v32 = v15;
      v28 = v15 & 0x8FFFFFFFFFFFFFFFuLL;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 40), v15 & 0x8FFFFFFFFFFFFFFFuLL, v15);
    }
    if ( (v34 & 1) != 0 )
    {
      LODWORD(v33) = *(_DWORD *)(v5 + 32);
      BYTE3(v33) &= 0xF8u;
      *(_DWORD *)(v5 + 32) = v33;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4LL * (unsigned int)MiGetPfnPriority(v5) + 7200));
      LODWORD(v33) = *(_DWORD *)(v5 + 32);
      BYTE3(v33) &= 0xF8u;
      *(_DWORD *)(v5 + 32) = v33;
      MiLogStandbyRepurpose(v7, v5);
    }
  }
}
