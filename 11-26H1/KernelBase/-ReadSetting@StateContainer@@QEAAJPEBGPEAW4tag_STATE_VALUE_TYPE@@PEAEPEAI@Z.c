/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18006B5FC
 * Callers:
 *     _lambda_e0018aa6991928190e5b84fd7d506650_::operator() @ 0x180147454 (_lambda_e0018aa6991928190e5b84fd7d506650_--operator().c)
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
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v8; // edx
  int v9; // ebx
  unsigned int *v10; // r12
  WCHAR *v11; // rbx
  HKEY v12; // rcx
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  unsigned int v15; // esi
  unsigned int v16; // r15d
  int v17; // eax
  SIZE_T v18; // rdx
  int v19; // esi
  unsigned int v21; // r14d
  PVOID Heap; // r14
  LSTATUS v23; // eax
  unsigned int v24; // esi
  void *v25; // rcx
  size_t v26; // r8
  int v27; // eax
  WCHAR *v28; // rcx
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-38h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-38h]
  unsigned int v33; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+48h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  DWORD pdwType; // [rsp+B0h] [rbp+48h] BYREF
  char *v39; // [rsp+B8h] [rbp+50h]
  enum tag_STATE_VALUE_TYPE *v40; // [rsp+C0h] [rbp+58h]
  void *v41; // [rsp+C8h] [rbp+60h]

  v41 = a4;
  v40 = a3;
  v39 = a2;
  v8 = *((_DWORD *)this + 2);
  v34 = 0;
  pdwType = 0;
  v33 = 0;
  lpValue = 0LL;
  lpSubKey[0] = 0LL;
  v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v8,
         (unsigned __int16 **)lpSubKey,
         &v34,
         &v33,
         (unsigned __int16 **)&lpValue,
         &pdwType);
  if ( v9 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x195,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      (__int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    if ( lpValue )
      FreeEnvironmentStringsW((LPWCH)lpValue);
    if ( lpSubKey[0] )
      FreeEnvironmentStringsW((LPWCH)lpSubKey[0]);
    return (unsigned int)v9;
  }
  else
  {
    v10 = a5;
    v11 = (WCHAR *)lpSubKey[0];
    v12 = *(HKEY *)this;
    pdwType = 0;
    v13 = (WCHAR *)lpValue;
    v34 = *a5;
    LODWORD(a5) = v34;
    ValueW = RegGetValueW(v12, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, a4, (LPDWORD)&a5);
    v15 = ValueW;
    if ( ValueW > 0 )
      v15 = (unsigned __int16)ValueW | 0x80070000;
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024662 )
    {
      *v10 = 0;
      if ( v15 == -2147024894 )
      {
        if ( v13 )
          FreeEnvironmentStringsW(v13);
        if ( v11 )
          FreeEnvironmentStringsW(v11);
        return 2147946712LL;
      }
      else
      {
        Logging::LogReadSettingError((char *)v15);
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x1A5,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v15,
          (unsigned __int64)"RegGetValueW %ws depth %u",
          a2,
          pcbDataa);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A6,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v15);
        v21 = -2147024864;
        if ( v15 != -2147024864 )
          v21 = -2147009089;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A6,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v21);
        if ( v13 )
          FreeEnvironmentStringsW(v13);
        if ( v11 )
          FreeEnvironmentStringsW(v11);
        return v21;
      }
    }
    v16 = 8;
    if ( pdwType == 1 )
      v16 = 10;
    if ( (unsigned int)a5 < v16 )
    {
      v19 = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL);
      goto LABEL_20;
    }
    v17 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
    if ( (unsigned int)(v17 - 1) > 0x25 )
    {
      v19 = -2147024883;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1B5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL,
        (__int64)"IsValueTypeInRange",
        pvData);
      goto LABEL_10;
    }
    *(_DWORD *)v40 = v17;
    *v10 = v18 - v16;
    if ( (v15 & 0x80000000) == 0 )
    {
      if ( a4 || (_DWORD)v18 == v16 )
      {
LABEL_44:
        if ( v13 )
          FreeEnvironmentStringsW(v13);
        if ( v11 )
          FreeEnvironmentStringsW(v11);
        return 0LL;
      }
    }
    else if ( (unsigned int)v18 - v34 <= v16 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      if ( Heap )
      {
        v23 = RegGetValueW(*(HKEY *)this, v11, v13, 0xFFFFu, &pdwType, Heap, (LPDWORD)&a5);
        v24 = v23;
        if ( v23 > 0 )
          v24 = (unsigned __int16)v23 | 0x80070000;
        if ( (v24 & 0x80000000) != 0 )
        {
          *v10 = 0;
          if ( v24 == -2147024894 )
          {
            v19 = CommonHelper::ConvertToStateError(-2147024894, -2147009089);
            v28 = (WCHAR *)Heap;
            if ( v19 >= 0 )
            {
              FreeEnvironmentStringsW((LPWCH)Heap);
              v19 = 0;
              goto LABEL_10;
            }
          }
          else
          {
            Logging::LogReadSettingError((char *)v24);
            LODWORD(pcbDatab) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x1DC,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)v24,
              (unsigned __int64)"RegGetValueW %ws depth %u",
              v39,
              pcbDatab);
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1DD,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)v24);
            v27 = CommonHelper::ConvertToStateError(v24, -2147009089);
            v19 = v27;
            if ( v27 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1DD,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                (const char *)(unsigned int)v27);
            v28 = (WCHAR *)Heap;
          }
          FreeEnvironmentStringsW(v28);
LABEL_10:
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpValue);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpSubKey);
          return (unsigned int)v19;
        }
        v25 = v41;
        v26 = (unsigned int)a5 - v16;
        *v10 = v26;
        memcpy_0(v25, Heap, v26);
        FreeEnvironmentStringsW((LPWCH)Heap);
        goto LABEL_44;
      }
      v19 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1CE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap",
        pvData);
LABEL_20:
      if ( v13 )
        FreeEnvironmentStringsW(v13);
      if ( v11 )
        FreeEnvironmentStringsW(v11);
      return (unsigned int)v19;
    }
    if ( v13 )
      FreeEnvironmentStringsW(v13);
    if ( v11 )
      FreeEnvironmentStringsW(v11);
    return 2147942522LL;
  }
}
