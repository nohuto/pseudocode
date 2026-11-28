/*
 * XREFs of ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800842B0 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800FF894 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsCanPaintDesktopSet(void)
{
  char v0; // bl
  bool v2; // sf
  unsigned int v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v4 = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || (v2 = (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v4) < 0,
        v3 = 0,
        !v2) )
  {
    v3 = v4;
  }
  if ( v3 )
    return 1;
  return v0;
}
