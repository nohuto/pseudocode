/*
 * XREFs of ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x18014E4D8
 * Callers:
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014E49C (-_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::_IsHDRWallpaperActive(CDesktopBrowser *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 54);
  return v1 && *(_BYTE *)(v1 + 701) && CDesktopWallpaper::s_IsHDRWallpaperActive();
}
