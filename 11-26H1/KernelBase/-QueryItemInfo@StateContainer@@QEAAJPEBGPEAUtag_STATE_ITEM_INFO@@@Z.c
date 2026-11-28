/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18006A630
 * Callers:
 *     QueryStateContainerItemInfo @ 0x18011DAB0 (QueryStateContainerItemInfo.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18006A550 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18006BD98 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(StateContainer *this, char *a2, struct tag_STATE_ITEM_INFO *a3)
{
  int v5; // edx
  int v6; // ebx
  WCHAR *v7; // rdi
  WCHAR *v8; // rbx
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // esi
  DWORD v12; // r14d
  char *pvData; // rsi
  LSTATUS i; // eax
  signed int v15; // r15d
  unsigned int v16; // r14d
  unsigned int v17; // esi
  DWORD v19; // r15d
  char *Heap; // r14
  int v21; // eax
  struct tag_STATE_ITEM_INFO *v22; // rdx
  int v23; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-40h]
  unsigned int v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-1Ch] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v33; // [rsp+B0h] [rbp+40h] BYREF
  struct tag_STATE_ITEM_INFO *v34; // [rsp+C0h] [rbp+50h]
  DWORD pdwType; // [rsp+C8h] [rbp+58h] BYREF

  v34 = a3;
  v5 = *((_DWORD *)this + 2);
  v29 = 0;
  pdwType = 0;
  v33 = 0;
  v28 = 0;
  lpValue = 0LL;
  lpSubKey[0] = 0LL;
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v5,
         (unsigned __int16 **)lpSubKey,
         &v29,
         &v28,
         (unsigned __int16 **)&lpValue,
         &pdwType);
  if ( v6 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v6,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    if ( lpValue )
      FreeEnvironmentStringsW((LPWCH)lpValue);
    if ( lpSubKey[0] )
      FreeEnvironmentStringsW((LPWCH)lpSubKey[0]);
    return (unsigned int)v6;
  }
  v7 = (WCHAR *)lpValue;
  v8 = (WCHAR *)lpSubKey[0];
  v9 = *(HKEY *)this;
  pdwType = 0;
  ValueW = RegGetValueW(v9, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, 0LL, &v33);
  v11 = ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( v11 < 0 )
  {
    v16 = -2147020584;
    if ( v11 == -2147020584
      || v11 != -2147024894
      && (v11 == -2147024893
       || (Logging::LogReadSettingError((char *)(unsigned int)v11), v16 = -2147024864, v11 != -2147024864)) )
    {
      v16 = -2147009086;
    }
    goto LABEL_22;
  }
  v12 = v33;
  if ( v33 < 8 )
  {
    v17 = -2147024883;
    LODWORD(pcbDataa) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x296,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000DLL,
      (__int64)"Name %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v33,
      v8,
      v7);
LABEL_16:
    if ( v7 )
      FreeEnvironmentStringsW(v7);
    if ( v8 )
      FreeEnvironmentStringsW(v8);
    return v17;
  }
  pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  if ( !pvData )
  {
    v17 = -2147024882;
    LODWORD(pcbDataa) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x29A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v12,
      v8,
      v7);
    goto LABEL_16;
  }
  for ( i = RegGetValueW(*(HKEY *)this, v8, v7, 0xFFFFu, &pdwType, pvData, &v33);
        ;
        i = RegGetValueW(*(HKEY *)this, v8, v7, 0xFFFFu, &pdwType, Heap, &v33) )
  {
    v15 = i;
    if ( i > 0 )
      v15 = (unsigned __int16)i | 0x80070000;
    if ( v15 != -2147024662 )
      break;
    v19 = v33;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
    FreeEnvironmentStringsW((LPWCH)pvData);
    if ( !Heap )
    {
      v17 = -2147024882;
      LODWORD(pcbDatab) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2A3,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
        a2,
        pcbDatab,
        v19,
        v8,
        v7);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpValue);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpSubKey);
      return v17;
    }
    pvData = Heap;
  }
  v16 = -2147020584;
  if ( v15 < 0 && (unsigned int)(v15 + 2147024894) > 1 && v15 != -2147020584 )
    Logging::LogReadSettingError((char *)(unsigned int)v15);
  LODWORD(pcbDatab) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x2A9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v15,
    (int)"RegGetValueW %ws depth %u keyName %ws value %ws",
    a2,
    pcbDatab,
    v8,
    v7);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2AA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v15);
    if ( v15 != -2147024894 )
    {
      v23 = -2147009086;
      if ( v15 == -2147024864 )
        v23 = -2147024864;
      v16 = v23;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16);
    goto LABEL_50;
  }
  v21 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
  if ( v21 == 39 )
  {
    v16 = -2147023092;
    LODWORD(pcbDatac) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2AF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007070CLL,
      (__int64)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
      a2,
      pcbDatac,
      v8,
      v7,
      39);
LABEL_50:
    FreeEnvironmentStringsW((LPWCH)pvData);
LABEL_22:
    if ( v7 )
      FreeEnvironmentStringsW(v7);
    if ( v8 )
      FreeEnvironmentStringsW(v8);
    return v16;
  }
  v22 = v34;
  *((_DWORD *)v34 + 1) = v21;
  *(_DWORD *)v22 = 3 - (v21 != 13);
  *((_QWORD *)v22 + 1) = *(_QWORD *)&pvData[v33 - 8];
  FreeEnvironmentStringsW((LPWCH)pvData);
  if ( v7 )
    FreeEnvironmentStringsW(v7);
  if ( v8 )
    FreeEnvironmentStringsW(v8);
  return 0LL;
}
