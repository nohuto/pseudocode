/*
 * XREFs of ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 * Callers:
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ
 *     ?PauseSpotlightAnimatedWallpaper@Personalization@SystemSettings@@YAJ_N@Z
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     ?SetSpotlightWallpaperHelper@Personalization@SystemSettings@@YAJV?$ComPtr@UIDesktopWallpaperPrivate2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ
 *     ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings(
        struct IUnknown *this)
{
  struct IUnknown *(__fastcall *v3)(struct IUnknown *, __int64 *); // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct IUnknown *(__fastcall *)(struct IUnknown *, __int64 *))&qword_1803A1918;
  _InterlockedIncrement64(&qword_1803A1918);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_1803A1918);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1918);
    v3 = _lambda_7fe111c4dc7982516f208967a081df07_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
