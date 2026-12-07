/*
 * XREFs of ?StopWindowTrackingForStoryboard@CAnimationScheduler@@QEAAXPEBVCStoryboard@@@Z
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?SetCompSyncHandle@CTabSwitch@@UEAAXPEAX@Z
 * Callees:
 *     ?StopTrackingStoryboard@CWindowPropertyTracker@@QEAAXPEBVCStoryboard@@@Z
 */

void __fastcall CAnimationScheduler::StopWindowTrackingForStoryboard(
        CAnimationScheduler *this,
        const struct CStoryboard *a2)
{
  CWindowPropertyTracker::StopTrackingStoryboard((CAnimationScheduler *)((char *)this + 48), a2);
}
