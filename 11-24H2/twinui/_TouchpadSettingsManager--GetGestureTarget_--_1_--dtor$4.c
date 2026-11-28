/*
 * XREFs of _TouchpadSettingsManager::GetGestureTarget_::_1_::dtor$4 @ 0x1803B6EE2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadSettingsManager::GetGestureTarget_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 64);
}
