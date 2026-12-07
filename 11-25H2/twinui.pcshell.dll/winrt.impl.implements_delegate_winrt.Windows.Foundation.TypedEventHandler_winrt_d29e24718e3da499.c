/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@winrt@@V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>,_lambda_09c5b033c8bf00b5a6b50fd3330586fc_>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           (winrt::impl::implements_delegate_base *)(a1 + 8),
           a2,
           a3,
           a1,
           winrt::impl::guid_v<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>>);
}
