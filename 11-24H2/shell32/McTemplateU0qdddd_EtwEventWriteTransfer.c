/*
 * XREFs of McTemplateU0qdddd_EtwEventWriteTransfer @ 0x1800F0030
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A9C7C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0qdddd_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  return McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_CDesktopBrowser_PaintWallpaper_Info, a3, 6LL);
}
