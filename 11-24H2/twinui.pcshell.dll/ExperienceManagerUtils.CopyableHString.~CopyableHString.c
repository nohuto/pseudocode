/*
 * XREFs of ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ
 * Callers:
 *     __lambda_6f5c8d202924fda7a69e2b5dcc1ebd4e_::operator()_::_1_::dtor$1
 *     _AppViewDataSourceAdapterBase::UpdateAppId_::_1_::dtor$1
 *     _AppViewDataSourceAdapterBase::UpdateDisplayName_::_1_::dtor$1
 *     _CActionCenterExperienceManager::CActionCenterExperienceManager_::_1_::dtor$6
 *     _CControlCenterExperienceManager::CControlCenterExperienceManager_::_1_::dtor$9
 *     _CortanaDesktopExperienceView::BuildAdditionalArgsString_::_1_::dtor$0
 *     _CortanaDesktopExperienceView::BuildAdditionalArgsString_::_1_::dtor$13
 *     _CortanaDesktopExperienceView::GetActivateArgs_::_1_::dtor$0
 *     _CortanaDesktopExperienceView::OnViewEvent_::_1_::dtor$0
 *     _CSingleViewShellExperience::OnEventQueued_::_1_::dtor$1
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::LaunchUriWithForeground_::_1_::dtor$0
 *     _KeyboardHosting::TabTipAdapter::OnInputAppPropertiesChanged_::_1_::dtor$1
 *     _KeyboardHosting::TabTipAdapter::OnInputAppPropertiesChanged_::_1_::dtor$2
 *     _KeyboardHosting::TextUIViewInfo::TextUIViewInfo_::_1_::dtor$0
 *     _PeoplePaneViewManager::IsWindowVisibleInContactPanel_::_1_::dtor$8
 *     _UwpWindowEventDispatcher::EnsureDuplicateViewDestroyed_::_1_::dtor$5
 *     _UwpWindowEventDispatcher::TerminateActivityHost_::_1_::dtor$1
 *     _UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor$5
 *     _UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor$95
 *     _UwpWindowEventDispatcher::UwpWindowClearPersistedStateRequested_::_1_::dtor$5
 *     _Windows::Internal::Shell::TaskFlow::DataEngine::AppViewTitleChangeListener::ReportTitleChange_::_1_::dtor$3
 *     _Windows::Internal::ShellHelpers::PropertySetHelper::GetStringWithDefault_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::RegionHelpers::GetCurrentRegionCode_::_1_::dtor$2
 *     _XamlLauncherState::OnCortanaTransitionRequested_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall ExperienceManagerUtils::CopyableHString::~CopyableHString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
