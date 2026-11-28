/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180069658
 * Callers:
 *     _lambda_fc1fd5b08944a34bdae94b408390a009_::operator() @ 0x180147C48 (_lambda_fc1fd5b08944a34bdae94b408390a009_--operator().c)
 * Callees:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800036B4 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, char *a2)
{
  int v3; // edx
  int v5; // ebx
  WCHAR *v6; // rbx
  HKEY v7; // rcx
  LSTATUS v8; // eax
  int v9; // edi
  WCHAR *v10; // rdi
  LSTATUS v11; // eax
  int v12; // r14d
  WCHAR *v14; // rcx
  unsigned int v15; // esi
  unsigned int *v16; // [rsp+30h] [rbp-30h]
  unsigned int *v17; // [rsp+30h] [rbp-30h]
  HKEY hKey; // [rsp+40h] [rbp-20h] BYREF
  LPCWSTR lpValueName; // [rsp+48h] [rbp-18h] BYREF
  LPWCH penv; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v22; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+58h] BYREF

  v24 = 0;
  v3 = *((_DWORD *)this + 2);
  v22 = 0;
  v23 = 0;
  lpValueName = 0LL;
  penv = 0LL;
  v5 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v3,
         &penv,
         &v24,
         &v23,
         (unsigned __int16 **)&lpValueName,
         &v22);
  if ( v5 >= 0 )
  {
    v6 = penv;
    v7 = *(HKEY *)this;
    hKey = 0LL;
    v8 = RegOpenKeyExInternalW(v7, penv, 0, 2u, (PHANDLE)&hKey, 0LL);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    LODWORD(v16) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x269,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      (int)"RegOpenKeyExW %ws depth %u",
      a2,
      v16);
    if ( v9 < 0 )
    {
      v15 = -2147020584;
      if ( (unsigned int)(v9 + 2147024894) > 1 && v9 != -2147020584 )
        Logging::LogWriteSettingError(v9);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x26B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v9);
      if ( v9 != -2147024894 )
      {
        v15 = -2147009092;
        if ( v9 == -2147024864 )
          v15 = -2147024864;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v15);
      if ( hKey )
        RegCloseKey(hKey);
      v14 = (WCHAR *)lpValueName;
      if ( !lpValueName )
        goto LABEL_22;
    }
    else
    {
      v10 = (WCHAR *)lpValueName;
      v11 = RegDeleteValueW(hKey, lpValueName);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v17) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x26E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v12,
        (int)"RegDeleteValueW %ws depth %u",
        a2,
        v17);
      if ( v12 >= 0 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        if ( v10 )
          FreeEnvironmentStringsW(v10);
        if ( v6 )
          FreeEnvironmentStringsW(v6);
        return 0LL;
      }
      v15 = -2147020584;
      if ( (unsigned int)(v12 + 2147024894) > 1 && v12 != -2147020584 )
        Logging::LogWriteSettingError(v12);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x270,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v12);
      if ( v12 != -2147024894 )
      {
        v15 = -2147009087;
        if ( v12 == -2147024864 )
          v15 = -2147024864;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x270,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v15);
      if ( hKey )
        RegCloseKey(hKey);
      if ( !v10 )
        goto LABEL_22;
      v14 = v10;
    }
    FreeEnvironmentStringsW(v14);
LABEL_22:
    if ( v6 )
      FreeEnvironmentStringsW(v6);
    return v15;
  }
  LODWORD(v16) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x263,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v5,
    (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
    a2,
    v16);
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return (unsigned int)v5;
}
