/*
 * XREFs of ?IsProductionConfiguration@@YA_NXZ @ 0x180061414
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180060210 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x1800A54B8 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A9F54 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106D4C (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180106E98 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
char IsProductionConfiguration(void)
{
  int v1; // [rsp+20h] [rbp-18h] BYREF

  if ( dword_18074AE80 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074AE80);
    if ( dword_18074AE80 == -1 )
    {
      v1 = 1;
      WldpIsProductionConfiguration(&v1);
      byte_18074AE84 = v1 != 0;
      Init_thread_footer(&dword_18074AE80);
    }
  }
  return byte_18074AE84;
}
