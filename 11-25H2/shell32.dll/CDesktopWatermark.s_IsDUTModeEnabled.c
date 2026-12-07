/*
 * XREFs of ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool CDesktopWatermark::s_IsDUTModeEnabled(void)
{
  bool v0; // sf
  unsigned int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v0 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Services\\WinSetupBak", L"Start", &v3) < 0;
  v1 = 4;
  if ( !v0 )
  {
    v1 = v3;
  }
  return v1 == 0;
}
