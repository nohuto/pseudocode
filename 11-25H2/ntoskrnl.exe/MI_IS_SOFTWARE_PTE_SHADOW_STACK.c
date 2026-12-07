/*
 * XREFs of MI_IS_SOFTWARE_PTE_SHADOW_STACK
 * Callers:
 *     MiBuildForkPte
 *     MiCombineCandidate
 *     MiDuplicateCloneLeaf
 *     MiHandleForkTransitionPte
 *     MiIssueHardFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MI_IS_SOFTWARE_PTE_SHADOW_STACK(unsigned __int64 a1)
{
  if ( (a1 & 0x400) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (a1 >> 26) & 1;
  }
}
