/*
 * XREFs of ?OnConversationEnded@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@UConversationEndedEventArgs@Shell@UI@WindowsUdk@3@@Z
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_498945f09d9604b5ad506c1ffb972576___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     UnderlayInstance::OnConversationEnded$_InitCoro$2
 */

_BYTE *__fastcall UnderlayInstance::OnConversationEnded(__int64 a1, _BYTE *a2, __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+C8h] [rbp+10h] BYREF

  v6 = operator new(128LL);
  v8 = 0;
  UnderlayInstance::OnConversationEnded__InitCoro_2(&v8, (__int64)v6, a2, a3, a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a2;
}
