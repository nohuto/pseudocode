/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C8988
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804F87B0 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804FA6F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x1800518C4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180051A10 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180052DA4 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800AA264 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x180136E84 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x1801F109C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WallpaperUpdateImageDone@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804F762C (-WallpaperUpdateImageDone@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?WallpaperUpdateImageEnter@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804F7658 (-WallpaperUpdateImageEnter@DesktopWallpaperTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this)
{
  int v2; // [rsp+20h] [rbp-60h] BYREF
  const char *v3; // [rsp+28h] [rbp-58h]
  __int64 v4; // [rsp+30h] [rbp-50h]
  char v5; // [rsp+38h] [rbp-48h]
  _QWORD v6[3]; // [rsp+40h] [rbp-40h] BYREF
  int v7; // [rsp+58h] [rbp-28h]
  int *v8; // [rsp+60h] [rbp-20h]
  char v9; // [rsp+68h] [rbp-18h]

  v5 = 0;
  v2 = 0;
  v3 = "CWallpaperRenderer::UpdateImage";
  v4 = 0LL;
  v6[0] = 0LL;
  v6[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v6[2] = 0LL;
  v7 = 0;
  v8 = &v2;
  v9 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperUpdateImageEnter();
  CWallpaperRenderer::InitializeImages(this, 1);
  CWallpaperRenderer::Invalidate(this);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperUpdateImageDone();
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v2);
}
