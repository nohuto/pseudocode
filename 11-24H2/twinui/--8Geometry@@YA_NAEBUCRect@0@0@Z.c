/*
 * XREFs of ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800CAB60
 * Callers:
 *     ?IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z @ 0x1800CEA7C (-IsInternalPenWithMatchingMonitor@@YA_NPEAX@Z.c)
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x1801DEE20 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801DF560 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_4e8a9bdd1d30a0c4ebff32e735de70e7___ @ 0x1802D1564 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_4e8a.c)
 *     _lambda_1d38ecf7419a3eaf0856f86e74a3d2bb_::operator() @ 0x1802D175C (_lambda_1d38ecf7419a3eaf0856f86e74a3d2bb_--operator().c)
 *     ?DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180363960 (-DisplaySettingsChange@FacadeWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1803A9C50 (-IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Geometry::operator==(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
