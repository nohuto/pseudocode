/*
 * XREFs of ??$_Find_lower_bound@UConversation@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@UConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@U?$less@UConversation@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@9@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@PEAX@std@@@1@AEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$_Insert_or_assign@AEBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@?$map@UConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@U?$less@UConversation@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@9@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@PEAX@std@@_N@1@AEBUConversation@Shell@UI@WindowsUdk@winrt@@$$QEAU?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@7@@Z
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_2be79de0febebcaef731453ad7bcf461___::Invoke
 * Callees:
 *     ??MFoundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 */

__int64 **__fastcall ____Find_lower_bound_UConversation_Shell_UI_WindowsUdk_winrt______Tree_V___Tmap_traits_UConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5_U__less_UConversation_Shell_UI_WindowsUdk_winrt___std__V__allocator_U__pair___CBUConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5__std___9__0A__std___std__IEBA_AU___Tree_find_result_PEAU___Tree_node_U__pair___CBUConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5__std__PEAX_std___1_AEBUConversation_Shell_UI_WindowsUdk_winrt___Z(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3)
{
  __int64 *v5; // r9
  __int64 *v6; // rbx

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *a2 = v6;
    if ( winrt::Windows::Foundation::operator<(
           (void (__fastcall ****)(_QWORD, __int64 *, unsigned __int64 *))v6 + 4,
           a3) )
    {
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
    else
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
  }
  return a2;
}
