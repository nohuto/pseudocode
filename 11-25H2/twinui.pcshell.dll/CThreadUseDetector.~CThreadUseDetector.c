/*
 * XREFs of ??1CThreadUseDetector@@QEAA@XZ
 * Callers:
 *     ?_HandleApplicationRequestActivation@CApplicationManager@@AEAAJQEBUHSHELL_DATA@1@@Z
 *     ?AppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ARRANGEMENT_ACTION@@@Z
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 *     ?CurrentVirtualDesktopChanged@XamlSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ
 *     ?DismissViewAnimated@TaskViewHost@@UEAAJXZ
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?DisplaySettingsChange@TaskViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?DisplaySettingsChange@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?DisplaySettingsChange@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?DisplaySettingsChange@XamlSnapAssistViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ
 *     ?EvictApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?GetSpecialAppTransitionInfo@CAppTransitionManager@@UEAAJPEAUIApplicationView@@PEAW4AppTransitionTargetSpecialFlags@@@Z
 *     ?HandleCrossMonitorTabbing@TaskViewHost@@UEAAXPEAUHWND__@@I@Z
 *     ?IsFrameWindowForHost@TaskViewHost@@UEAA_NPEAUHWND__@@@Z
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z
 *     ?MonitorAdded@TaskViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorAdded@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorAdded@XamlSnapAssistViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?NotifyRaiseDesktopCompleted@CMultitaskingViewServiceProvider@@UEAAJXZ
 *     ?OnMonitorFrameDismissAnimationCompleted@TaskViewHost@@UEAAJXZ
 *     ?OnMonitorFrameDismissAnimationCompleted@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z
 *     ?ResizeApps@AppResizeOperation@@UEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z
 *     ?ReverseAppToAppSwitch@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4REVERSE_APP_SWITCH_FLAGS@@@Z
 *     ?RuntimeClassInitialize@TaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?Show@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4VIRTUAL_DESKTOP_SWITCHER_INVOKE_DETAILS@@@Z
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z
 *     ?SwitchToCustomLayout@TabletModePositionerOperation@@UEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 *     ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z
 *     ?ToggleAllUpView@TaskViewHost@@UEAAJXZ
 *     ?ToggleAllUpView@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z
 *     ?ViewLoaded@TaskViewHost@@UEAAJXZ
 *     ?ViewLoaded@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?ViewVirtualDesktopChanged@TaskViewHost@@UEAAJPEAUIApplicationView@@@Z
 *     ?VirtualDesktopDestroyBegin@TaskViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?VirtualDesktopDestroyed@TaskViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?VirtualDesktopDestroyFailed@TaskViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     __lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()_::_1_::dtor$3
 *     _CApplicationManager::_HandleActivation2_::_1_::dtor$0
 *     _CApplicationManager::OnShellHookMessage_::_1_::dtor$0
 *     _CApplicationManager::PerformModeBasedCallouts_::_1_::dtor$0
 *     _CClassicWindowManager::GetIntersectingMonitors_::_1_::dtor$0
 *     _CMultitaskingViewHostBase_IVirtualDesktopSwitcherHost_::DismissView_::_1_::dtor$0
 *     _lambda_0448dd6b07ee8d154ed22029eec6a770_::operator()
 *     _lambda_070e192e9fba98d43315428c14debf7b_::operator()
 *     _lambda_28e2deb1c60008eafa8d487ea9ad6bb5_::operator()
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 *     _lambda_72e1dcf1d191a1fe628d31ef24d41038_::operator()
 *     _lambda_828944ce103634e2e050a423f7a4c10d_::operator()
 *     _lambda_941eca72fc43b2c4835a5fc6680f0a4a_::operator()
 *     _lambda_95528747bebe02d956eab525d53e8eb3_::operator()
 *     _lambda_ca880a75b2c5520c482e457acf4bf272_::operator()
 *     _lambda_ec805711c79670d05ccf93f6b458b0f9_::operator()
 *     _TaskViewHost::RuntimeClassInitialize_::_1_::dtor$1
 *     _TaskViewHost::Show_::_1_::dtor$0
 *     _TaskViewHost::ToggleAllUpView_::_1_::dtor$0
 *     _TaskViewHost::ViewVirtualDesktopChanged_::_1_::dtor$0
 *     _VirtualDesktopSwitcherHost::Show_::_1_::dtor$0
 *     _VirtualDesktopSwitcherHost::StartDismissAnimation_::_1_::dtor$0
 *     _VirtualDesktopSwitcherHost::v_DismissView_::_1_::dtor$0
 *     _XamlAltTabViewHost::Show_::_1_::dtor$0
 *     _XamlGamingTaskViewHost::RuntimeClassInitialize_::_1_::dtor$2
 *     _XamlGamingTaskViewHost::Show_::_1_::dtor$0
 *     _XamlSnapAssistViewHost::Show_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CThreadUseDetector::~CThreadUseDetector(LPCRITICAL_SECTION *this)
{
  if ( *((int *)this + 2) >= 0 )
  {
    LeaveCriticalSection(*this);
  }
}
