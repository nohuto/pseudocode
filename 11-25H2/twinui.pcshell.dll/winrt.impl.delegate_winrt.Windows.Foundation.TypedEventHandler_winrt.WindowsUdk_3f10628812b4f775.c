/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_498945f09d9604b5ad506c1ffb972576___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?OnConversationEnded@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@UConversationEndedEventArgs@Shell@UI@WindowsUdk@3@@Z
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_498945f09d9604b5ad506c1ffb972576___::Invoke(
        __int64 a1)
{
  winrt::impl::implements_delegate_base *v1; // r11
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v6; // [rsp+58h] [rbp+20h] BYREF

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1 + 16, &v3);
  if ( v3 )
  {
    v6 = v1;
    winrt::Windows::Foundation::IUnknown::add_ref(&v6);
    UnderlayInstance::OnConversationEnded(v3, &v5, (__int64 *)&v6);
  }
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  return 0LL;
}
