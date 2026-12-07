/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::MessageReceiver_winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs___lambda_9a8dbbca6b2392636e64847092fd3822___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const_&_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::MessageReceiver_winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs___lambda_9a8dbbca6b2392636e64847092fd3822___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  lambda_9a8dbbca6b2392636e64847092fd3822_::operator()_winrt::WindowsUdk::UI::Shell::MessageReceiver_const___(
    (SwitcherCommandingBridge **)(a1 + 16),
    a2,
    (const struct winrt::WindowsUdk::UI::Shell::ConversationRequestedEventArgs *)&v4);
  return 0LL;
}
