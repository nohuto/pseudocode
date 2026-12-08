/*
 * XREFs of MiFinalizeImageHeaderPage
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_NODE_FROM_PFN
 *     MI_PAGE_TO_FULL_COLOR
 *     MiCheckSlabPage
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiLockPageInline
 *     MiReleaseFreshPageAtDpc
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplaceTransitionPage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiFinalizeImageHeaderPage(ULONG_PTR BugCheckParameter2)
{
  _SLIST_ENTRY *v1; // r14
  __int64 v2; // rsi
  __int64 v4; // rsi
  ULONG_PTR v5; // rdi
  __int64 v6; // rbp
  unsigned int v7; // eax
  unsigned __int64 v8; // rsi
  __int64 result; // rax
  int v10; // esi
  unsigned int v11; // eax
  __int64 SlabPage; // rax
  int PfnSlabType; // eax
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF

  v1 = (_SLIST_ENTRY *)(BugCheckParameter2 + 16);
  v2 = *(_QWORD *)(BugCheckParameter2 + 16);
  v14 = 0;
  if ( qword_140E2DE00 && (v2 & 0x10) == 0 )
  {
    v2 &= ~qword_140E2DE00;
  }
  v4 = v2 >> 16;
  v5 = 0LL;
  v6 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(*(_QWORD *)v4 + 60LL) & 0x3FF));
  v7 = MI_NODE_FROM_PFN(BugCheckParameter2);
  if ( (unsigned int)MiUseSlabAllocator(v6, (_DWORD *)v4, (__int16)v1->Next, v7, &v14) )
  {
    v10 = v14;
    if ( v14 <= 4
      && ((unsigned int)MiGetPfnSlabType(BugCheckParameter2) == 9
       || !(unsigned int)MiCheckSlabPage(BugCheckParameter2, v10, 1)) )
    {
      v11 = MI_PAGE_TO_FULL_COLOR(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
      SlabPage = MiGetSlabPage(v6, v10, v11, 0, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0x20000);
      if ( SlabPage != -1 )
      {
        v5 = 48 * SlabPage - 0x220000000000LL;
      }
    }
  }
  v8 = (unsigned __int8)MiLockPageInline(BugCheckParameter2);
  MiRemoveLockedPageChargeAndDecRef(BugCheckParameter2);
  if ( v5 )
  {
    if ( !(unsigned __int16)*(_DWORD *)(BugCheckParameter2 + 32)
      && *(char *)(BugCheckParameter2 + 35) >= 0
      && (unsigned __int8)((*(_BYTE *)(BugCheckParameter2 + 34) & 7) - 2) <= 1u
      && (unsigned int)MiGetPfnSlabType(v5) != 9 )
    {
      PfnSlabType = MiGetPfnSlabType(BugCheckParameter2);
      if ( (unsigned int)MiReplaceTransitionPage(BugCheckParameter2, v5, PfnSlabType, 0) )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) = CLFS_LSN_NULL_EXT;
        MiSetOriginalPtePfnFromFreeList(v1);
        v5 = BugCheckParameter2;
      }
    }
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v5 )
  {
    result = MiReleaseFreshPageAtDpc(v5);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
  }
  __writecr8(v8);
  return result;
}
