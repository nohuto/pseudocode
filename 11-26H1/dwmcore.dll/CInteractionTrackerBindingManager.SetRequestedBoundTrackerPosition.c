/*
 * XREFs of ?SetRequestedBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@@Z
 * Callers:
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetRequestedPositionInternal@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 * Callees:
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerBindingManager::SetRequestedBoundTrackerPosition(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTrackerBase *a2,
        const struct D2DVector3 *a3)
{
  (*(void (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)a2 + 416LL))(a2);
  CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(this, a2, a3, 1);
  (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)a2 + 424LL))(a2, 0LL);
}
