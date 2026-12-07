/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UMessageReceivedEventArgs@2345@@Foundation@Windows@winrt@@V_lambda_5c916081fd24ba04c365b447b063968a_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RUConversation@Shell@UI@WindowsUdk@winrt@@@_lambda_5c916081fd24ba04c365b447b063968a_@@QEBA?A_PAEBUConversation@Shell@UI@WindowsUdk@winrt@@AEBUMessageReceivedEventArgs@2345@@Z
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>,_lambda_5c916081fd24ba04c365b447b063968a_>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  _lambda_5c916081fd24ba04c365b447b063968a_::operator()<winrt::WindowsUdk::UI::Shell::Conversation>(a1 + 16, a2, &v4);
  return 0LL;
}
