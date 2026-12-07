/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::add_agile_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_unsigned_int___::remove_::_1_::dtor$1
 *     _winrt::event_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::WindowId___::add_agile_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow_WASDK_winrt::Windows::Internal::Shell::XamlExplorerHost::ActivationChangedEventArgs___::add_agile_::_1_::dtor$2
 *     _winrt::event_winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler_::remove_::_1_::dtor$1
 *     _winrt::impl::make_factory_winrt::Windows::Internal::Shell::factory_implementation::NetworkConnectionUtils__::_1_::dtor$3
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_TaskViewFrame___IImmersiveMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$0
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Rect__HWND_____::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Rect___::GetResults_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_TaskViewFrame___IImmersiveMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_TaskViewFrame___IImmersiveMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_TaskViewFrame___IImmersiveMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__winrt::Windows::Internal::Shell::implementation::TabProxyWindow___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::GetResults_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::Streams::IRandomAccessStream____int64_winrt::hstring_::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::Streams::IRandomAccessStream__void_::GetResults_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress__winrt::Windows::Internal::Shell::implementation::MeetAndChatManager___::promise_type_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress__winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress_::ErrorCode_::_1_::dtor$0
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress__winrt::Windows::Internal::Shell::implementation::MeetAndChatManager___::promise_type_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress__winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress_::GetResults_::_1_::dtor$0
 * Callees:
 *     ReleaseSRWLockExclusive_0
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
