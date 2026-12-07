/*
 * XREFs of ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     _BadgeWindowController::AttachToView_::_1_::dtor$0
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$0
 *     _BadgeWindowController::OnMoving_::_1_::dtor$0
 *     _BadgeWindowPositionCache::GetPhysicalPersistedOffsetForView_::_1_::dtor$0
 *     _BadgeWindowPositionCache::PersistBadgeOffsetForView_::_1_::dtor$0
 *     _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0
 *     _CompactOverlayManager::IsViewCompactOverlay_::_1_::dtor$0_0
 *     _CompactOverlayManager::OnApplicationViewChanged_::_1_::dtor$4
 *     _CSplashScreenTimer::Initialize_::_1_::dtor$0
 *     _TouchpadSettingsManager::GetGestureStartSwipeThreshold_::_1_::dtor$2
 *     _TouchpadSettingsManager::GetGestureTarget_::_1_::dtor$4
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
