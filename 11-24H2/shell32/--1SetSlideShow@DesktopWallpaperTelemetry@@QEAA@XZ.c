/*
 * XREFs of ??1SetSlideShow@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180231E40
 * Callers:
 *     _CDesktopWallpaper::_SetSlideshow_::_1_::dtor$0 @ 0x1805EB48E (_CDesktopWallpaper--_SetSlideshow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801997BC (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall DesktopWallpaperTelemetry::SetSlideShow::~SetSlideShow(DesktopWallpaperTelemetry::SetSlideShow *this)
{
  *(_QWORD *)this = &DesktopWallpaperTelemetry::SetSlideShow::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
