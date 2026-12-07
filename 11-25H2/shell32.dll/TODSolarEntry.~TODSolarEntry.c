/*
 * XREFs of ??1TODSolarEntry@@QEAA@XZ
 * Callers:
 *     _CDesktopWallpaper::SetTimeOfDayWallpaper_::_1_::dtor$2
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$5
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall TODSolarEntry::~TODSolarEntry(TODSolarEntry *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
}
