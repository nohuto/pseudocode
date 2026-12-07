/*
 * XREFs of ??1?$lock_guard@Vmutex@std@@@std@@QEAA@XZ
 * Callers:
 *     _Concurrency::details::_CancellationTokenState::_RegisterCallback_::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::_RegisterTask_::_1_::dtor$0
 *     _Concurrency::task_completion_event_xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::ShutdownLockScopeRelease_::set_::_1_::dtor$2
 *     _KeyboardHosting::HwndHostPositionObserver::RegisterHostView_::_1_::dtor$2
 *     _StartupAppMonitor::UpdateNotificationMap_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasDeleted_::_1_::dtor$5
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetAppThatWasUpdatedOrInstalled_::_1_::dtor$9
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileAdded$_ResumeCoro$1_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::RegisterUTMListeners_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1_::_1_::dtor$2
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::mutex>::~lock_guard<std::mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
