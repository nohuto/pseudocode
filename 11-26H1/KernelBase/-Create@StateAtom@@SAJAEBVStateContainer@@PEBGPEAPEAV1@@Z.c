/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80
 * Callers:
 *     _lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator() @ 0x180145DE0 (_lambda_285a010f9e80a91ad37f30f1bee8a5ef_--operator().c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800694D0 (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18006AB30 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ??2StateAtom@@SAPEAX_K@Z @ 0x18006AC20 (--2StateAtom@@SAPEAX_K@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, char *a2, struct StateAtom **a3)
{
  int v6; // edx
  unsigned int v7; // eax
  WCHAR *v8; // rbx
  WCHAR *v9; // rdi
  HKEY v10; // rcx
  int ValueW; // eax
  int v12; // eax
  int v13; // r15d
  int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // ebx
  const char *v18; // rax
  __int64 v19; // rdx
  PVOID v20; // r15
  PVOID pvData; // rax
  int v22; // eax
  int v23; // eax
  int v24; // esi
  int v25; // eax
  DWORD v26; // esi
  DWORD v27; // eax
  unsigned int v28; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  DWORD v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+40h] [rbp-30h]
  unsigned int v32; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v36; // [rsp+C0h] [rbp+50h] BYREF
  DWORD pdwType; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v16 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return v16;
  }
  v6 = *((_DWORD *)a1 + 2);
  v32 = 0;
  v36 = 0;
  pdwType = 0;
  lpValue[0] = 0LL;
  lpSubKey = 0LL;
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v6,
         (unsigned __int16 **)&lpSubKey,
         &v32,
         &pdwType,
         (unsigned __int16 **)lpValue,
         &v36);
  if ( v7 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v16 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v7,
            (unsigned int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
    if ( lpSubKey )
      FreeEnvironmentStringsW((LPWCH)lpSubKey);
    if ( lpValue[0] )
      FreeEnvironmentStringsW((LPWCH)lpValue[0]);
    return v16;
  }
  v8 = (WCHAR *)lpValue[0];
  v9 = (WCHAR *)lpSubKey;
  v10 = *(HKEY *)a1;
  pdwType = 0;
  v36 = 0;
  ValueW = RegGetValueW(v10, lpSubKey, lpValue[0], 0xFFFFu, &pdwType, 0LL, &v36);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v12 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x46,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)ValueW,
          (int)"RegGetValueW %ws key %ws name %ws",
          a2,
          v9,
          v8);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v12);
    v14 = CommonHelper::ConvertToStateError(v13, -2147009085);
    v15 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x47,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v14);
    goto LABEL_16;
  }
  if ( pdwType - 100000001 > 0x24 )
  {
    v30 = pdwType;
    v18 = "IsRegValueTypeInRange %ws %ws %ws %u";
    v19 = 75LL;
    v15 = -2147024883;
LABEL_15:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v15,
      (__int64)v18,
      a2,
      v9,
      v8,
      v30);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpValue);
    return v15;
  }
  if ( pdwType != 100000013 )
  {
    v30 = pdwType;
    v18 = "Path %ws key %ws name %ws type %u";
    v19 = 79LL;
    v15 = -2147023267;
    goto LABEL_15;
  }
  v20 = StateAtom::operator new();
  if ( !v20 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (__int64)"new %ws",
      a2);
    goto LABEL_16;
  }
  *(_QWORD *)v20 = 0LL;
  *((_DWORD *)v20 + 2) = 0;
  *((_QWORD *)v20 + 2) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)v20 + 3);
  v32 = v36;
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
  *((_QWORD *)v20 + 2) = pvData;
  if ( !pvData )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x55,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %ws",
      a2);
    StateAtom::`scalar deleting destructor'((StateAtom *)v20);
    if ( v9 )
      FreeEnvironmentStringsW(v9);
    if ( v8 )
      FreeEnvironmentStringsW(v8);
    return v15;
  }
  v22 = RegGetValueW(*(HKEY *)a1, v9, v8, 0xFFFFu, &pdwType, pvData, &v36);
  if ( v22 > 0 )
    v22 = (unsigned __int16)v22 | 0x80070000;
  v23 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v22,
          (int)"RegGetValueW %ws %ws %ws %u",
          a2,
          v9,
          v8,
          v32);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v23);
    v25 = CommonHelper::ConvertToStateError(v24, -2147009085);
    v15 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v25);
    StateAtom::`scalar deleting destructor'((StateAtom *)v20);
    goto LABEL_16;
  }
  v26 = v36;
  v27 = v36 - 8;
  *((_DWORD *)v20 + 1) = v36 - 8;
  *(_DWORD *)v20 = v27;
  *((_DWORD *)v20 + 2) = v26;
  v28 = StateAtom::ValidateSettingNodes((_RTL_SRWLOCK *)v20);
  LODWORD(v31) = v26;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x63,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)v28,
    (int)"ValidateSettingNodes %ws key %ws name %ws size %u",
    a2,
    v9,
    v8,
    v31);
  *a3 = (struct StateAtom *)v20;
  if ( v9 )
    FreeEnvironmentStringsW(v9);
  if ( v8 )
    FreeEnvironmentStringsW(v8);
  return 0LL;
}
