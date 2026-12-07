/*
 * XREFs of ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 * Callers:
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 *     ?IsInputAppEnabled@KeyboardHosting@@YA_NXZ
 *     ?OnTabTipRegistryChanged@TouchKeyboardExperienceManager2@@EEAAXXZ
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 *     ?ShouldSwitchToDesktop@DelayedTileActivationCallSite@@UEAAJXZ
 *     ?TranslateFallbackSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@W4456789@@Z
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<bool>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 1) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
