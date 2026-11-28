/*
 * XREFs of ??1RelatedContentData@@QEAA@XZ @ 0x1801B5384
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ @ 0x1800ACFD0 (-_Destroy@-$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@EEAAXXZ.c)
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x1804ECCC0 (--1-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804ECD80 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180502004 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180081630 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall RelatedContentData::~RelatedContentData(RelatedContentData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
