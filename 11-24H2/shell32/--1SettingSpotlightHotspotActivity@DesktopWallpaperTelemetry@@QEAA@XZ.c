/*
 * XREFs of ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180203FBC
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180203FE8 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     _CDesktopWallpaper::_SetSpotlightHotspot_::_1_::dtor$0 @ 0x1805EBB43 (_CDesktopWallpaper--_SetSpotlightHotspot_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180204674 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 */

void __fastcall DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity(
        DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
