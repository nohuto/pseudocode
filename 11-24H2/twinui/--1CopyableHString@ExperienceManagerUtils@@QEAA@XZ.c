/*
 * XREFs of ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800A0750
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::dtor$5 @ 0x1803B66B1 (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithData_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::dtor$5 @ 0x1803B683C (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithDataForGuidedTours_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$7 @ 0x1803B6884 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArgumentsJumpListItem_.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$9 @ 0x1803B68A8 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArguments_--_1_--dto.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11 @ 0x1803B68CC (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803B68CC.c)
 *     _CShellExperienceDispatcher::_InitializeExperienceId_::_1_::dtor$0 @ 0x1803B6BF5 (_CShellExperienceDispatcher--_InitializeExperienceId_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$3 @ 0x1803B7424 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803B7424.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$26 @ 0x1803B7436 (_SttExperienceManager--AddMessage_--_1_--dtor$26.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$10 @ 0x1803B7448 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803B7448.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator_::_1_::dtor$2 @ 0x1803B74A2 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkSeparator_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::dtor$10 @ 0x1803B7BBE (_Windows--Internal--UI--WindowsTip--SetToastActions_--_1_--dtor$10.c)
 *     _PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor$5 @ 0x1803B7BD0 (_PenSignalManagerImpl--LaunchFirstRunExperience_--_1_--dtor$5.c)
 *     _PublicShellFeedbackBroker::FeedbackItemToFeedbackApp_::_1_::dtor$3 @ 0x1803B7BE2 (_PublicShellFeedbackBroker--FeedbackItemToFeedbackApp_--_1_--dtor$3.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$3 @ 0x1803B7BF4 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$3.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$11 @ 0x1803B821D (_SttExperienceManager--AddMessage_--_1_--dtor$11.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$10 @ 0x1803B82C7 (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$10.c)
 *     _CShellExperienceDispatcher::_OnNavigateToView_::_1_::dtor$2 @ 0x1803B8850 (_CShellExperienceDispatcher--_OnNavigateToView_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$2 @ 0x1803BA6E8 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$1 @ 0x1803C294D (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$4 @ 0x1803C295F (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$4.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$24 @ 0x1803C369F (_SttExperienceManager--AddMessage_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::CopyableHString::~CopyableHString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
