/*
 * XREFs of ??$SmmReleasePushLockExclusive@$0EM@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EM@@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callees:
 *     <none>
 */

void SmmReleasePushLockExclusive<76>()
{
  ExReleasePushLockExclusiveEx(&SmmDomainChangeGlobalLock, 0);
}
