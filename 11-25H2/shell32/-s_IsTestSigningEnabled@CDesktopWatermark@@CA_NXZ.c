/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800403E8
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsTestSigningEnabled(void)
{
  char v0; // bl
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  ULONG v3; // [rsp+28h] [rbp-20h] BYREF

  v0 = 0;
  v2 = 8LL;
  v3 = 0;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &v2, 8u, &v3) >= 0
    && ((v2 & 0x200000000LL) != 0 || (v2 & 0x8000000000LL) != 0) )
  {
    return 1;
  }
  return v0;
}
