/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18009C7A0
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180156000 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AddAccessAllowedAceEx @ 0x18009C450 (AddAccessAllowedAceEx.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     SetSecurityDescriptorOwner @ 0x18009C740 (SetSecurityDescriptorOwner.c)
 *     SetSecurityDescriptorGroup @ 0x18009C770 (SetSecurityDescriptorGroup.c)
 *     CreateWellKnownSid @ 0x18009D140 (CreateWellKnownSid.c)
 *     SetSecurityDescriptorDacl @ 0x18009D670 (SetSecurityDescriptorDacl.c)
 *     InitializeSecurityDescriptor @ 0x18009D6A0 (InitializeSecurityDescriptor.c)
 *     InitializeAcl @ 0x18009D6D0 (InitializeAcl.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18009DAAC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE528 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
        const struct _GUID *a1,
        void *a2,
        void *a3,
        void *a4,
        DWORD AccessMask,
        unsigned int *a6,
        void **a7,
        char *a8)
{
  int v11; // ebx
  int v12; // eax
  int LastError; // esi
  const char *v14; // r9
  int v15; // eax
  PSID v16; // rdi
  const char *v17; // r9
  int v18; // eax
  PSID v19; // r14
  const char *v20; // r9
  ULONG v21; // eax
  ULONG v22; // eax
  ULONG v23; // eax
  ULONG v24; // eax
  ULONG v25; // ebx
  unsigned int v26; // esi
  DWORD v27; // ebx
  unsigned int v28; // eax
  int v29; // eax
  PSECURITY_DESCRIPTOR v30; // rbx
  const char *v31; // r9
  int v32; // eax
  ACL *v33; // rsi
  const char *v34; // r9
  PSID v35; // r12
  int v36; // r12d
  int v37; // eax
  int v38; // eax
  PSECURITY_DESCRIPTOR v39; // rbx
  PSECURITY_DESCRIPTOR v40; // rdi
  __int64 v42; // rdx
  int LastErrorMsg; // eax
  int v44; // r15d
  PSECURITY_DESCRIPTOR v45; // rcx
  PSID v46; // rcx
  PSID v47; // rcx
  PSECURITY_DESCRIPTOR v48; // rcx
  PACL v49; // rcx
  ULONG v50; // eax
  ULONG v51; // eax
  bool v52; // sf
  const char *v53; // [rsp+20h] [rbp-91h]
  const char *v54; // [rsp+20h] [rbp-91h]
  char *v55; // [rsp+28h] [rbp-89h]
  char *v56; // [rsp+28h] [rbp-89h]
  __int64 v57; // [rsp+30h] [rbp-81h]
  PSID v58; // [rsp+40h] [rbp-71h] BYREF
  PSID Sid; // [rsp+48h] [rbp-69h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-61h] BYREF
  PSID pSid; // [rsp+58h] [rbp-59h] BYREF
  PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor; // [rsp+60h] [rbp-51h] BYREF
  __int64 (__fastcall **v63)(); // [rsp+70h] [rbp-41h] BYREF
  _QWORD v64[3]; // [rsp+78h] [rbp-39h] BYREF
  int v65; // [rsp+90h] [rbp-21h]
  __int64 v66; // [rsp+98h] [rbp-19h]
  char v67; // [rsp+A0h] [rbp-11h]
  const struct _GUID **v68; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]
  const struct _GUID *v70; // [rsp+100h] [rbp+4Fh] BYREF
  PSID pOwner; // [rsp+108h] [rbp+57h]
  DWORD cbSid; // [rsp+110h] [rbp+5Fh] BYREF
  PACL pAcl; // [rsp+118h] [rbp+67h] BYREF

  pOwner = a2;
  v70 = a1;
  v63 = off_1801AD098;
  v64[0] = 0LL;
  v64[1] = &v63;
  v64[2] = 0LL;
  v65 = 0;
  v66 = 0LL;
  v67 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v64);
  pSid = 0LL;
  v68 = &v70;
  cbSid = 68;
  v11 = (a4 != 0LL) + 5;
  if ( !a3 )
    v11 = (a4 != 0LL) + 4;
  v12 = Common::GlobalHeap::Alloc(0x44uLL, &pSid);
  LastError = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_35;
  }
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1B0,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v14);
    goto LABEL_35;
  }
  cbSid = 68;
  Sid = 0LL;
  v15 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
  LastError = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_43;
  }
  v16 = Sid;
  if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1B9,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v17);
LABEL_51:
    v46 = v16;
    goto LABEL_44;
  }
  v58 = 0LL;
  cbSid = 68;
  v18 = Common::GlobalHeap::Alloc(0x44uLL, &v58);
  LastError = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v18);
    v47 = v58;
LABEL_50:
    Common::GlobalHeap::Free(v47);
    goto LABEL_51;
  }
  v19 = v58;
  if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, v58, &cbSid) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1C2,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v20);
LABEL_56:
    v47 = v19;
    goto LABEL_50;
  }
  pAcl = 0LL;
  cbSid = 12 * v11 + 8;
  v21 = RtlLengthSid(v16);
  cbSid += v21;
  v22 = RtlLengthSid(v19);
  cbSid += v22;
  v23 = RtlLengthSid(pSid);
  cbSid += v23;
  v24 = RtlLengthSid(a2);
  v25 = v24 + cbSid;
  cbSid += v24;
  if ( a4 )
  {
    v50 = RtlLengthSid(a4);
    v25 = v50 + cbSid;
    cbSid += v50;
  }
  if ( a3 )
  {
    v51 = RtlLengthSid(a3);
    v25 = v51 + cbSid;
  }
  v26 = AccessMask;
  v27 = (v25 + 3) & 0xFFFFFFFC;
  cbSid = v27;
  v28 = StringCchPrintfA(
          a8,
          0x104uLL,
          "CreateAppContainerKeySD %ul mask 0x%0x %d %d ",
          v27,
          AccessMask,
          a3 != 0LL,
          a4 != 0LL);
  LODWORD(v57) = v26;
  LODWORD(v55) = v27;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x1DA,
    (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v28,
    (int)"StringCchPrintf %ul 0x%0x",
    v55,
    v57);
  pSecurityDescriptor = 0LL;
  v29 = Common::GlobalHeap::Alloc(0x28uLL, &pSecurityDescriptor);
  LastError = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DD,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v29);
    v48 = pSecurityDescriptor;
LABEL_54:
    Common::GlobalHeap::Free(v48);
    v49 = 0LL;
LABEL_55:
    Common::GlobalHeap::Free(v49);
    goto LABEL_56;
  }
  v30 = pSecurityDescriptor;
  if ( !InitializeSecurityDescriptor(pSecurityDescriptor, 1u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1DE,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  v31);
    v48 = v30;
    goto LABEL_54;
  }
  v32 = Common::GlobalHeap::Alloc(cbSid, (void **)&pAcl);
  LastError = v32;
  if ( v32 < 0 )
  {
    LODWORD(v56) = cbSid;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1E1,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v32,
      (int)"Size %u",
      v56);
    Common::GlobalHeap::Free(v30);
    v49 = pAcl;
    goto LABEL_55;
  }
  v33 = pAcl;
  if ( !InitializeAcl(pAcl, cbSid, 2u) )
  {
    LODWORD(v53) = cbSid;
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x1E2,
                     (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     "Size %u",
                     v53);
    goto LABEL_40;
  }
  if ( !AddAccessAllowedAceEx(v33, 2u, 3u, 0xF003Fu, pSid) )
  {
    v42 = 489LL;
    goto LABEL_39;
  }
  if ( !AddAccessAllowedAceEx(v33, 2u, 3u, 0x20019u, v19) )
  {
    v42 = 496LL;
    goto LABEL_39;
  }
  if ( !AddAccessAllowedAceEx(v33, 2u, 3u, 0xF003Fu, v16) )
  {
    v42 = 503LL;
    goto LABEL_39;
  }
  if ( !AddAccessAllowedAceEx(v33, 2u, 3u, 0xF003Fu, pOwner) )
  {
    v42 = 510LL;
    goto LABEL_39;
  }
  if ( a3 && !AddAccessAllowedAceEx(v33, 2u, 3u, 0xF003Fu, a3) )
  {
    v42 = 519LL;
    goto LABEL_39;
  }
  if ( a4 && !AddAccessAllowedAceEx(v33, 2u, 3u, AccessMask, a4) )
  {
    v42 = 529LL;
LABEL_39:
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v42,
                     (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v34);
LABEL_40:
    v44 = LastErrorMsg;
    Common::GlobalHeap::Free(v30);
    Common::GlobalHeap::Free(v33);
    Common::GlobalHeap::Free(v19);
    Common::GlobalHeap::Free(v16);
    LastError = v44;
    goto LABEL_35;
  }
  if ( !SetSecurityDescriptorDacl(v30, 1, v33, 0) )
  {
    v42 = 533LL;
    goto LABEL_39;
  }
  v35 = pOwner;
  if ( !SetSecurityDescriptorOwner(v30, pOwner, 0) )
  {
    v42 = 534LL;
    goto LABEL_39;
  }
  if ( !SetSecurityDescriptorGroup(v30, v35, 0) )
  {
    v42 = 535LL;
    goto LABEL_39;
  }
  cbSid = 0;
  v36 = -1073741811;
  if ( !v30 )
  {
    v37 = -1073741811;
LABEL_30:
    BaseSetLastNTError(v37);
    LastError = NtCurrentTeb()->LastErrorValue;
    if ( LastError == 122 )
    {
      SelfRelativeSecurityDescriptor = 0LL;
      v38 = Common::GlobalHeap::Alloc(cbSid, &SelfRelativeSecurityDescriptor);
      LastError = v38;
      if ( v38 >= 0 )
      {
        v39 = pSecurityDescriptor;
        v40 = SelfRelativeSecurityDescriptor;
        if ( pSecurityDescriptor )
        {
          v36 = RtlAbsoluteToSelfRelativeSD(pSecurityDescriptor, SelfRelativeSecurityDescriptor, &cbSid);
          if ( v36 >= 0 )
          {
            *a6 = -2147483641;
            *a7 = v40;
            Common::GlobalHeap::Free(0LL);
            Common::GlobalHeap::Free(v39);
            Common::GlobalHeap::Free(pAcl);
            Common::GlobalHeap::Free(v58);
            Common::GlobalHeap::Free(Sid);
            LastError = 0;
            goto LABEL_35;
          }
        }
        BaseSetLastNTError(v36);
        LODWORD(v54) = cbSid;
        LastError = wil::details::in1diag3::Return_GetLastErrorMsg(
                      retaddr,
                      (void *)0x224,
                      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      "Size %u",
                      v54);
        Common::GlobalHeap::Free(v40);
        v45 = v39;
        goto LABEL_42;
      }
      LODWORD(v56) = cbSid;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x223,
        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v38,
        (int)"Size %u",
        v56);
      Common::GlobalHeap::Free(SelfRelativeSecurityDescriptor);
    }
    else
    {
      v52 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v52 = LastError < 0;
      }
      if ( v52 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x220,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)LastError);
    }
    v45 = pSecurityDescriptor;
LABEL_42:
    Common::GlobalHeap::Free(v45);
    Common::GlobalHeap::Free(pAcl);
    Common::GlobalHeap::Free(v58);
LABEL_43:
    v46 = Sid;
LABEL_44:
    Common::GlobalHeap::Free(v46);
    goto LABEL_35;
  }
  v37 = RtlAbsoluteToSelfRelativeSD(v30, 0LL, &cbSid);
  if ( v37 < 0 )
    goto LABEL_30;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21E,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)0x80070001LL);
  Common::GlobalHeap::Free(v30);
  Common::GlobalHeap::Free(v33);
  Common::GlobalHeap::Free(v19);
  Common::GlobalHeap::Free(v16);
  LastError = -2147024895;
LABEL_35:
  Common::GlobalHeap::Free(pSid);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v64);
  return (unsigned int)LastError;
}
