/*
 * XREFs of MiCompleteSecureProcessFault
 * Callers:
 *     MiAllocateWsle
 *     MiValidVirtualizationFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_PAGE_TO_FULL_COLOR
 *     MI_READ_PTE_LOCK_FREE
 *     MiAbortCombineScan
 *     MiCaptureDirtyBitToPfn
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiMarkPfnVerified
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePageFileInfo
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTradeActivePage
 */

__int64 __fastcall MiCompleteSecureProcessFault(ULONG_PTR *a1, __int64 *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // r13
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  unsigned int v12; // eax
  __int64 *v13; // r14
  __int64 SlabPage; // rax
  unsigned int v15; // edi
  __int64 v16; // rdi

  v3 = *a1;
  MI_READ_PTE_LOCK_FREE((unsigned __int64)a2);
  if ( *(__int64 *)(v3 + 40) < 0 )
  {
    return 1LL;
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  v7 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
  v8 = *(_QWORD *)(v3 + 8) | 0x8000000000000000uLL;
  v9 = (__int64)(v8 << 25) >> 16;
  if ( (*(_BYTE *)(v3 + 34) & 8) != 0 )
  {
    *(_DWORD *)(a3 + 56) |= 0x40u;
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    if ( (*(_DWORD *)(v7 + 4) & 8) == 0 || (unsigned int)MiGetPfnSlabType(v3) != 9 || v9 >= 0xFFFF800000000000uLL )
    {
LABEL_6:
      if ( ((*(_QWORD *)(v3 + 40) >> 60) & 7) != 3 )
      {
        MiAbortCombineScan(v3);
        MiMarkPfnVerified(v3, 4);
      }
      v10 = MiCaptureDirtyBitToPfn(v3);
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v10 )
      {
        MiReleasePageFileInfo(v7, v10, 1);
      }
      return 1LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v12 = MI_PAGE_TO_FULL_COLOR(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 + 0x220000000000LL) >> 4));
    v13 = (__int64 *)(a3 + 48);
    SlabPage = MiGetSlabPage(v7, 2, v12, 0x10u, v13, 0);
    if ( SlabPage != -1 )
    {
      v16 = 48 * SlabPage - 0x220000000000LL;
      if ( (unsigned int)MiTradeActivePage(v3, v16, v9, 0, 0) )
      {
        *(_QWORD *)(v3 + 16) = CLFS_LSN_NULL_EXT;
        MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v3 + 16));
        MiReleaseFreshPageAtDpc(v3);
        v3 = v16;
        *a2 = MI_READ_PTE_LOCK_FREE(v8);
        *a1 = v16;
      }
      else
      {
        MiReleaseFreshPageAtDpc(v16);
      }
LABEL_19:
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v3 + 24) < 0 );
      }
      goto LABEL_6;
    }
    if ( !*v13 )
    {
      goto LABEL_19;
    }
  }
  return 0LL;
}
