/*
 * XREFs of ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800E27D8
 * Callers:
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x1800E2798 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E2DEC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1800E3700 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?GetState@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804E1660 (-GetState@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804E1690 (-GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804E2FA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance @ 0x1804E32C0 (CDesktopSpotlightOpenContextMenuVerb_CreateInstance.c)
 *     IsDesktopSpotlightEnabledWithVideo @ 0x1804F59EC (IsDesktopSpotlightEnabledWithVideo.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x1804FF490 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E26F0 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ @ 0x1800E28D8 (--$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IA.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x1801844EC (--$call@P6A-AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActiv.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IsDesktopSpotlightEnabled(__int64 a1)
{
  bool v1; // bl
  const char *v2; // r9
  bool v4; // [rsp+20h] [rbp-38h]
  _QWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v5[1] = &qword_1807479F8;
    _InterlockedIncrement64(&qword_1807479F8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
        &v6);
      _InterlockedDecrement64(&qword_1807479F8);
    }
    else
    {
      _InterlockedDecrement64(&qword_1807479F8);
      v5[0] = _lambda_7fe111c4dc7982516f208967a081df07_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        a1,
        &v6,
        v5);
    }
    v1 = (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6) == 1;
    v4 = v1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightEnabled()=%d", v1);
    if ( v6 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x50A,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
    return v4;
  }
  return v1;
}
