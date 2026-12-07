/*
 * XREFs of ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ
 * Callees:
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 */

char __fastcall CDesktopBrowser::_IsHDRWallpaperActive(CDesktopBrowser *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 54);
  if ( v1 && *(_BYTE *)(v1 + 701) )
  {
    return CDesktopWallpaper::s_IsHDRWallpaperActive();
  }
  else
  {
    return 0;
  }
}
