/*
 * XREFs of ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4
 * Callers:
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1800A8AF4 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A9C7C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A9F54 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D80F8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1800E3CD8 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1800E4840 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180106814 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180120458 (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180136E84 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180137030 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137770 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180138254 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1801B7644 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C8988 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1801CBD58 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801DD7C0 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     _lambda_58915bd80b34b5a9dcf18c2ab98f5668_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x1802115B4 (_lambda_58915bd80b34b5a9dcf18c2ab98f5668_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 *     _lambda_744280c6ae844e7dec77c0819aa49907_::operator() @ 0x180212A74 (_lambda_744280c6ae844e7dec77c0819aa49907_--operator().c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1802197E0 (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E419C (--1Completer@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopWallpaperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6)
    && v7 )
  {
    qword_180747F50 = 0LL;
    dword_180747F5C = 0;
    v6 = &qword_180747F48;
    qword_180747F48 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    v4 = &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    byte_180747F58 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
