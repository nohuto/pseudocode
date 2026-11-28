/*
 * XREFs of ?get@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSettingsTelemetry@@P6AXXZ@Z @ 0x180245150
 * Callers:
 *     ?IsEnabled@VirtualDesktopsSettingsTelemetry@@SA_NE_K@Z @ 0x1802443C8 (-IsEnabled@VirtualDesktopsSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244660 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1802447F0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     atexit @ 0x18005DD7C (atexit.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180108B0C (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(
         &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    qword_1804337B0 = 0LL;
    dword_1804337BC = 0;
    v8 = &qword_1804337A8;
    qword_1804337A8 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    v4 = &`VirtualDesktopsSettingsTelemetry::Instance'::`2'::wrapper;
    byte_1804337B8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
