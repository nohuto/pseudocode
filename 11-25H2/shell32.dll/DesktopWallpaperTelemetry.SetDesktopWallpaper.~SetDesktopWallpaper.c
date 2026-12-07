/*
 * XREFs of ??1SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAA@XZ
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     _CDesktopWallpaper::SetWallpaper_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopWallpaperTelemetry::SetDesktopWallpaper::~SetDesktopWallpaper(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
