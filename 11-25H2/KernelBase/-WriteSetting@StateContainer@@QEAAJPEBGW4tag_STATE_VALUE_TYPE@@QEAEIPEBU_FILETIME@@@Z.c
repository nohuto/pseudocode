/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x1800467B8
 * Callers:
 *     _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x18013D68C (_lambda_7fefb8fffe26604a62b93522a67951a7_--operator().c)
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073848 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800ADC50 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        __int64 a1,
        char *a2,
        unsigned int a3,
        const void *a4,
        size_t Size,
        _QWORD *a6)
{
  size_t v6; // r13
  __int64 v8; // r15
  unsigned int v11; // edx
  int v12; // ebx
  WCHAR *Heap; // rax
  WCHAR *v14; // rdi
  WCHAR *v15; // rbx
  HKEY v16; // rcx
  WCHAR *v17; // rsi
  int v18; // r14d
  bool v19; // sf
  signed int Key; // esi
  bool v22; // sf
  __int64 v23; // rdx
  int lpData; // [rsp+20h] [rbp-50h]
  int lpDataa; // [rsp+20h] [rbp-50h]
  int lpDatab; // [rsp+20h] [rbp-50h]
  unsigned int *v27; // [rsp+30h] [rbp-40h]
  unsigned int v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-1Ch] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-18h] BYREF
  LPWCH penv; // [rsp+60h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v34; // [rsp+B0h] [rbp+40h] BYREF
  char *v35; // [rsp+B8h] [rbp+48h]
  DWORD dwType; // [rsp+C0h] [rbp+50h]

  v35 = a2;
  v6 = (unsigned int)Size;
  v8 = (int)a3;
  SettingsTypeSystem::ValidateType(a3, (unsigned int)Size);
  if ( (unsigned int)(v8 - 1) <= 0x25 )
    dwType = dword_1802E1714[2 * v8];
  else
    dwType = 100000000;
  v11 = *(_DWORD *)(a1 + 8);
  v29 = 0;
  v34 = 0;
  v28 = 0;
  lpValueName = 0LL;
  penv = 0LL;
  v12 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          (const unsigned __int16 *)a2,
          v11,
          &penv,
          &v29,
          &v28,
          (unsigned __int16 **)&lpValueName,
          &v34);
  if ( v12 < 0 )
  {
    LODWORD(v27) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v12,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      a2,
      v27,
      *(_DWORD *)(a1 + 8),
      v6);
    if ( lpValueName )
      FreeEnvironmentStringsW((LPWCH)lpValueName);
    if ( penv )
      FreeEnvironmentStringsW(penv);
    return (unsigned int)v12;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  v14 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, a4, v6);
    if ( a6 )
      *(_QWORD *)((char *)v14 + v6) = *a6;
    else
      *(_QWORD *)((char *)v14 + v6) = MEMORY[0x7FFE0014];
    v15 = penv;
    hKey = 0LL;
    if ( penv && *penv )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      lpDataa = 0;
      Key = RegCreateKeyExInternalW(*(_QWORD *)a1, v15, 0LL, 0LL);
      v22 = Key < 0;
      if ( Key > 0 )
      {
        Key = (unsigned __int16)Key | 0x80070000;
        v22 = Key < 0;
      }
      if ( v22 )
      {
        if ( Key != -2147024735 )
        {
          Logging::LogWriteSettingError(Key);
          wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x231,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)Key,
            (int)"RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
            a2);
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x234,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)Key,
          lpDataa);
        v12 = CommonHelper::ConvertToStateError(Key, -2147009091);
        if ( v12 >= 0 )
          goto LABEL_45;
        v23 = 564LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v12,
          lpDatab);
LABEL_45:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        FreeEnvironmentStringsW(v14);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpValueName);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&penv);
        return (unsigned int)v12;
      }
      v16 = hKey;
    }
    else
    {
      v16 = *(HKEY *)a1;
    }
    v17 = (WCHAR *)lpValueName;
    v18 = RegSetValueExW(v16, lpValueName, 0, dwType, (const BYTE *)v14, v6 + 8);
    v19 = v18 < 0;
    if ( v18 > 0 )
    {
      v18 = (unsigned __int16)v18 | 0x80070000;
      v19 = v18 < 0;
    }
    if ( !v19 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      FreeEnvironmentStringsW(v14);
      if ( v17 )
        FreeEnvironmentStringsW(v17);
      if ( v15 )
        FreeEnvironmentStringsW(v15);
      return 0LL;
    }
    if ( v18 != -2147024735 )
    {
      Logging::LogWriteSettingError(v18);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v18,
        (int)"RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        v35);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v18,
      lpData);
    v12 = CommonHelper::ConvertToStateError(v18, -2147009088);
    if ( v12 >= 0 )
      goto LABEL_45;
    v23 = 583LL;
    goto LABEL_44;
  }
  LODWORD(v27) = v8;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x214,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)0x8007000ELL,
    (int)"RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
    a2,
    v27,
    *(_DWORD *)(a1 + 8),
    v6,
    v6 + 8);
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return 2147942414LL;
}
