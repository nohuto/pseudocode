/*
 * XREFs of ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_ResumeCoro$1::operator()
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
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::apartment_awaiter::await_suspend(__int64 a1, void *a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rcx
  char v6; // bl
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]

  v4 = *(__int64 **)a1;
  v5 = **(_QWORD **)a1;
  v8 = v5;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v9 = *((_DWORD *)v4 + 2);
  v6 = winrt::impl::resume_apartment((__int64)&v8, a2, (int *)(a1 + 8));
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
  }
  return v6;
}
