/*
 * XREFs of ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
        SystemSettings::Personalization *this,
        bool *a2)
{
  *(_BYTE *)this = (unsigned int)IsWallpaperDisabledByTerminalServerClient() != 0;
  return 0LL;
}
