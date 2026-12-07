/*
 * XREFs of MiClearPfnReuseFields
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiDeleteSectionCluster
 *     MiDiscardTransitionPteEx
 *     MiPreInitializeSystemImagePage
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPage
 *     MiReuseStandbyPage
 *     MiStackCopyHighLevel
 *     MiStealPage
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiSwapStackPageNoDpc
 *     MiTradeActivePage
 *     MiZeroAndReleasePages
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiClearPfnReuseFields(__int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+8h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  HIWORD(v2) &= 0xD7C7u;
  *(_DWORD *)(a1 + 32) = v2;
  result = *(_QWORD *)(a1 + 40);
  if ( (result & 0x10000000000LL) != 0 )
  {
    result = *(_DWORD *)(a1 + 36) & 0x18000000;
    *(_DWORD *)(a1 + 36) = result;
  }
  else
  {
    *(_DWORD *)(a1 + 36) = 0;
  }
  return result;
}
