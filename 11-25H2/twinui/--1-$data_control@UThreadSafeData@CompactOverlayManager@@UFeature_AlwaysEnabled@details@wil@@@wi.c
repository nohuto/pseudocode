/*
 * XREFs of ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F663C
 * Callers:
 *     _TouchpadSettingsManager::GetGestureTarget_::_1_::dtor$4 @ 0x1803B66E2 (_TouchpadSettingsManager--GetGestureTarget_--_1_--dtor$4.c)
 *     _TouchpadSettingsManager::GetGestureStartSwipeThreshold_::_1_::dtor$2 @ 0x1803B6706 (_TouchpadSettingsManager--GetGestureStartSwipeThreshold_--_1_--dtor$2.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$0 @ 0x1803B6760 (_BadgeWindowController--OnKeyDown_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$0 @ 0x1803B6772 (_BadgeWindowController--OnMoving_--_1_--dtor$0.c)
 *     _CompactOverlayManager::OnApplicationViewChanged_::_1_::dtor$4 @ 0x1803B6784 (_CompactOverlayManager--OnApplicationViewChanged_--_1_--dtor$4.c)
 *     _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0 @ 0x1803B67C3 (_CompactOverlayManager--IsViewCompactOverlay_--_1_--dtor$0.c)
 *     _CSplashScreenTimer::Initialize_::_1_::dtor$0 @ 0x1803BA18A (_CSplashScreenTimer--Initialize_--_1_--dtor$0.c)
 *     _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0_0 @ 0x1803BA52E (_CompactOverlayManager--IsViewCompactOverlay_--_1_--dtor$0_0.c)
 *     _BadgeWindowController::AttachToView_::_1_::dtor$0 @ 0x1803BAC31 (_BadgeWindowController--AttachToView_--_1_--dtor$0.c)
 *     _BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView_::_1_::dtor$0 @ 0x1803BAD53 (_BadgeWindowPositionCache--GetPhysicalPersistedOffsetForView_--_1_--dtor$0.c)
 *     _BadgeWindowPositionCache::PersistBadgeOffsetForView_::_1_::dtor$0 @ 0x1803BADB6 (_BadgeWindowPositionCache--PersistBadgeOffsetForView_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *(_RTL_CRITICAL_SECTION **)(a1 + 8);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
