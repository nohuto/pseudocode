/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?UpdateImageToSystemSetting@CDesktopWallpaper@@QEAAXXZ
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WallpaperUpdateImageDone@DesktopWallpaperTelemetry@@SAXXZ
 *     ?WallpaperUpdateImageEnter@DesktopWallpaperTelemetry@@SAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // [rsp+20h] [rbp-60h] BYREF
  const char *v5; // [rsp+28h] [rbp-58h]
  __int64 v6; // [rsp+30h] [rbp-50h]
  char v7; // [rsp+38h] [rbp-48h]
  _QWORD v8[3]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+58h] [rbp-28h]
  int *v10; // [rsp+60h] [rbp-20h]
  char v11; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v4 = 0;
  v5 = "CWallpaperRenderer::UpdateImage";
  v6 = 0LL;
  v8[0] = 0LL;
  v8[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v8[2] = 0LL;
  v9 = 0;
  v10 = &v4;
  v11 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    DesktopWallpaperTelemetry::WallpaperUpdateImageEnter(v2);
  }
  CWallpaperRenderer::InitializeImages(this, 1);
  CWallpaperRenderer::Invalidate(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    DesktopWallpaperTelemetry::WallpaperUpdateImageDone(v3);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v4);
}
