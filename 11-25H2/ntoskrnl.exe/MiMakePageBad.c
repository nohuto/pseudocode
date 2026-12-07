/*
 * XREFs of MiMakePageBad
 * Callers:
 *     MiScrubLargeMappedPage
 *     MiScrubNode
 * Callees:
 *     ExFreePoolWithTag
 *     MiAcquireNonPagedResources
 *     MiAllocatePool
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageOnBadList
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 *     MiUnlockPage
 */

void __fastcall MiMakePageBad(ULONG_PTR BugCheckParameter2, char a2)
{
  ULONG_PTR v4; // rdi
  _QWORD *Pool; // rbx
  char v6; // si

  v4 = 48 * BugCheckParameter2 - 0x220000000000LL;
  Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1816291661);
  v6 = MiSafeLockPage(BugCheckParameter2);
  if ( v6 != 17 )
  {
    if ( !MiIsPageOnBadList(v4) )
    {
      if ( (a2 & 1) != 0 && (*(_DWORD *)(v4 + 32) & 0x40000000) == 0 )
      {
        MiAcquireNonPagedResources(
          *((ULONG **)qword_140E30208 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL)),
          1uLL,
          0LL,
          1u);
        MiSetPfnRemovalRequested(v4, 1, 0, Pool);
        Pool = 0LL;
        _InterlockedIncrement(&dword_140E30424);
      }
      if ( (a2 & 2) != 0 )
      {
        MiInsertPageInFreeOrZeroedList(BugCheckParameter2, 2);
      }
    }
    MiUnlockPage(v4, v6);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
}
