/*
 * XREFs of ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x1800E21C4
 * Callers:
 *     IsDesktopSpotlightUDKEnabled @ 0x18020B1C4 (IsDesktopSpotlightUDKEnabled.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804FA530 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1804FC954 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 * Callees:
 *     ??$call_factory_cast@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@ZU12345@U6785@V_lambda_7fe111c4dc7982516f208967a081df07_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7fe111c4dc7982516f208967a081df07_@@@Z @ 0x1800E21E4 (--$call_factory_cast@P6A-AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winr.c)
 */

winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings *__fastcall winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(
        winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings *this)
{
  winrt::impl::call_factory_cast<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &),winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory,_lambda_7fe111c4dc7982516f208967a081df07_>();
  return this;
}
