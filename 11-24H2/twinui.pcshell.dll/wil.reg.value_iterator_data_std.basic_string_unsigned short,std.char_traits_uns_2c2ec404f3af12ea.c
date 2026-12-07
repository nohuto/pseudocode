/*
 * XREFs of ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 * Callers:
 *     ?LaunchSnippingToolApp@CScreenClippingExperienceManager@@AEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 *     __anonymous_namespace_::CreateTemporaryFile_::_1_::dtor$3
 *     __anonymous_namespace_::CreateTemporaryFile_::_1_::dtor$4
 *     __anonymous_namespace_::CreateTemporaryFile_::_1_::dtor$5
 *     __lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()_::_1_::dtor$0
 *     __lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()_::_1_::dtor$2
 *     _BroadcastDVRComponent::CompleteInitializationTask_::_1_::dtor$12
 *     _BroadcastDVRComponent::CompleteInitializationTask_::_1_::dtor$3
 *     _BroadcastDVRComponent::CompleteInitializationTask_::_1_::dtor$4
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$6
 *     _CopilotHotkeyManager::GetTargetAppExtensionDetails_::_1_::dtor$52
 *     _CopilotHotkeyManager::GetTargetAppExtensionHelper_::_1_::dtor$3
 *     _CopilotHotkeyManager::OnPenButtonCopilotAction_::_1_::dtor$3
 *     _CopilotHotkeyManager::SendWindowMessageOnInvocation_::_1_::dtor$1
 *     _JsonGameMruManager::Create_::_1_::dtor$1
 *     _JsonGameMruManager::Create_::_1_::dtor$5
 *     _RdpShellExtensionHost::ProcessAllRdpShellExtensions_::_1_::dtor$1
 *     _RdpShellExtensionHost::ProcessAllRdpShellExtensions_::_1_::dtor$15
 *     _RdpShellExtensionHost::ProcessAllRdpShellExtensions_::_1_::dtor$4
 *     _RdpShellExtensionHost::ProcessAllRdpShellExtensions_::_1_::dtor$5
 *     _RequestNotificationPinConsentAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _StartupAppMonitor::StartupToastNotifier_::_1_::dtor$7
 *     _StartupFolderNotification::CheckForNewStartupAppAdded_::_1_::dtor$10
 *     _StartupFolderNotification::CheckForNewStartupAppAdded_::_1_::dtor$7
 *     _StartupFolderNotification::CheckForRemovedStartupApp_::_1_::dtor$7
 *     _StartupFolderNotification::IsValidStartupAppFile_::_1_::dtor$0
 *     _StartupNotification::GetFileDescription_::_1_::dtor$1
 *     _StartupNotification::GetFileDescription_::_1_::dtor$2
 *     _std::filesystem::_Dir_enum_impl::_Creator::_Creator_::_1_::dtor$0
 *     _std::filesystem::_Dir_enum_impl::_Refresh_::_1_::dtor$0
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$2
 *     _std::filesystem::_Throw_fs_error_::_1_::dtor$3
 *     _std::filesystem::filesystem_error::filesystem_error_::_1_::dtor$1
 *     _std::filesystem::filesystem_error::filesystem_error_::_1_::dtor$2
 *     _std::filesystem::operator__::_1_::dtor$0
 *     _UndockedSearchAppExperienceManager::AuditWebSearchExtensions_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri_::_1_::dtor$21
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoOnStart_::_1_::dtor$10
 *     _winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::GetLastCompatBackupTime_::_1_::dtor$4
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>(void **a1)
{
  std::wstring::_Tidy_deallocate(a1);
}
