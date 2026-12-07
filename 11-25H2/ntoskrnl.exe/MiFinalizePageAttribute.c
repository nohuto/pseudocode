/*
 * XREFs of MiFinalizePageAttribute
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiCopyDataPageToImagePage
 *     MiCopyOnWrite
 *     MiHandleForkTransitionPte
 *     MiInitializeCacheFlushing
 *     MiInitializeHardFaultPfn
 *     MiInitializeTransitionPfn
 *     MiMapBackgroundPagesToZero
 *     MiMigratePfn
 *     MiSplitDirectMapPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiTradeActivePage
 * Callees:
 *     MiChangePageAttribute
 */

void __fastcall MiFinalizePageAttribute(unsigned __int64 a1, int a2, __int64 a3)
{
  char v3; // di
  signed __int64 v5; // rdx
  signed __int64 v6; // r8
  signed __int64 v7; // rcx

  v3 = a3;
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6 != a2 )
  {
    MiChangePageAttribute(a1, a2, a3);
  }
  v5 = *(_QWORD *)(a1 + 24);
  if ( (v3 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 24) = v5 & 0xC7FFFFFFFFFFFFFFuLL;
  }
  else
  {
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v5 & 0xC7FFFFFFFFFFFFFFuLL, v5);
    if ( v5 != v6 )
    {
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v6 & 0xC7FFFFFFFFFFFFFFuLL, v6);
      }
      while ( v7 != v6 );
    }
  }
}
