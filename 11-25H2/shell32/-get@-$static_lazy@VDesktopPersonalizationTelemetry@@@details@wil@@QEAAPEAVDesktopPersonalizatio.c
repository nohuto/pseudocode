/*
 * XREFs of ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1801DE280
 * Callers:
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x18021BE88 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1804FE544 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18050ED80 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x1804F992C (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(
         &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper,
         0,
         &v7,
         (LPVOID *)&v6)
    && v7 )
  {
    qword_180764448 = 0LL;
    dword_180764454 = 0;
    v6 = &qword_180764440;
    qword_180764440 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    v4 = &`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper;
    byte_180764450 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
