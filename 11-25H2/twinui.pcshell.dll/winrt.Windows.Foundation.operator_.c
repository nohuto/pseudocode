/*
 * XREFs of ??MFoundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 * Callers:
 *     ??$_Find_lower_bound@UConversation@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@UConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@U?$less@UConversation@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@9@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@PEAX@std@@@1@AEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??$_Lower_bound_duplicate@UConversation@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@UConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@U?$less@UConversation@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@@9@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBUConversation@Shell@UI@WindowsUdk@winrt@@U?$event_revoker@UIConversation@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIConversation@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@5@@std@@PEAX@1@AEBUConversation@Shell@UI@WindowsUdk@winrt@@@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall winrt::Windows::Foundation::operator<(
        void (__fastcall ****a1)(_QWORD, __int64 *, unsigned __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, unsigned __int64 *); // r9
  void (__fastcall **v5)(_QWORD, __int64 *, unsigned __int64 *); // rax
  void (__fastcall ***v6)(_QWORD, __int64 *, unsigned __int64 *); // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  void (__fastcall **v9)(_QWORD, __int64 *, __int64 *); // rax
  bool v10; // di
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  if ( *a1 == (void (__fastcall ***)(_QWORD, __int64 *, unsigned __int64 *))*a2 )
  {
    return 0;
  }
  if ( !v2 || !*a2 )
  {
    return (unsigned __int64)v2 < *a2;
  }
  v5 = *v2;
  v11 = 0LL;
  (*v5)(v2, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v11);
  v6 = (void (__fastcall ***)(_QWORD, __int64 *, unsigned __int64 *))*a2;
  v7 = v11;
  v13 = v11;
  if ( v6 )
  {
    v9 = (void (__fastcall **)(_QWORD, __int64 *, __int64 *))*v6;
    v12 = 0LL;
    (*v9)(v6, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v12);
    v8 = v12;
    v11 = v12;
  }
  else
  {
    v11 = 0LL;
    v8 = 0LL;
  }
  v10 = v7 < v8;
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  }
  return v10;
}
