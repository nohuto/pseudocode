/*
 * XREFs of ?ConversationEnded@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     ?HandleWatchWindows@SwitcherCommandingBridge@@AEAAXAEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 * Callees:
 *     ??$from_com_ref@AEBUIConversation@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIConversation@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIConversation@Shell@UI@WindowsUdk@1@@Z
 *     ?ConversationEnded@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@3@@Z
 */

__int64 *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::ConversationEnded(
        __int64 **a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  __int64 *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = *winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::ConversationEnded(
          a1,
          &v8,
          a4);
  *a2 = 0LL;
  winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IConversation>::from_com_ref<winrt::WindowsUdk::UI::Shell::IConversation const &>(
    a2,
    (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))a1);
  a2[1] = v6;
  return a2;
}
