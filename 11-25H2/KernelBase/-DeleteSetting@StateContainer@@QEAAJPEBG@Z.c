/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800A8EF8
 * Callers:
 *     _lambda_fc1fd5b08944a34bdae94b408390a009_::operator() @ 0x18013EBC8 (_lambda_fc1fd5b08944a34bdae94b408390a009_--operator().c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073848 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, const char *a2)
{
  int v3; // edx
  int v5; // ebx
  HKEY v6; // rdi
  HANDLE *v7; // rax
  WCHAR *v8; // rbx
  LSTATUS v9; // eax
  int v10; // edi
  WCHAR *v11; // rdi
  LSTATUS v12; // eax
  int v13; // r14d
  WCHAR *v15; // rcx
  unsigned int v16; // esi
  int v17; // [rsp+20h] [rbp-40h]
  int v18; // [rsp+20h] [rbp-40h]
  unsigned int *v19; // [rsp+30h] [rbp-30h]
  unsigned int *v20; // [rsp+30h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+48h] [rbp-18h] BYREF
  LPWCH penv; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v25; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+B8h] [rbp+58h] BYREF

  v27 = 0;
  v25 = 0;
  v26 = 0;
  lpValueName = 0LL;
  v3 = *((_DWORD *)this + 2);
  penv = 0LL;
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v3,
         &penv,
         &v27,
         &v26,
         (unsigned __int16 **)&lpValueName,
         &v25);
  if ( v5 >= 0 )
  {
    v6 = *(HKEY *)this;
    hKey = 0LL;
    v7 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    v8 = penv;
    v9 = RegOpenKeyExInternalW(v6, penv, 0, 2u, v7, 0LL);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    LODWORD(v19) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x269,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v10,
      (int)"RegOpenKeyExW %ws depth %u",
      a2,
      v19);
    if ( v10 < 0 )
    {
      v16 = -2147020584;
      if ( (unsigned int)(v10 + 2147024894) > 1 && v10 != -2147020584 )
        Logging::LogWriteSettingError(v10);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26B,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v10,
        v17);
      if ( v10 != -2147024894 )
      {
        v16 = -2147009092;
        if ( v10 == -2147024864 )
          v16 = -2147024864;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16);
      if ( hKey )
        RegCloseKey(hKey);
      v15 = (WCHAR *)lpValueName;
      if ( !lpValueName )
        goto LABEL_22;
    }
    else
    {
      v11 = (WCHAR *)lpValueName;
      v12 = RegDeleteValueW(hKey, lpValueName);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v20) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x26E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v13,
        (int)"RegDeleteValueW %ws depth %u",
        a2,
        v20);
      if ( v13 >= 0 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        if ( v11 )
          FreeEnvironmentStringsW(v11);
        if ( v8 )
          FreeEnvironmentStringsW(v8);
        return 0LL;
      }
      v16 = -2147020584;
      if ( (unsigned int)(v13 + 2147024894) > 1 && v13 != -2147020584 )
        Logging::LogWriteSettingError(v13);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x270,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v13,
        v18);
      if ( v13 != -2147024894 )
      {
        v16 = -2147009087;
        if ( v13 == -2147024864 )
          v16 = -2147024864;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x270,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16);
      if ( hKey )
        RegCloseKey(hKey);
      if ( !v11 )
        goto LABEL_22;
      v15 = v11;
    }
    FreeEnvironmentStringsW(v15);
LABEL_22:
    if ( v8 )
      FreeEnvironmentStringsW(v8);
    return v16;
  }
  LODWORD(v19) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x263,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v5,
    (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
    a2,
    v19);
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return (unsigned int)v5;
}
