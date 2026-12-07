/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     __anonymous_namespace_::GetViewTypeFromExperienceId_::_1_::dtor$0
 *     __anonymous_namespace_::IsTrustedWindowsPinProcess_::_1_::dtor$2
 *     __anonymous_namespace_::IsTrustedWindowsPinProcess_::_1_::dtor$3
 *     _AIXPolicyHelper::IsC2DAllowedByITPolicy_::_1_::dtor$0
 *     _AreVirtualDesktopsEnabled_::_1_::dtor$0
 *     _CopilotHotkeyManager::CreateHiddenOwnerHwnd_::_1_::dtor$0
 *     _IsGamingOverlayExperienceManagerEnabled_::_1_::dtor$0
 *     _KeyboardHosting::GetViewTypeFromExperienceId_::_1_::dtor$0
 *     _Platform::Box_Windows::Foundation::Size_::Box_Windows::Foundation::Size__::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::HandlePackageUninstallEvent_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::IsMiracastSupported_::_1_::dtor$0
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_18095A4A8);
  *a1 = 0;
  LeaveCriticalSection(&stru_18095A4A8);
  return Init_thread_notify();
}
