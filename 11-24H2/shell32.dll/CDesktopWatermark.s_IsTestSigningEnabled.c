/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     __security_check_cookie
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
