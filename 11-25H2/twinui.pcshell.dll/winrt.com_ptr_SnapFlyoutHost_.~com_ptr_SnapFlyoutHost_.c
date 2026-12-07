/*
 * XREFs of ??1?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAA@XZ
 * Callers:
 *     __lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()_::_1_::dtor$0
 *     __lambda_8b5f1623488306f7e465df1f94f78972_::operator()_::_1_::dtor$0
 *     __lambda_b826e61a9471a58a2220c80ea84bd06a_::_lambda_invoker_cdecl__::_1_::dtor$0
 *     _CShellSnapComponent::CShellSnapComponent_::_1_::dtor$28
 *     _SharedDesktopBackgroundVisualHost::StartXamlHostThread_::_1_::dtor$2
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _SnapFlyoutHost::HideAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::ShowFlyoutAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _SnapFlyoutHost::StartXamlExplorerHostThread_::_1_::dtor$2
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$7
 *     _TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _TouchEdgeGripperHost::DismissGripperWindowAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _TouchEdgeGripperHost::EnsureXamlHostThreadStarted_::_1_::dtor$0
 *     _TouchEdgeGripperHost::NotifyGripperPressedAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _TouchEdgeGripperHost::ShowGripperAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_89d43c20f0f7bb0e860cd8602b20fbb7___::Invoke_::_1_::dtor$0
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForId_::_1_::dtor$0
 *     _winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForType_::_1_::dtor$0
 * Callees:
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall winrt::com_ptr<SnapFlyoutHost>::~com_ptr<SnapFlyoutHost>(_QWORD **a1)
{
  return winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>(a1);
}
