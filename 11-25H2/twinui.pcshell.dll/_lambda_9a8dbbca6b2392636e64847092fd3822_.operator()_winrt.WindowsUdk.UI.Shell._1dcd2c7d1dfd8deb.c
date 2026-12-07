/*
 * XREFs of _lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::MessageReceiver_winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs___lambda_9a8dbbca6b2392636e64847092fd3822___::Invoke
 * Callees:
 *     ?OnConversationRequest@SwitcherCommandingBridge@@AEAAXAEBUConversationRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 */

void __fastcall lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const___(
        SwitcherCommandingBridge **a1,
        __int64 a2,
        const struct winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs *a3)
{
  SwitcherCommandingBridge *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a1;
  try
  {
    SwitcherCommandingBridge::OnConversationRequest(v3, a3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x42,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchercommandingbridge.cpp",
      v4);
  }
}
