/*
 * XREFs of ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5C20
 * Callers:
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z @ 0x1800D8174 (--$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Deta.c)
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F5B10 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 *     ??1?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18011021C (--1-$pair@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ @ 0x180110684 (--1-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180363BBC (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WR.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1803640A4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegist.c)
 *     ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z @ 0x180364A60 (-UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180076E90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactsListMana.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::Release(v1);
  }
  return result;
}
