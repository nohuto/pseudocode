/*
 * XREFs of ??$SmmAcquirePushLockExclusive@$0EN@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EN@@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callees:
 *     <none>
 */

void SmmAcquirePushLockExclusive<77>()
{
  ExAcquirePushLockExclusiveEx(&SmmDomainChangeGlobalLock, 0);
}
