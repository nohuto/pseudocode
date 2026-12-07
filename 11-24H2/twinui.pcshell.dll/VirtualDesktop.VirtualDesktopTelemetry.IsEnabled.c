/*
 * XREFs of ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 * Callers:
 *     ??$VirtualDesktopSwitchPhase@AEAY0CC@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CC@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@AEAY0CE@$$CBG@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAY0CE@$$CBG@Z
 *     ??$VirtualDesktopSwitchPhase@PEBG@VirtualDesktopTelemetry@VirtualDesktop@@SAX$$QEAPEBG@Z
 *     ??$VirtualDesktopSwitchThumbnailCacheQueryFailed@AEAJAEAKJJ@VirtualDesktopTelemetry@VirtualDesktop@@SAXAEAJAEAK$$QEAJ2@Z
 *     ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = (_DWORD *)v1[1];
  if ( v4 && *v4 )
  {
    return tlgKeywordOn((__int64)v4, 0LL, v2, 0LL) != 0;
  }
  return v3;
}
