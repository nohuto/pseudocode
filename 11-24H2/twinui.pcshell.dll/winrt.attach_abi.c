/*
 * XREFs of ?attach_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 * Callers:
 *     ??$CreateInstance@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@AEBUDisplayRegion@WindowManagement@UI@56@@?$composable_factory@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@SA?AUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@2@AEBUIInspectable@Foundation@72@AEAU8972@AEBUDisplayRegion@WindowManagement@UI@72@@Z
 *     _lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::attach_abi(winrt *this, struct IUnknown *a2, void *a3)
{
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this);
  }
  *winrt::put_abi(this, a2) = a2;
}
