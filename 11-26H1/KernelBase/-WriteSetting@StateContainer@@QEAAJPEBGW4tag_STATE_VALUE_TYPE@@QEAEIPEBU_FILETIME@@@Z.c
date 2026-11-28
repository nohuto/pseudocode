/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18006EE14
 * Callers:
 *     _lambda_7fefb8fffe26604a62b93522a67951a7_::operator() @ 0x180146770 (_lambda_7fefb8fffe26604a62b93522a67951a7_--operator().c)
 * Callees:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800036B4 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180056AB0 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateContainer::WriteSetting(__int64 a1, char *a2, int a3, void *a4, size_t Size, _QWORD *a6)
{
  size_t v6; // r13
  char *v7; // rdi
  __int64 v8; // r15
  int v10; // edx
  unsigned int v11; // ebx
  WCHAR *Heap; // rax
  WCHAR *lpData; // r14
  WCHAR *v14; // rbx
  HKEY v15; // rcx
  WCHAR *v16; // rdi
  int v17; // esi
  bool v18; // sf
  int Key; // eax
  int v21; // edi
  int v22; // eax
  __int64 v23; // rdx
  unsigned int *v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+40h] [rbp-38h]
  __int64 v27; // [rsp+48h] [rbp-30h]
  unsigned int v28; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-24h] BYREF
  LPCWSTR lpValueName; // [rsp+58h] [rbp-20h] BYREF
  LPWCH penv; // [rsp+60h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  unsigned int v34; // [rsp+C0h] [rbp+48h] BYREF
  char *v35; // [rsp+C8h] [rbp+50h]
  DWORD dwType; // [rsp+D0h] [rbp+58h]
  void *Src; // [rsp+D8h] [rbp+60h]

  Src = a4;
  v35 = a2;
  v6 = (unsigned int)Size;
  v7 = a2;
  v8 = a3;
  SettingsTypeSystem::ValidateType(a3, Size);
  if ( (unsigned int)(v8 - 1) <= 0x25 )
  {
    dwType = dword_1802E44A4[2 * v8];
    v7 = v35;
  }
  else
  {
    dwType = 100000000;
  }
  v10 = *(_DWORD *)(a1 + 8);
  v29 = 0;
  v34 = 0;
  v28 = 0;
  lpValueName = 0LL;
  penv = 0LL;
  v11 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          v7,
          v10,
          &penv,
          &v29,
          &v28,
          (unsigned __int16 **)&lpValueName,
          &v34);
  if ( (v11 & 0x80000000) != 0 )
  {
    LODWORD(v24) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      v7,
      v24,
      *(_DWORD *)(a1 + 8),
      v6);
    if ( lpValueName )
      FreeEnvironmentStringsW((LPWCH)lpValueName);
    if ( penv )
      FreeEnvironmentStringsW(penv);
    return v11;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  lpData = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, Src, v6);
    if ( a6 )
      *(_QWORD *)((char *)lpData + v6) = *a6;
    else
      *(_QWORD *)((char *)lpData + v6) = MEMORY[0x7FFE0014];
    v14 = penv;
    hKey[0] = 0LL;
    if ( penv && *penv )
    {
      Key = RegCreateKeyExInternalW(*(void **)a1, penv, 0, 0LL, 0, 2, 0LL, (__int64)hKey, 0LL, 0LL);
      v21 = Key;
      if ( Key > 0 )
        v21 = (unsigned __int16)Key | 0x80070000;
      if ( v21 < 0 )
      {
        if ( v21 != -2147024735 )
        {
          Logging::LogWriteSettingError(v21);
          LODWORD(v27) = v6 + 8;
          LODWORD(v26) = v6;
          LODWORD(v25) = *(_DWORD *)(a1 + 8);
          LODWORD(v24) = v8;
          wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x231,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v21,
            (unsigned __int64)"RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
            v35,
            v24,
            v25,
            v26,
            v27);
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x234,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v21);
        v22 = CommonHelper::ConvertToStateError(v21, -2147009091);
        v11 = v22;
        if ( v22 >= 0 )
          goto LABEL_45;
        v23 = 564LL;
LABEL_44:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v22);
LABEL_45:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
        FreeEnvironmentStringsW(lpData);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&lpValueName);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&penv);
        return v11;
      }
      v15 = hKey[0];
    }
    else
    {
      v15 = *(HKEY *)a1;
    }
    v16 = (WCHAR *)lpValueName;
    v17 = RegSetValueExW(v15, lpValueName, 0, dwType, (const BYTE *)lpData, v6 + 8);
    v18 = v17 < 0;
    if ( v17 > 0 )
    {
      v17 = (unsigned __int16)v17 | 0x80070000;
      v18 = v17 < 0;
    }
    if ( !v18 )
    {
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      FreeEnvironmentStringsW(lpData);
      if ( v16 )
        FreeEnvironmentStringsW(v16);
      if ( v14 )
        FreeEnvironmentStringsW(v14);
      return 0LL;
    }
    if ( v17 != -2147024735 )
    {
      Logging::LogWriteSettingError(v17);
      LODWORD(v27) = v6 + 8;
      LODWORD(v26) = v6;
      LODWORD(v25) = *(_DWORD *)(a1 + 8);
      LODWORD(v24) = v8;
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x245,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v17,
        (unsigned __int64)"RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        v35,
        v24,
        v25,
        v26,
        v27);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v17);
    v22 = CommonHelper::ConvertToStateError(v17, -2147009088);
    v11 = v22;
    if ( v22 >= 0 )
      goto LABEL_45;
    v23 = 583LL;
    goto LABEL_44;
  }
  LODWORD(v24) = v8;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x214,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)0x8007000ELL,
    (__int64)"RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
    v7,
    v24,
    *(_DWORD *)(a1 + 8),
    v6,
    v6 + 8);
  if ( lpValueName )
    FreeEnvironmentStringsW((LPWCH)lpValueName);
  if ( penv )
    FreeEnvironmentStringsW(penv);
  return 2147942414LL;
}
