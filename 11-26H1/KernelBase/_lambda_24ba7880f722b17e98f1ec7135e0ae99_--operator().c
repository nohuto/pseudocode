/*
 * XREFs of _lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator() @ 0x180149BAC
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18014ACD0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     AppContainerDeriveSidFromMoniker @ 0x1800A0920 (AppContainerDeriveSidFromMoniker.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?RtlFreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011492C (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-RtlFreeSid@@YAPEAX0@ZU-$integral_cons.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_24ba7880f722b17e98f1ec7135e0ae99_::operator()(__int64 a1)
{
  HKEY *v1; // rbx
  __int64 v3; // rdi
  unsigned int Key; // eax
  void **v6; // rcx
  void *v7; // rcx
  NTSTATUS v8; // eax
  signed int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  PVOID v12; // rsi
  NTSTATUS v13; // eax
  int v14; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS InformationAcl; // eax
  ULONG v17; // ebx
  ACL *v18; // rax
  ACL *v19; // rdi
  NTSTATUS Acl; // eax
  __int64 v21; // rcx
  NTSTATUS v22; // eax
  int v23; // eax
  ULONG v24; // ebx
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  PVOID v27; // rax
  void *v28; // rbx
  NTSTATUS SecurityDescriptor; // eax
  int v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  SECURITY_DESCRIPTOR_CONTROL v33; // r8
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  char *v36; // [rsp+28h] [rbp-61h]
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp-39h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+51h] [rbp-38h] BYREF
  PSID pSid; // [rsp+58h] [rbp-31h] BYREF
  ACL *v40; // [rsp+60h] [rbp-29h] BYREF
  WORD Control[2]; // [rsp+68h] [rbp-21h] BYREF
  ULONG Length; // [rsp+6Ch] [rbp-1Dh] BYREF
  PVOID v43; // [rsp+70h] [rbp-19h] BYREF
  ULONG Revision; // [rsp+78h] [rbp-11h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-9h] BYREF
  PVOID Ace; // [rsp+88h] [rbp-1h] BYREF
  PVOID Heap; // [rsp+90h] [rbp+7h] BYREF
  _QWORD Information[2]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v1 = *(HKEY **)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 24);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    v1,
    0LL);
  Key = RegCreateKeyExInternalW(
          **(void ***)a1,
          **(const WCHAR ***)(a1 + 8),
          0,
          0LL,
          0,
          983103,
          0LL,
          (__int64)v1,
          v3,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x52C,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)Key,
             (__int64)"RegCreateKeyEx",
             v36);
  if ( **(_DWORD **)(a1 + 24) == 1 )
  {
    v6 = *(void ***)(a1 + 16);
    memset(Information, 0, 12);
    Dacl = 0LL;
    v7 = *v6;
    Length = 0;
    v8 = NtQuerySecurityObject(v7, 4u, 0LL, 0, &Length);
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( v10 >= 0 )
    {
      v10 = -2147023537;
      v11 = 1353LL;
LABEL_8:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v11,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v10,
        (__int64)"statusNtQuerySecutiryObject",
        v36);
      return (unsigned int)v10;
    }
    if ( v10 != -2147024774 )
    {
      v11 = 1355LL;
      goto LABEL_8;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v12 = Heap;
    if ( !Heap )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x552,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap",
        v36);
      goto LABEL_57;
    }
    v13 = NtQuerySecurityObject(**(HANDLE **)(a1 + 16), 4u, Heap, Length, &Length);
    if ( v13 < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x557,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v13,
              (__int64)"NtQuerySecurityObject",
              v36);
LABEL_15:
      v10 = v14;
LABEL_57:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Heap);
      return (unsigned int)v10;
    }
    DaclPresent[0] = 0;
    DaclDefaulted = 0;
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v12, DaclPresent, &Dacl, &DaclDefaulted);
    if ( DaclSecurityDescriptor < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x55D,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)DaclSecurityDescriptor,
              (__int64)"RtlGetDaclSecurityDescriptor",
              v36);
      goto LABEL_15;
    }
    if ( !Dacl )
    {
      v10 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x560,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (__int64)"RtlGetDaclSecurityDescriptor",
        v36);
      goto LABEL_57;
    }
    LODWORD(Information[0]) = 0;
    *(_QWORD *)((char *)Information + 4) = 8LL;
    InformationAcl = RtlQueryInformationAcl(Dacl, Information, 0xCu, AclSizeInformation);
    if ( InformationAcl < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x569,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)InformationAcl,
              (__int64)"RtlQueryInformationAcl",
              v36);
      goto LABEL_15;
    }
    v17 = HIDWORD(Information[0]) + 80;
    v18 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(HIDWORD(Information[0]) + 80));
    v40 = v18;
    v19 = v18;
    if ( !v18 )
    {
      LODWORD(v36) = v17;
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x572,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap %u",
        v36);
      goto LABEL_55;
    }
    Acl = RtlCreateAcl(v18, v17, 2u);
    if ( Acl < 0 )
    {
      LODWORD(v36) = v17;
      v10 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x576,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)Acl,
              (__int64)"RtlCreateAcl %u",
              v36);
LABEL_55:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v40);
      goto LABEL_57;
    }
    v21 = *(_QWORD *)(a1 + 32);
    pSid = 0LL;
    v10 = AppContainerDeriveSidFromMoniker(*(char **)(v21 + 24), &pSid);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x57B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v10,
        (__int64)"AppContainerDeriveSidFromMoniker",
        v36);
LABEL_27:
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
      goto LABEL_55;
    }
    v22 = RtlAddAccessAllowedAceEx(v19, 2u, 0, 1u, pSid);
    if ( v22 < 0 )
    {
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x580,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v22,
              (__int64)"RtlAddAccessAllowedAceEx",
              v36);
LABEL_30:
      v10 = v23;
      goto LABEL_27;
    }
    v24 = 0;
    if ( LODWORD(Information[0]) )
    {
      while ( 1 )
      {
        Ace = 0LL;
        v25 = RtlGetAce(Dacl, v24, &Ace);
        if ( v25 < 0 )
          break;
        v26 = RtlAddAce(v19, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
        if ( v26 < 0 )
        {
          LODWORD(v36) = v24;
          v23 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x592,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v26,
                  (__int64)"RtlAddAce %lu",
                  v36);
          goto LABEL_30;
        }
        if ( ++v24 >= LODWORD(Information[0]) )
          goto LABEL_35;
      }
      LODWORD(v36) = v24;
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x58E,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v25,
              (__int64)"RtlGetAce %lu",
              v36);
      goto LABEL_30;
    }
LABEL_35:
    v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    v43 = v27;
    v28 = v27;
    if ( !v27 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x598,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (__int64)"RtlAllocateHeap",
        v36);
      goto LABEL_53;
    }
    SecurityDescriptor = RtlCreateSecurityDescriptor(v27, 1u);
    if ( SecurityDescriptor < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x59C,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)SecurityDescriptor,
              (__int64)"RtlCreateSecurityDescriptor",
              v36);
LABEL_38:
      v10 = v30;
LABEL_53:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v43);
      goto LABEL_27;
    }
    v31 = RtlSetDaclSecurityDescriptor(v28, 1u, v19, 0);
    if ( v31 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A0,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v31,
              (__int64)"RtlSetDaclSecurityDescriptor",
              v36);
      goto LABEL_38;
    }
    Control[0] = 0;
    Revision = 0;
    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(v12, Control, &Revision);
    if ( ControlSecurityDescriptor < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A8,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)ControlSecurityDescriptor,
              (__int64)"RtlGetControlSecurityDescriptor",
              v36);
      goto LABEL_38;
    }
    v33 = ((Control[0] & 0x400) != 0 ? 0x400 : 0) | ((Control[0] & 0x100) != 0 ? 0x100 : 0);
    v34 = RtlSetControlSecurityDescriptor(v28, v33, v33);
    if ( v34 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5AF,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v34,
              (__int64)"RtlSetControlSecurityDescriptor",
              v36);
      goto LABEL_38;
    }
    v35 = NtSetSecurityObject(**(HANDLE **)(a1 + 16), 4u, v28);
    if ( v35 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5B3,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v35,
              (__int64)"NtSetSecurityObject",
              v36);
      goto LABEL_38;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v43);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * RtlFreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v40);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Heap);
  }
  return 0LL;
}
