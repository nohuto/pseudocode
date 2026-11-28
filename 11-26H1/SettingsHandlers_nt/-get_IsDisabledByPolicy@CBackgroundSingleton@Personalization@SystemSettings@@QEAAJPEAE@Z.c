/*
 * XREFs of ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18019D950
 * Callers:
 *     ?get_IsSetByGroupPolicy@AIWallpaper@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012A2F0 (-get_IsSetByGroupPolicy@AIWallpaper@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18019D98C (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ @ 0x18019C24C (-IsWallpaperSetToFixedWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton *v3; // rcx
  char IsWallpaperSetToFixedWallpaper; // al

  if ( SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    IsWallpaperSetToFixedWallpaper = 1;
  }
  else
  {
    *a2 = 0;
    IsWallpaperSetToFixedWallpaper = SystemSettings::Personalization::CBackgroundSingleton::IsWallpaperSetToFixedWallpaper(v3);
  }
  *a2 = IsWallpaperSetToFixedWallpaper;
  return 0LL;
}
