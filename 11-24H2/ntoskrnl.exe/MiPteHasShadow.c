/*
 * XREFs of MiPteHasShadow
 * Callers:
 *     MI_CLEAR_PTE_BITS_FOR_READ_CLUSTER
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiAccessCheck
 *     MiAddWorkingSetEntries
 *     MiCleanupLazyStampedPageTable
 *     MiClearPageFileReservation
 *     MiCommitExistingVad
 *     MiCompleteProtoPteFault
 *     MiComputePxeWalkAction
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 *     MiGetPageProtection
 *     MiGetPfnProtection
 *     MiIsPteEvaluated
 *     MiQueryAddressState
 *     MiReducePteUseCount
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiRemoveWsleList
 *     MiResolvePrivateZeroFault
 *     MiResolveProtoPteFault
 *     MiResolveSharedZeroFault
 *     MiSanitizeShadowPxe
 *     MiSetVaAgeList
 *     MiTerminateWsle
 *     MiUnlockProtoPoolPage
 *     MiUserFault
 *     MiWritePteShadow
 * Callees:
 *     <none>
 */

_KPROCESS *MiPteHasShadow()
{
  _KPROCESS *result; // rax

  if ( (MiFlags & 0x600000) == 0 )
  {
    return 0LL;
  }
  result = KeGetCurrentThread()->ApcState.Process;
  if ( result->AddressPolicy == 1 )
  {
    return 0LL;
  }
  return result;
}
