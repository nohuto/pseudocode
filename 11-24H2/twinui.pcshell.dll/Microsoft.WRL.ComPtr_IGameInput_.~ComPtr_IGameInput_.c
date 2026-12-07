/*
 * XREFs of ??1?$ComPtr@UIGameInput@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UpdateConnectedStandbyState@TouchKeyboardExperienceManager@@AEAAX_N@Z
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$1
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$2
 *     _CSnappedWindowModel::_EnumSnappedWindows_::_1_::dtor$3
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$5
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$2
 *     _HolographicPositioner::ControlGained_::_1_::dtor$0
 *     _TabletModePositioner::CleanupBackgroundViews_::_1_::dtor$2
 *     _TabletModePositioner::GetOperableViews_::_1_::dtor$2
 *     _VirtualDesktopGestureWindow::GetFilterForDesktop_::_1_::dtor$1
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$1
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$3
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::GamingOverlay::GameBarWindowControl_enum_winrt::Windows::Internal::GamingOverlay::GameBarWindowState_::TypedEventHandler_winrt::Windows::Internal::GamingOverlay::GameBarWindowControl_enum_winrt::Windows::Internal::GamingOverlay::GameBarWindowState___lambda_33660be8ed33f6f99ad86aebd4b6f135____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IGameInput>::~ComPtr<IGameInput>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
