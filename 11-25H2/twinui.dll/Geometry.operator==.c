/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 *     _lambda_1d38ecf7419a3eaf0856f86e74a3d2bb_::operator()
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___
 * Callees:
 *     <none>
 */

bool __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
