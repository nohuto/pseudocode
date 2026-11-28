/*
 * XREFs of ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180198E20
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18012D290 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180198E44 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180223840 (IsWallpaperDisabledByTerminalServerClient.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
        SystemSettings::Personalization *this,
        bool *a2)
{
  *(_BYTE *)this = (unsigned int)IsWallpaperDisabledByTerminalServerClient(this, a2) != 0;
  return 0LL;
}
