/*
 * XREFs of MiReleaseFreshPage
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiClaimPhysicalRun
 *     MiCompletePrivateZeroFault
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiEstablishDefragSlabEntries
 *     MiFindContiguousPagesEx
 *     MiFinishHardFault
 *     MiFreeLargeZeroPages
 *     MiFreePageChain
 *     MiFreeReadListPages
 *     MiGetPage
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiMakePageAvoidRead
 *     MiManageUltraSpacePageTable
 *     MiProtectDriverSectionPte
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceLockedPage
 *     MiReplenishUltraPageTables
 *     MiResolvePageFileFault
 *     MiSharePages
 *     MiStealPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradeTransitionPage
 *     MiWalkEntireImage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleaseFreshPageAtDpc
 */

__int64 __fastcall MiReleaseFreshPage(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiReleaseFreshPageAtDpc(a1);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
