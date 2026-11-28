/*
 * XREFs of ?IsEnabled@VirtualDesktopsSettingsTelemetry@@SA_NE_K@Z @ 0x1801EBF0C
 * Callers:
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC190 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EC330 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 * Callees:
 *     ?get@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSettingsTelemetry@@P6AXXZ@Z @ 0x1801ECCD0 (-get@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAAPEAVVirtualDesktopsSetti.c)
 */

char __fastcall VirtualDesktopsSettingsTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::get(
                                      a1,
                                      _lambda_0735eef19d5eefb37bef2da38be7a22d_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
