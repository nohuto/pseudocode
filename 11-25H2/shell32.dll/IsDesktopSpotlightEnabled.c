/*
 * XREFs of ?IsDesktopSpotlightEnabled@@YA_NXZ
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?GetState@CDesktopSpotlightNextContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance
 *     CDesktopSpotlightOpenContextMenuVerb_CreateInstance
 * Callees:
 *     ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ
 *     ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IsDesktopSpotlightEnabled(__int64 a1)
{
  bool v1; // bl
  const char *v2; // r9
  bool v4; // [rsp+20h] [rbp-38h]
  void (__fastcall *v5[2])(__int64, __int64 *); // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v5[1] = (void (__fastcall *)(__int64, __int64 *))&qword_180762E28;
    _InterlockedIncrement64(&qword_180762E28);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
        &v6);
      _InterlockedDecrement64(&qword_180762E28);
    }
    else
    {
      _InterlockedDecrement64(&qword_180762E28);
      v5[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_7fe111c4dc7982516f208967a081df07_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        a1,
        (__int64)&v6,
        v5);
    }
    v1 = (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6) == 1;
    v4 = v1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightEnabled()=%d", v1);
    if ( v6 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v6);
    }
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
