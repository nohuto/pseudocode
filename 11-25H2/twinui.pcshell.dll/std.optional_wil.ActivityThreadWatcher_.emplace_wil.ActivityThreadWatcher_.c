/*
 * XREFs of ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 * Callers:
 *     ??0GamingFallbackWindow@@QEAA@PEAVGamingPosturePositioner@@@Z
 *     ??0GamingPosturePositioner@@QEAA@XZ
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlGainedForActivation@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?DisplaySettingsChange@GamingPosturePositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?FallbackWndProc@GamingFallbackWindow@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?InitializePosition@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 *     ?OnShellTrackedWindowPosChanged@GamingPosturePositioner@@UEAAXPEAUHWND__@@PEAUIApplicationView@@HKUtagRECT@@@Z
 *     ?OnShowWindowPolicy@GamingPosturePositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?subscribe_to_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 *     ?unsubscribe_from_services@GamingPosturePositioner@@UEAAXPEAUIServiceProvider@@@Z
 *     _lambda_b10914ca09f46aa58d145798e333119d_::operator()
 *     _lambda_b2ff47626d026587a916fca3da1e93c0_::operator()
 *     _lambda_fbb4b5aeb25f82260a577e3fcdac622a_::operator()
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$86
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$114
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$115
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$116
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1_::_1_::catch$144
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 *     UnderlayInstance::HandleLightDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@$$QEAV01@@Z
 *     ?reset@?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAAXXZ
 */

wil::ActivityThreadWatcher *__fastcall std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
        wil::ActivityThreadWatcher *a1,
        __int64 a2)
{
  wil::ActivityThreadWatcher *result; // rax

  std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset(a1);
  wil::ActivityThreadWatcher::ActivityThreadWatcher((__int64)a1, a2);
  result = a1;
  *((_BYTE *)a1 + 80) = 1;
  return result;
}
