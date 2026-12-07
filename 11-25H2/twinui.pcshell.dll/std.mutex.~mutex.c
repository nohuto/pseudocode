/*
 * XREFs of ??1mutex@std@@QEAA@XZ
 * Callers:
 *     _KeyboardHosting::HwndHostPositionObserver::HwndHostPositionObserver_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::AppBackupListener::AppBackupListener_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DashboardManager_::_1_::dtor$9
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl std::mutex::~mutex(_Mtx_t a1)
{
  _Mtx_destroy_in_situ(a1);
}
