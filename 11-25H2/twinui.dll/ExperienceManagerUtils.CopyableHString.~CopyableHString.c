/*
 * XREFs of ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ
 * Callers:
 *     _CShellExperienceDispatcher::_InitializeExperienceId_::_1_::dtor$0
 *     _CShellExperienceDispatcher::_OnNavigateToView_::_1_::dtor$2
 *     _PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor$5
 *     _PublicShellFeedbackBroker::FeedbackItemToFeedbackApp_::_1_::dtor$3
 *     _SttExperienceManager::AddMessage_::_1_::dtor$11
 *     _SttExperienceManager::AddMessage_::_1_::dtor$24
 *     _SttExperienceManager::AddMessage_::_1_::dtor$26
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$9
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$10
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$3
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$7
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator_::_1_::dtor$2
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$10
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$1
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$2
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$3
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$4
 *     _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::dtor$10
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::dtor$5
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::dtor$5
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::CopyableHString::~CopyableHString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
