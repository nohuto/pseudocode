/*
 * XREFs of ?CanGetTargetResource@CResourceWeakRef@@KA_NXZ
 * Callers:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?GetOwner@CNaturalAnimationScalarForceAdapter@@AEBAPEAVCNaturalAnimation@@XZ
 * Callees:
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 */

bool CResourceWeakRef::CanGetTargetResource(void)
{
  return g_pComposition
      && (GetCurrentThreadId() == CComposition::s_compositionThreadId
       || CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)));
}
