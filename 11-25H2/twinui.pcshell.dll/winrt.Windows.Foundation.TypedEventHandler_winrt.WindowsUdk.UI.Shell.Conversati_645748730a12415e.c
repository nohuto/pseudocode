/*
 * XREFs of ??$?0V_lambda_5c916081fd24ba04c365b447b063968a_@@@?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UMessageReceivedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@V_lambda_5c916081fd24ba04c365b447b063968a_@@@Z
 * Callers:
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(24LL);
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = a2;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::Conversation,winrt::WindowsUdk::UI::Shell::MessageReceivedEventArgs>,_lambda_5c916081fd24ba04c365b447b063968a_>::`vftable';
  *a1 = v5;
  return a1;
}
