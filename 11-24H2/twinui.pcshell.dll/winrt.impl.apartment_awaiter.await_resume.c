/*
 * XREFs of ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 * Callers:
 *     _lambda_190ccd1a8be9aac816201cee4203407b_$_ResumeCoro$1::operator()
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 *     _lambda_d6b4118795ae303e935bbd5b6ca0014f_$_ResumeCoro$1::operator()
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 *     CJumpViewExperienceManager::DismissRequested$_ResumeCoro$1
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::DismissRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::DismissRequested$_ResumeCoro$1
 *     CVirtualTouchpadExperienceManager::ShowRequested$_ResumeCoro$1
 *     MultitaskingViewGestureHandler::TeardownThumbnailsAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::NotifyGripperDismissedIfNecessaryAsync$_ResumeCoro$1
 *     TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1
 *     VirtualDesktopSwitcherHost::DismissAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::ShowFlyoutAsync$_ResumeCoro$1
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_ResumeCoro$1
 *     XamlGamingTaskViewHost::OnUnderlayDismissRequested$_ResumeCoro$1
 *     XamlGamingTaskViewHost::OnUnderlayShowRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherDismissRequested$_ResumeCoro$1
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 *     XamlLauncher::SearchShowRequested$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 */

void __fastcall winrt::impl::apartment_awaiter::await_resume(winrt::impl::apartment_awaiter *this)
{
  signed int v1; // edx
  unsigned int v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+28h] [rbp-20h]
  signed int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 2);
  v2 = 0;
  v3 = 0LL;
  winrt::check_hresult(&v4, v1, &v2);
}
