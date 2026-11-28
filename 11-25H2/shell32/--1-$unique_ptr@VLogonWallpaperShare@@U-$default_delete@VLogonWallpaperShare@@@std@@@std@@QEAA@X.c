/*
 * XREFs of ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ @ 0x180509E04
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1801B0DF8 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     _CDesktopWallpaper::CDesktopWallpaper_::_1_::dtor$2 @ 0x18060B615 (_CDesktopWallpaper--CDesktopWallpaper_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z @ 0x18050A20C (--R-$default_delete@VLogonWallpaperShare@@@std@@QEBAXPEAVLogonWallpaperShare@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<LogonWallpaperShare>::~unique_ptr<LogonWallpaperShare>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<LogonWallpaperShare>::operator()();
  return result;
}
