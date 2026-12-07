/*
 * XREFs of ?UnregisterShellHotkey@WindowManagementEvents@@UEAAJPEAUIShellHotkeyRegistration@1Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase@H@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@AEAA_KAEBH@Z
 *     ?InternalAddRef@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowManagementEvents::UnregisterShellHotkey(WindowManagementEvents *this, struct IUnknown *a2)
{
  _QWORD *v3; // r14
  __int64 **v4; // rdi
  __int64 *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rsi
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 320);
  v4 = (__int64 **)*((_QWORD *)this + 41);
  v5 = *v4;
  try
  {
    while ( 1 )
    {
      if ( v5 == (__int64 *)v4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          579LL,
          (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (const char *)0x80070490LL);
        return 2147943568LL;
      }
      v9 = *((_DWORD *)v5 + 4);
      v10[0] = v5[3];
      v8 = v10[0];
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalAddRef(v10);
      if ( (unsigned int)SHIsSameObject(a2, (struct IUnknown *)v8) )
      {
        break;
      }
      Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(v10);
      v5 = (__int64 *)*v5;
    }
    UnregisterHotKey(0LL, *(_DWORD *)(v8 + 32));
    *(_BYTE *)(v8 + 56) = 1;
    std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Erase<int>(
      v3,
      (__int64)&v9);
    Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease(v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x245,
                           (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                           v6);
  }
  return result;
}
