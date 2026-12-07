/*
 * XREFs of _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ
 */

void __fastcall CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::unique_ptr<LogonWallpaperShare>::~unique_ptr<LogonWallpaperShare>((LogonWallpaperShare::Connection ***)(*(_QWORD *)(a2 + 48) + 736LL));
}
