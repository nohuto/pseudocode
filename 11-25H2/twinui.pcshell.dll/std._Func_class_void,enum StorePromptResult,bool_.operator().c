/*
 * XREFs of ??R?$_Func_class@XW4StorePromptResult@@_N@std@@QEBAXW4StorePromptResult@@_N@Z
 * Callers:
 *     ??$?RUConversation@Shell@UI@WindowsUdk@winrt@@@_lambda_5c916081fd24ba04c365b447b063968a_@@QEBA?A_PAEBUConversation@Shell@UI@WindowsUdk@winrt@@AEBUMessageReceivedEventArgs@2345@@Z
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UConversationEndedEventArgs@2345@@Foundation@Windows@winrt@@V_lambda_09c5b033c8bf00b5a6b50fd3330586fc_@@@impl@winrt@@UEAAHPEAX0@Z
 *     _CopilotHotkeyManager::ShowStorePrompt_::_1_::catch$49
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Func_class<void,enum StorePromptResult,bool>::operator()(__int64 a1, int a2, char a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v3 + 16LL))(v3, &v5, &v6);
}
