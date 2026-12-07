/*
 * XREFs of ?AnimationUpdated@CInteractionTracker2@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TryCleanTrackers@CInteractionTrackerBindingManager@@QEAAXXZ
 */

void __fastcall CInteractionTracker2::AnimationUpdated(CInteractionTracker2 *this, __int64 a2, __int64 a3, __int64 a4)
{
  CInteractionTrackerBindingManager *v5; // rcx

  v5 = (CInteractionTrackerBindingManager *)*((_QWORD *)this + 131);
  if ( !v5 )
  {
    v5 = *(CInteractionTrackerBindingManager **)(*((_QWORD *)this + 7) + 104LL);
  }
  CInteractionTrackerBindingManager::TryCleanTrackers(v5, a2, a3, a4);
}
