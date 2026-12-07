/*
 * XREFs of ?reset@?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAAXXZ
 * Callers:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::SetGamingPostureStateAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::InstallForCurrentUserAsync$_ResumeCoro$1
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 */

void __fastcall std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::reset(wil::ActivityThreadWatcher *a1)
{
  if ( *((_BYTE *)a1 + 80) )
  {
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(a1);
    *((_BYTE *)a1 + 80) = 0;
  }
}
