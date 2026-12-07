/*
 * XREFs of ??$?0V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@Z
 * Callers:
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(24LL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = a2;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs>,_lambda_09c5b033c8bf00b5a6b50fd3330586fc_>::`vftable';
  *a1 = v5;
  return a1;
}
