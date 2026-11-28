/*
 * XREFs of ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACF04
 * Callers:
 *     _lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator() @ 0x18013CD0C (_lambda_285a010f9e80a91ad37f30f1bee8a5ef_--operator().c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ??2StateAtom@@SAPEAX_K@Z @ 0x1800AD384 (--2StateAtom@@SAPEAX_K@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x1800AD45C (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800F6BF0 (--_GStateAtom@@QEAAPEAXI@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 */

__int64 __fastcall StateAtom::Create(const struct StateContainer *a1, const char *a2, DWORD **a3)
{
  int v5; // edx
  unsigned int v6; // eax
  LPCWSTR v7; // rbx
  LPCWSTR v8; // rdi
  HKEY v9; // rcx
  int ValueW; // eax
  int v11; // eax
  unsigned __int64 v12; // rcx
  int v13; // esi
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // edx
  void *v18; // rax
  DWORD *v19; // r15
  PVOID pvData; // rax
  WCHAR *v21; // rbx
  WCHAR *v22; // rdi
  DWORD v23; // esi
  int v24; // eax
  int v25; // eax
  int v26; // esi
  DWORD v27; // esi
  DWORD v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // edx
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPCWSTR v35; // [rsp+38h] [rbp-38h]
  LPCWSTR v36; // [rsp+38h] [rbp-38h]
  __int64 v37; // [rsp+40h] [rbp-30h]
  DWORD v38; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-1Ch] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v44; // [rsp+C8h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL);
    return v15;
  }
  v5 = *((_DWORD *)a1 + 2);
  v39 = 0;
  v44 = 0;
  v38 = 0;
  lpValue[0] = 0LL;
  lpSubKey = 0LL;
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v5,
         (unsigned __int16 **)&lpSubKey,
         &v39,
         &v38,
         (unsigned __int16 **)lpValue,
         &v44);
  if ( v6 )
  {
    LODWORD(pcbData) = *((_DWORD *)a1 + 2);
    v15 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x3F,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
            (const char *)v6,
            (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws %u",
            a2,
            pcbData);
LABEL_10:
    if ( lpSubKey )
      FreeEnvironmentStringsW((LPWCH)lpSubKey);
    if ( lpValue[0] )
      FreeEnvironmentStringsW((LPWCH)lpValue[0]);
    return v15;
  }
  v7 = lpValue[0];
  v8 = lpSubKey;
  v9 = *(HKEY *)a1;
  v38 = 0;
  v44 = 0;
  ValueW = RegGetValueW(v9, lpSubKey, lpValue[0], 0xFFFFu, &v38, 0LL, &v44);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v11 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x46,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)ValueW,
          (int)"RegGetValueW %ws key %ws name %ws",
          a2,
          v8,
          v7);
  v13 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v11,
      pdwType);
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
  if ( v38 - 100000001 > 0x24 )
  {
    v35 = v7;
    v15 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000DLL,
      (int)"IsRegValueTypeInRange %ws %ws %ws %u",
      a2,
      v8,
      v35,
      v38);
LABEL_16:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpValue);
    return v15;
  }
  if ( v38 != 100000013 )
  {
    v36 = v7;
    v15 = -2147023267;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007065DLL,
      (int)"Path %ws key %ws name %ws type %u",
      a2,
      v8,
      v36,
      v38);
    goto LABEL_16;
  }
  v18 = StateAtom::operator new(v12);
  v19 = (DWORD *)v18;
  if ( !v18 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"new %ws",
      a2);
    goto LABEL_16;
  }
  *(_QWORD *)v18 = 0LL;
  *((_DWORD *)v18 + 2) = 0;
  *((_QWORD *)v18 + 2) = 0LL;
  RtlInitializeSRWLock((PRTL_SRWLOCK)v18 + 3);
  pvData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
  *((_QWORD *)v19 + 2) = pvData;
  if ( !pvData )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x55,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %ws",
      a2);
    StateAtom::`scalar deleting destructor'(v19, v16);
    goto LABEL_10;
  }
  v21 = (WCHAR *)lpValue[0];
  v22 = (WCHAR *)lpSubKey;
  v23 = v44;
  v24 = RegGetValueW(*(HKEY *)a1, lpSubKey, lpValue[0], 0xFFFFu, &v38, pvData, &v44);
  if ( v24 > 0 )
    v24 = (unsigned __int16)v24 | 0x80070000;
  v25 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x59,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)v24,
          (int)"RegGetValueW %ws %ws %ws %u",
          a2,
          v22,
          v21,
          v23);
  v26 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v25,
      pdwTypea);
    v30 = CommonHelper::ConvertToStateError(v26, -2147009085);
    v15 = v30;
    if ( v30 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)v30);
    StateAtom::`scalar deleting destructor'(v19, v31);
    goto LABEL_16;
  }
  v27 = v44;
  v28 = v44 - 8;
  v19[1] = v44 - 8;
  *v19 = v28;
  v19[2] = v27;
  v29 = StateAtom::ValidateSettingNodes((StateAtom *)v19);
  LODWORD(v37) = v27;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x63,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)v29,
    (int)"ValidateSettingNodes %ws key %ws name %ws size %u",
    a2,
    v22,
    v21,
    v37);
  *a3 = v19;
  if ( v22 )
    FreeEnvironmentStringsW(v22);
  if ( v21 )
    FreeEnvironmentStringsW(v21);
  return 0LL;
}
