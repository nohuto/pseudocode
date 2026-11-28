/*
 * XREFs of ??1TODSolarEntry@@QEAA@XZ @ 0x1802A28D4
 * Callers:
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$5 @ 0x180604C8C (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$5.c)
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$2 @ 0x18060BD36 (_CDesktopWallpaper--SetTimeOfDayWallpaper_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall TODSolarEntry::~TODSolarEntry(TODSolarEntry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
