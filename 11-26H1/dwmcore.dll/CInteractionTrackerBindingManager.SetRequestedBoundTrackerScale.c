/*
 * XREFs of ?SetRequestedBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@M@Z
 * Callers:
 *     ?SetRequestedScale@CInteractionTracker@@AEAA_NM@Z
 *     ?SetRequestedScaleInternal@CInteractionTracker2@@AEAA_NM@Z
 * Callees:
 *     ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@M_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::SetRequestedBoundTrackerScale(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTrackerBase *a2,
        float a3)
{
  (*(void (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)a2 + 416LL))(a2);
  CInteractionTrackerBindingManager::UpdateBoundTrackerScale(this, a2, a3, 1);
  (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)a2 + 424LL))(a2, 0LL);
}
