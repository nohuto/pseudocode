/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?AuditWebSearchExtensions@UndockedSearchAppExperienceManager@@CAXXZ
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Conversation_winrt::WindowsUdk::UI::Shell::ConversationEndedEventArgs___lambda_2be79de0febebcaef731453ad7bcf461___::Invoke
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$shared_ptr@VWin32AppEngagementViewInfo@@@std@@@std@@PEAX@2@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$shared_ptr@VWin32AppEngagementProcessInfo@@@std@@@std@@PEAX@2@@Z
 */

__int64 *__fastcall __Extract____Tree_val_U___Tree_simple_types_U__pair___CBUConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5__std___std___std__QEAAPEAU___Tree_node_U__pair___CBUConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5__std__PEAX_2_V___Tree_unchecked_const_iterator_V___Tree_val_U___Tree_simple_types_U__pair___CBUConversation_Shell_UI_WindowsUdk_winrt__U__event_revoker_UIConversation_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIConversation_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_5__std___std___std__U_Iterator_base0_2__2__Z(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rdx
  __int64 *v4; // r11
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r9
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  char v13; // dl
  __int64 v14; // rdi
  _BYTE *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 *v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = a2;
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>>,std::_Iterator_base0>::operator++(&v19);
  v5 = v4[2];
  if ( *(_BYTE *)(*v4 + 25) )
  {
    goto LABEL_5;
  }
  if ( *(_BYTE *)(v5 + 25) )
  {
    v5 = *v4;
LABEL_5:
    v7 = v4[1];
    if ( !*(_BYTE *)(v5 + 25) )
    {
      *(_QWORD *)(v5 + 8) = v7;
    }
    if ( *(__int64 **)(*a1 + 8LL) == v4 )
    {
      *(_QWORD *)(*a1 + 8LL) = v5;
    }
    else if ( *(__int64 **)v7 == v4 )
    {
      *(_QWORD *)v7 = v5;
    }
    else
    {
      *(_QWORD *)(v7 + 16) = v5;
    }
    v8 = (_QWORD *)*a1;
    if ( *(__int64 **)*a1 == v4 )
    {
      if ( *(_BYTE *)(v5 + 25) )
      {
        v9 = (_QWORD *)v7;
      }
      else
      {
        v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min(
               (_QWORD *)v5,
               v3,
               v8,
               v7);
      }
      *v8 = v9;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v4 )
    {
      if ( *(_BYTE *)(v5 + 25) )
      {
        v10 = v7;
      }
      else
      {
        v11 = *(_QWORD *)(v5 + 16);
        v10 = v5;
        while ( !*(_BYTE *)(v11 + 25) )
        {
          v10 = v11;
          v11 = *(_QWORD *)(v11 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v10;
    }
    goto LABEL_35;
  }
  v6 = (__int64)v19;
  v5 = v19[2];
  if ( v19 == v4 )
  {
    goto LABEL_5;
  }
  *(_QWORD *)(*v4 + 8) = v19;
  *(_QWORD *)v6 = *v4;
  if ( v6 == v4[2] )
  {
    v7 = v6;
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 8);
    if ( !*(_BYTE *)(v5 + 25) )
    {
      *(_QWORD *)(v5 + 8) = v7;
    }
    *(_QWORD *)v7 = v5;
    *(_QWORD *)(v6 + 16) = v4[2];
    *(_QWORD *)(v4[2] + 8) = v6;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v4 )
  {
    *(_QWORD *)(*a1 + 8LL) = v6;
  }
  else
  {
    v12 = (__int64 *)v4[1];
    if ( (__int64 *)*v12 == v4 )
    {
      *v12 = v6;
    }
    else
    {
      v12[2] = v6;
    }
  }
  *(_QWORD *)(v6 + 8) = v4[1];
  v13 = *(_BYTE *)(v6 + 24);
  *(_BYTE *)(v6 + 24) = *((_BYTE *)v4 + 24);
  *((_BYTE *)v4 + 24) = v13;
LABEL_35:
  if ( *((_BYTE *)v4 + 24) != 1 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    v14 = v7;
    if ( v5 == *(_QWORD *)(*a1 + 8LL) || *(_BYTE *)(v5 + 24) != 1 )
    {
      break;
    }
    v15 = *(_BYTE **)v7;
    if ( v5 == *(_QWORD *)v7 )
    {
      v15 = *(_BYTE **)(v7 + 16);
      if ( !v15[24] )
      {
        v15[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>::_Lrotate(
          (__int64)a1,
          v7);
        v15 = *(_BYTE **)(v7 + 16);
      }
      if ( !v15[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
            v15[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::shared_ptr<Win32AppEngagementProcessInfo>>>>::_Rrotate(
              (__int64)a1,
              v15);
            v15 = *(_BYTE **)(v7 + 16);
          }
          v15[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v15 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>::_Lrotate(
            (__int64)a1,
            v7);
          break;
        }
LABEL_52:
        v15[24] = 0;
      }
    }
    else
    {
      if ( !v15[24] )
      {
        v15[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::shared_ptr<Win32AppEngagementProcessInfo>>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v7);
        v15 = *(_BYTE **)v7;
      }
      if ( !v15[25] )
      {
        v16 = *((_QWORD *)v15 + 2);
        if ( *(_BYTE *)(v16 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v15 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v15 + 24LL) == 1 )
          {
            *(_BYTE *)(v16 + 24) = 1;
            v15[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::shared_ptr<Win32AppEngagementViewInfo>>>>::_Lrotate(
              (__int64)a1,
              (__int64)v15);
            v15 = *(_BYTE **)v7;
          }
          v15[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v15 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,std::shared_ptr<Win32AppEngagementProcessInfo>>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v7);
          break;
        }
        goto LABEL_52;
      }
    }
    v7 = *(_QWORD *)(v7 + 8);
    v5 = v14;
  }
  *(_BYTE *)(v5 + 24) = 1;
LABEL_58:
  v17 = a1[1];
  if ( v17 )
  {
    a1[1] = v17 - 1;
  }
  return v4;
}
