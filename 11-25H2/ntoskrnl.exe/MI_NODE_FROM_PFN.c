/*
 * XREFs of MI_NODE_FROM_PFN
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiClearStackOwners
 *     MiDrainZeroLookasides
 *     MiFinalizeImageHeaderPage
 *     MiGetSlabAllocatorRepurposedStandbyList
 *     MiGetWorkingSetInfoList
 *     MiInitializeMdlOneNodeBatchPages
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiMigratePfn
 *     MiPrefetchPreallocatePages
 *     MiReplaceTransitionPage
 *     MiReplenishUltraPageTables
 *     MiReturnPhysicalPoolPages
 *     MiScrubLargePage
 *     MiSetPfnRemovalRequested
 *     MiStealPage
 *     MiStoreCheckCandidatePage
 *     MiTradePage
 *     MiUpdatePageAttributeStamp
 *     MiWalkEntireImage
 *     MiZeroAndReleasePages
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall MI_NODE_FROM_PFN(__int64 a1)
{
  int v1; // edx
  ULONG_PTR v2; // rcx
  char *v3; // rax
  int i; // r9d
  int v5; // r8d

  v1 = dword_140E2DD44;
  v2 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v3 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v2 < *(_QWORD *)v3)
    || dword_140E2DD40 != dword_140E2DD44 && v2 >= *((_QWORD *)v3 + 2) )
  {
    for ( i = 0; ; i = v5 + 1 )
    {
      while ( 1 )
      {
        if ( v1 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, 0LL, 0LL);
        }
        v5 = (i + v1) >> 1;
        v3 = (char *)qword_140E2DDA0 + 16 * v5;
        if ( v2 >= *(_QWORD *)v3 )
        {
          break;
        }
        if ( !v5 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v2, (ULONG_PTR)v3, 0LL);
        }
        v1 = v5 - 1;
      }
      if ( v5 == dword_140E2DD44 || v2 < *((_QWORD *)v3 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (i + v1) >> 1;
  }
  return *((unsigned int *)v3 + 2);
}
