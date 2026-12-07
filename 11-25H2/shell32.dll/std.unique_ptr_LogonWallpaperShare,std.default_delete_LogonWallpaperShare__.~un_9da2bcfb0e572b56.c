/*
 * XREFs of ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$2
 * Callees:
 *     ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z
 */

void __fastcall std::unique_ptr<LogonWallpaperShare>::~unique_ptr<LogonWallpaperShare>(
        LogonWallpaperShare::Connection ***a1)
{
  if ( *a1 )
  {
    std::default_delete<LogonWallpaperShare>::operator()((__int64)a1, *a1);
  }
}
