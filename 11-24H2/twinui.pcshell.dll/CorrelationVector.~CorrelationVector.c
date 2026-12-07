/*
 * XREFs of ??1CorrelationVector@@QEAA@XZ
 * Callers:
 *     _ApplicationFlyoutView::RegisterFlyoutWindow_::_1_::dtor$0
 *     _ApplicationFlyoutView::RegisterFlyoutWindow_::_1_::dtor$3
 *     _ApplicationFlyoutView::Show$_ResumeCoro$1_::_1_::dtor$0
 *     _Utils::ProtocolLauncher::LaunchUriWithCv_::_1_::dtor$0
 *     _WindowRegistration::_WindowRegistration_::_1_::dtor$1
 *     _WindowRegistration::WindowRegistration_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::HideMACFlyout_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::ShowMACFlyout_::_1_::dtor$1
 * Callees:
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall CorrelationVector::~CorrelationVector(void **this)
{
  std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>(this);
}
