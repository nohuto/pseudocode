/*
 * XREFs of ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 *     ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     _lambda_9b2e4be1f77aceccb042321b41b7d597_::operator()
 *     _lambda_b2b8fd8d020cef2c6003982d85635612_::operator()
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
