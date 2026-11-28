/*
 * XREFs of ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800A0760
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::dtor$5 @ 0x1803B5EB1 (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithData_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::dtor$5 @ 0x1803B603C (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithDataForGuidedTours_--_1_--dtor$5.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$7 @ 0x1803B6084 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArgumentsJumpListItem_.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$9 @ 0x1803B60A8 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArguments_--_1_--dto.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11 @ 0x1803B60CC (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateJumpListItemForArgumen_ea_1803B60CC.c)
 *     _CShellExperienceDispatcher::_InitializeExperienceId_::_1_::dtor$0 @ 0x1803B63F5 (_CShellExperienceDispatcher--_InitializeExperienceId_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$3 @ 0x1803B6C24 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803B6C24.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$26 @ 0x1803B6C36 (_SttExperienceManager--AddMessage_--_1_--dtor$26.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$10 @ 0x1803B6C48 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkFromArguments_ea_1803B6C48.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateShellLinkSeparator_::_1_::dtor$2 @ 0x1803B6CA2 (_Windows--Internal--UI--StartScreen--JumpListBrokered--CreateShellLinkSeparator_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::dtor$10 @ 0x1803B73BE (_Windows--Internal--UI--WindowsTip--SetToastActions_--_1_--dtor$10.c)
 *     _PenSignalManagerImpl::LaunchFirstRunExperience_::_1_::dtor$5 @ 0x1803B73D0 (_PenSignalManagerImpl--LaunchFirstRunExperience_--_1_--dtor$5.c)
 *     _PublicShellFeedbackBroker::FeedbackItemToFeedbackApp_::_1_::dtor$3 @ 0x1803B73E2 (_PublicShellFeedbackBroker--FeedbackItemToFeedbackApp_--_1_--dtor$3.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$3 @ 0x1803B73F4 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$3.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$11 @ 0x1803B7A1D (_SttExperienceManager--AddMessage_--_1_--dtor$11.c)
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$10 @ 0x1803B7AC7 (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$10.c)
 *     _CShellExperienceDispatcher::_OnNavigateToView_::_1_::dtor$2 @ 0x1803B8050 (_CShellExperienceDispatcher--_OnNavigateToView_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$2 @ 0x1803B9EC8 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$2.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$1 @ 0x1803C2145 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::CreateNotification_::_1_::dtor$4 @ 0x1803C2157 (_Windows--Internal--UI--WindowsTip--CreateNotification_--_1_--dtor$4.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$24 @ 0x1803C2E97 (_SttExperienceManager--AddMessage_--_1_--dtor$24.c)
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::CopyableHString::~CopyableHString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
