/*
 * XREFs of _lambda_1e46b86d817732201322cb5038af5bad_::operator() @ 0x180140D5C
 * Callers:
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F3C (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180085F80 (AppContainerDeriveSidFromMoniker.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92E8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180113750 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_1e46b86d817732201322cb5038af5bad_::operator()(__int64 a1)
{
  HKEY *v1; // rsi
  HKEY *v3; // rax
  _DWORD *v4; // rbx
  unsigned int Key; // eax
  HKEY v7; // rcx
  NTSTATUS v8; // eax
  signed int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edi
  PSECURITY_DESCRIPTOR v12; // rbx
  NTSTATUS v13; // eax
  unsigned int v14; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v16; // eax
  ULONG v17; // edi
  ACL *Heap; // rax
  ACL *v19; // rbx
  NTSTATUS Acl; // eax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  unsigned int v23; // eax
  ULONG v24; // edi
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  PVOID v27; // rax
  void *v28; // rbx
  NTSTATUS v29; // eax
  unsigned int v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  char *v35; // [rsp+30h] [rbp-41h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-19h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+59h] [rbp-18h] BYREF
  PACL v38; // [rsp+60h] [rbp-11h] BYREF
  PSID pSid; // [rsp+68h] [rbp-9h] BYREF
  WORD Control[2]; // [rsp+70h] [rbp-1h] BYREF
  ULONG Length; // [rsp+74h] [rbp+3h] BYREF
  PVOID v42; // [rsp+78h] [rbp+7h] BYREF
  ULONG Revision; // [rsp+80h] [rbp+Fh] BYREF
  PACL Dacl; // [rsp+88h] [rbp+17h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+90h] [rbp+1Fh] BYREF
  PVOID Ace; // [rsp+98h] [rbp+27h] BYREF
  ULONG Information; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v48; // [rsp+A4h] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = *(HKEY **)(a1 + 16);
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v1);
  v4 = *(_DWORD **)(a1 + 24);
  Key = RegCreateKeyExInternalW(**(void ***)a1, **(const WCHAR ***)(a1 + 8), 0, 0LL, 0, 0xF003Fu, 0LL, v3, (__int64)v4);
  if ( Key )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x52C,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)Key,
             (unsigned __int64)"RegCreateKeyEx",
             v35);
  if ( *v4 == 1 )
  {
    v7 = *v1;
    Dacl = 0LL;
    Length = 0;
    v8 = NtQuerySecurityObject(v7, 4u, 0LL, 0, &Length);
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
    v10 = v9;
    if ( v9 > 0 )
      v10 = (unsigned __int16)v9 | 0x80070000;
    if ( (v10 & 0x80000000) == 0 )
    {
      v11 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x549,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (unsigned __int64)"statusNtQuerySecutiryObject",
        v35);
      return v11;
    }
    if ( v10 != -2147024774 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x54B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v10,
        (unsigned __int64)"statusNtQuerySecutiryObject",
        v35);
      return v10;
    }
    SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
    v12 = SecurityDescriptor;
    if ( !SecurityDescriptor )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x552,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap",
        v35);
LABEL_55:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&SecurityDescriptor);
      return v11;
    }
    v13 = NtQuerySecurityObject(*v1, 4u, SecurityDescriptor, Length, &Length);
    if ( v13 < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x557,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v13,
              (unsigned __int64)"NtQuerySecurityObject",
              v35);
LABEL_15:
      v11 = v14;
      goto LABEL_55;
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
              (unsigned __int64)"RtlGetDaclSecurityDescriptor",
              v35);
      goto LABEL_15;
    }
    if ( !Dacl )
    {
      v11 = -2147023537;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x560,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007054FLL,
        (unsigned __int64)"RtlGetDaclSecurityDescriptor",
        v35);
      goto LABEL_55;
    }
    Information = 0;
    v48 = 8LL;
    v16 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
    if ( v16 < 0 )
    {
      v14 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x569,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v16,
              (unsigned __int64)"RtlQueryInformationAcl",
              v35);
      goto LABEL_15;
    }
    v17 = v48 + 80;
    Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v48 + 80));
    v38 = Heap;
    v19 = Heap;
    if ( !Heap )
    {
      LODWORD(v35) = v17;
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x572,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap %u",
        v35);
LABEL_54:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v38);
      goto LABEL_55;
    }
    Acl = RtlCreateAcl(Heap, v17, 2u);
    if ( Acl < 0 )
    {
      LODWORD(v35) = v17;
      v11 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x576,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)Acl,
              (unsigned __int64)"RtlCreateAcl %u",
              v35);
      goto LABEL_54;
    }
    v21 = *(_QWORD *)(a1 + 32);
    pSid = 0LL;
    v11 = AppContainerDeriveSidFromMoniker(*(char **)(v21 + 24), &pSid);
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x57B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)v11,
        (unsigned __int64)"AppContainerDeriveSidFromMoniker",
        v35);
LABEL_53:
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
      goto LABEL_54;
    }
    v22 = RtlAddAccessAllowedAceEx(v19, 2u, 0, 1u, pSid);
    if ( v22 < 0 )
    {
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x580,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v22,
              (unsigned __int64)"RtlAddAccessAllowedAceEx",
              v35);
LABEL_31:
      v11 = v23;
      goto LABEL_53;
    }
    v24 = 0;
    if ( Information )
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
          LODWORD(v35) = v24;
          v23 = wil::details::in1diag3::Return_NtStatusMsg(
                  retaddr,
                  (void *)0x592,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v26,
                  (unsigned __int64)"RtlAddAce %lu",
                  v35);
          goto LABEL_31;
        }
        if ( ++v24 >= Information )
          goto LABEL_36;
      }
      LODWORD(v35) = v24;
      v23 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x58E,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v25,
              (unsigned __int64)"RtlGetAce %lu",
              v35);
      goto LABEL_31;
    }
LABEL_36:
    v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
    v42 = v27;
    v28 = v27;
    if ( !v27 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x598,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"RtlAllocateHeap",
        v35);
LABEL_52:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
      goto LABEL_53;
    }
    v29 = RtlCreateSecurityDescriptor(v27, 1u);
    if ( v29 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x59C,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v29,
              (unsigned __int64)"RtlCreateSecurityDescriptor",
              v35);
LABEL_51:
      v11 = v30;
      goto LABEL_52;
    }
    v31 = RtlSetDaclSecurityDescriptor(v28, 1u, v38, 0);
    if ( v31 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A0,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v31,
              (unsigned __int64)"RtlSetDaclSecurityDescriptor",
              v35);
      goto LABEL_51;
    }
    Control[0] = 0;
    Revision = 0;
    ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(SecurityDescriptor, Control, &Revision);
    if ( ControlSecurityDescriptor < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5A8,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)ControlSecurityDescriptor,
              (unsigned __int64)"RtlGetControlSecurityDescriptor",
              v35);
      goto LABEL_51;
    }
    v33 = RtlSetControlSecurityDescriptor(v28, Control[0] & 0x500, Control[0] & 0x500);
    if ( v33 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5AF,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v33,
              (unsigned __int64)"RtlSetControlSecurityDescriptor",
              v35);
      goto LABEL_51;
    }
    v34 = NtSetSecurityObject(*v1, 4u, v28);
    if ( v34 < 0 )
    {
      v30 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x5B3,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v34,
              (unsigned __int64)"NtSetSecurityObject",
              v35);
      goto LABEL_51;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v42);
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v38);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&SecurityDescriptor);
  }
  return 0LL;
}
