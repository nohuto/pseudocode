/*
 * XREFs of ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 WindowManagementEvents::RegisterShellHotkey(__int64 a1, int a2, int a3, ...)
{
  _QWORD *v4; // rdi
  int v5; // r14d
  int v6; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  const char *v9; // r9
  ShellHotkeyRegistrationImpl *v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF
  ShellHotkeyRegistrationImpl *v12; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v13[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v15; // [rsp+88h] [rbp+10h] BYREF
  int v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  _QWORD *v19; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  va_list va2; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD *);
  v16 = a3;
  v15 = a2;
  v4 = v19;
  *v19 = 0LL;
  v5 = dword_1804CC33C;
  LODWORD(v19) = dword_1804CC33C++;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)&v10);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<ShellHotkeyRegistrationImpl,ShellHotkeyRegistrationImpl,int &,unsigned int &,unsigned int &,Windows::UI::WindowId &>(
         &v10,
         (int *)va1,
         &v15,
         &v16,
         (__int64 *)va);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v11 = v5;
    v12 = v10;
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef((__int64 *)&v12);
    try
    {
      std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::emplace<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        (float *)(a1 + 320),
        (__int64)v13,
        (__int64)&v11);
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)&v12);
      *v4 = v10;
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x234,
                       (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                       v9);
      return (unsigned int)v19;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)&v10);
    return v7;
  }
  return result;
}
