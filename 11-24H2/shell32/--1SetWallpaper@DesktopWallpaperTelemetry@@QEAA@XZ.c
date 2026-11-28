/*
 * XREFs of ??1SetWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180231B4C
 * Callers:
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x1804FF9CC (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     _CModifiedState::SetWallpaper_::_1_::dtor$0 @ 0x1805F4A78 (_CModifiedState--SetWallpaper_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801997BC (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetWallpaper::~SetWallpaper(DesktopWallpaperTelemetry::SetWallpaper *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetWallpaper::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
