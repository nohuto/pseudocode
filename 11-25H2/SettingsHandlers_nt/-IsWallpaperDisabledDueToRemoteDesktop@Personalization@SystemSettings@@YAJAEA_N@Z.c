/*
 * XREFs of ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801F34A8
 * Callers:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003C9D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180042E10 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180180FE0 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801841E0 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18004240C (IsWallpaperDisabledByTerminalServerClient.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
        SystemSettings::Personalization *this,
        bool *a2)
{
  *(_BYTE *)this = (unsigned int)IsWallpaperDisabledByTerminalServerClient() != 0;
  return 0LL;
}
