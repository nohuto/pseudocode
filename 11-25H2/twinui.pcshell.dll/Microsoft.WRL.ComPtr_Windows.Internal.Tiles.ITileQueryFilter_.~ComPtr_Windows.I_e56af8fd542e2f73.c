/*
 * XREFs of ??1?$ComPtr@UITileQueryFilter@Tiles@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z
 *     ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?RegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 *     ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UpdateConnectedStandbyState@TouchKeyboardExperienceManager@@AEAAX_N@Z
 *     _AppViewDataSourceAdapter::InitializeAppViewItems_::_1_::dtor$1
 *     _CApplicationManager::AsyncInvokeWithApplicationViewSerialization_::_1_::dtor$1
 *     _CLauncherTipContextMenu::CLauncherTipContextMenu_::_1_::dtor$1
 *     _CLauncherTipContextMenu::CLauncherTipContextMenu_::_1_::dtor$4
 *     _CSnapAssistControllerBase::_CollectItemsForSnapAssist_::_1_::dtor$2
 *     _CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews_::_1_::dtor$5
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$2
 *     _HolographicPositioner::ControlGained_::_1_::dtor$0
 *     _TabletModePositioner::CleanupBackgroundViews_::_1_::dtor$2
 *     _TabletModePositioner::GetOperableViews_::_1_::dtor$2
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$10
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$11
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$14
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$16
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$17
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$18
 *     _TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments_::_1_::dtor$8
 *     _VirtualDesktopGestureWindow::GetFilterForDesktop_::_1_::dtor$1
 *     _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$1
 *     _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$3
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::GamingOverlay::GameBarWindowControl_enum_winrt::Windows::Internal::GamingOverlay::GameBarWindowState_::TypedEventHandler_winrt::Windows::Internal::GamingOverlay::GameBarWindowControl_enum_winrt::Windows::Internal::GamingOverlay::GameBarWindowState___lambda_33660be8ed33f6f99ad86aebd4b6f135____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList_::_1_::dtor$5
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Tiles::ITileQueryFilter>::~ComPtr<Windows::Internal::Tiles::ITileQueryFilter>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
