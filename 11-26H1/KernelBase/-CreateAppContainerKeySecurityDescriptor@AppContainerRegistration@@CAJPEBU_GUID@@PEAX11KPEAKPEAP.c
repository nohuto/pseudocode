/*
 * XREFs of ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800BA2C0
 * Callers:
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGPEAXPEAV34@PEAG@Z @ 0x180123DB0 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@AEAVRegistryKey@Common@@PEBGP.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180099FC0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     AddAccessAllowedAceEx @ 0x1800BAA60 (AddAccessAllowedAceEx.c)
 *     CreateWellKnownSid @ 0x1800BAE20 (CreateWellKnownSid.c)
 *     InitializeSecurityDescriptor @ 0x1800BB1B0 (InitializeSecurityDescriptor.c)
 *     SetSecurityDescriptorDacl @ 0x1800BB1E0 (SetSecurityDescriptorDacl.c)
 *     InitializeAcl @ 0x1800BB210 (InitializeAcl.c)
 *     SetSecurityDescriptorGroup @ 0x1800BB240 (SetSecurityDescriptorGroup.c)
 *     SetSecurityDescriptorOwner @ 0x1800BB270 (SetSecurityDescriptorOwner.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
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
  int v10; // edi
  int v11; // eax
  PSID v12; // r15
  int LastError; // r14d
  const char *v14; // r9
  __int64 v15; // rdx
  int LastErrorMsg; // eax
  ACL *v17; // rcx
  PSID v18; // rcx
  PSID v19; // rcx
  int v21; // eax
  PSID v22; // rbx
  const char *v23; // r9
  int v24; // eax
  PSID v25; // rsi
  const char *v26; // r9
  ULONG v27; // eax
  ULONG v28; // eax
  ULONG v29; // eax
  ULONG v30; // eax
  DWORD v31; // edi
  unsigned int v32; // r14d
  DWORD v33; // edi
  unsigned int v34; // eax
  int v35; // eax
  PSID v36; // r13
  const char *v37; // r9
  PSID v38; // rcx
  int v39; // eax
  ACL *v40; // rdi
  const char *v41; // r9
  PSID v42; // r14
  int v43; // eax
  __int64 v44; // rdx
  int v45; // eax
  PSECURITY_DESCRIPTOR v46; // r14
  int v47; // eax
  int v48; // r12d
  bool v49; // sf
  ULONG v50; // eax
  ULONG v51; // eax
  const char *v52; // [rsp+28h] [rbp-81h]
  const char *v53; // [rsp+28h] [rbp-81h]
  char *v54; // [rsp+30h] [rbp-79h]
  char *v55; // [rsp+30h] [rbp-79h]
  __int64 v56; // [rsp+38h] [rbp-71h]
  DWORD cbSid; // [rsp+48h] [rbp-61h] BYREF
  PSID Sid; // [rsp+50h] [rbp-59h] BYREF
  PSID pSid[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 (__fastcall **v60)(); // [rsp+68h] [rbp-41h] BYREF
  _QWORD v61[3]; // [rsp+70h] [rbp-39h] BYREF
  int v62; // [rsp+88h] [rbp-21h]
  __int64 v63; // [rsp+90h] [rbp-19h]
  char v64; // [rsp+98h] [rbp-11h]
  const struct _GUID **v65; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]
  const struct _GUID *v67; // [rsp+F8h] [rbp+4Fh] BYREF
  PSID pOwner; // [rsp+100h] [rbp+57h]
  PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor; // [rsp+108h] [rbp+5Fh] BYREF
  PSID v70; // [rsp+110h] [rbp+67h]

  v70 = a4;
  SelfRelativeSecurityDescriptor = a3;
  pOwner = a2;
  v67 = a1;
  v60 = &off_1801AA2B0;
  v61[0] = 0LL;
  v61[1] = &v60;
  v61[2] = 0LL;
  v62 = 0;
  v63 = 0LL;
  v64 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v61,
    (__int64)a2);
  v65 = &v67;
  v10 = (a4 != 0LL) + 4;
  if ( a3 )
    v10 = (a4 != 0LL) + 5;
  pSid[0] = 0LL;
  cbSid = 68;
  v11 = Common::GlobalHeap::Alloc(0x44uLL, pSid);
  v12 = pSid[0];
  LastError = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AB,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_15;
  }
  if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid[0], &cbSid) )
  {
    cbSid = 68;
    Sid = 0LL;
    v21 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B4,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v21);
      v19 = Sid;
      goto LABEL_14;
    }
    v22 = Sid;
    if ( !CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, Sid, &cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1B9,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v23);
      goto LABEL_13;
    }
    Sid = 0LL;
    cbSid = 68;
    v24 = Common::GlobalHeap::Alloc(0x44uLL, &Sid);
    LastError = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BD,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v24);
      v18 = Sid;
      goto LABEL_12;
    }
    v25 = Sid;
    if ( !CreateWellKnownSid(WinCreatorOwnerSid, 0LL, Sid, &cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1C2,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v26);
      goto LABEL_11;
    }
    pSid[0] = 0LL;
    cbSid = 12 * v10 + 8;
    v27 = RtlLengthSid(v22);
    cbSid += v27;
    v28 = RtlLengthSid(v25);
    cbSid += v28;
    v29 = RtlLengthSid(v12);
    cbSid += v29;
    v30 = RtlLengthSid(pOwner);
    v31 = v30 + cbSid;
    cbSid += v30;
    if ( a4 )
    {
      v50 = RtlLengthSid(a4);
      v31 = v50 + cbSid;
      cbSid += v50;
    }
    if ( a3 )
    {
      v51 = RtlLengthSid(a3);
      v31 = cbSid + v51;
    }
    v32 = AccessMask;
    v33 = (v31 + 3) & 0xFFFFFFFC;
    cbSid = v33;
    v34 = StringCchPrintfA(
            a8,
            0x104uLL,
            "CreateAppContainerKeySD %ul mask 0x%0x %d %d ",
            v33,
            AccessMask,
            a3 != 0LL,
            a4 != 0LL);
    LODWORD(v56) = v32;
    LODWORD(v54) = v33;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1DA,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v34,
      (unsigned __int64)"StringCchPrintf %ul 0x%0x",
      v54,
      v56);
    Sid = 0LL;
    v35 = Common::GlobalHeap::Alloc(0x28uLL, &Sid);
    LastError = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DD,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v35);
      v38 = Sid;
      goto LABEL_29;
    }
    v36 = Sid;
    if ( !InitializeSecurityDescriptor(Sid, 1u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1DE,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    v37);
      v38 = v36;
LABEL_29:
      Common::GlobalHeap::Free(v38);
      v17 = 0LL;
      goto LABEL_10;
    }
    v39 = Common::GlobalHeap::Alloc(cbSid, pSid);
    LastError = v39;
    if ( v39 < 0 )
    {
      LODWORD(v55) = cbSid;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1E1,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v39,
        (__int64)"Size %u",
        v55);
      Common::GlobalHeap::Free(v36);
      v17 = (ACL *)pSid[0];
      goto LABEL_10;
    }
    v40 = (ACL *)pSid[0];
    if ( !InitializeAcl((PACL)pSid[0], cbSid, 2u) )
    {
      LODWORD(v52) = cbSid;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x1E2,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "Size %u",
                       v52);
      goto LABEL_8;
    }
    if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, v12) )
    {
      if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0x20019u, v25) )
      {
        if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, v22) )
        {
          v42 = pOwner;
          if ( AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, pOwner) )
          {
            if ( SelfRelativeSecurityDescriptor
              && !AddAccessAllowedAceEx(v40, 2u, 3u, 0xF003Fu, SelfRelativeSecurityDescriptor) )
            {
              v15 = 519LL;
              goto LABEL_7;
            }
            if ( v70 && !AddAccessAllowedAceEx(v40, 2u, 3u, AccessMask, v70) )
            {
              v15 = 529LL;
              goto LABEL_7;
            }
            if ( SetSecurityDescriptorDacl(v36, 1, v40, 0) )
            {
              if ( SetSecurityDescriptorOwner(v36, v42, 0) )
              {
                if ( SetSecurityDescriptorGroup(v36, v42, 0) )
                {
                  cbSid = 0;
                  if ( v36 )
                  {
                    v43 = RtlAbsoluteToSelfRelativeSD(v36, 0LL, &cbSid);
                    if ( v43 >= 0 )
                    {
                      LastError = -2147024895;
                      v44 = 542LL;
                      goto LABEL_44;
                    }
                  }
                  else
                  {
                    v43 = -1073741811;
                  }
                  BaseSetLastNTError(v43);
                  LastError = NtCurrentTeb()->LastErrorValue;
                  if ( LastError == 122 )
                  {
                    SelfRelativeSecurityDescriptor = 0LL;
                    v45 = Common::GlobalHeap::Alloc(cbSid, &SelfRelativeSecurityDescriptor);
                    LastError = v45;
                    if ( v45 >= 0 )
                    {
                      v46 = SelfRelativeSecurityDescriptor;
                      if ( v36 )
                      {
                        v47 = RtlAbsoluteToSelfRelativeSD(v36, SelfRelativeSecurityDescriptor, &cbSid);
                        if ( v47 >= 0 )
                        {
                          *a6 = -2147483641;
                          *a7 = v46;
                          Common::GlobalHeap::Free(0LL);
                          Common::GlobalHeap::Free(v36);
                          Common::GlobalHeap::Free(v40);
                          Common::GlobalHeap::Free(v25);
                          Common::GlobalHeap::Free(v22);
                          LastError = 0;
                          goto LABEL_15;
                        }
                      }
                      else
                      {
                        v47 = -1073741811;
                      }
                      BaseSetLastNTError(v47);
                      LODWORD(v53) = cbSid;
                      v48 = wil::details::in1diag3::Return_GetLastErrorMsg(
                              retaddr,
                              (void *)0x224,
                              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                              "Size %u",
                              v53);
                      Common::GlobalHeap::Free(v46);
                      Common::GlobalHeap::Free(v36);
                      Common::GlobalHeap::Free(v40);
                      Common::GlobalHeap::Free(v25);
                      Common::GlobalHeap::Free(v22);
                      LastError = v48;
                      goto LABEL_15;
                    }
                    LODWORD(v55) = cbSid;
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)0x223,
                      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)v45,
                      (__int64)"Size %u",
                      v55);
                    Common::GlobalHeap::Free(SelfRelativeSecurityDescriptor);
                    goto LABEL_9;
                  }
                  v49 = LastError < 0;
                  if ( LastError > 0 )
                  {
                    LastError = (unsigned __int16)LastError | 0x80070000;
                    v49 = LastError < 0;
                  }
                  if ( !v49 )
                  {
LABEL_9:
                    Common::GlobalHeap::Free(v36);
                    v17 = v40;
LABEL_10:
                    Common::GlobalHeap::Free(v17);
LABEL_11:
                    v18 = v25;
LABEL_12:
                    Common::GlobalHeap::Free(v18);
LABEL_13:
                    v19 = v22;
LABEL_14:
                    Common::GlobalHeap::Free(v19);
                    goto LABEL_15;
                  }
                  v44 = 544LL;
LABEL_44:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v44,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)(unsigned int)LastError);
                  goto LABEL_9;
                }
                v15 = 535LL;
              }
              else
              {
                v15 = 534LL;
              }
            }
            else
            {
              v15 = 533LL;
            }
          }
          else
          {
            v15 = 510LL;
          }
        }
        else
        {
          v15 = 503LL;
        }
      }
      else
      {
        v15 = 496LL;
      }
    }
    else
    {
      v15 = 489LL;
    }
LABEL_7:
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v15,
                     (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v41);
LABEL_8:
    LastError = LastErrorMsg;
    goto LABEL_9;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x1B0,
                (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                v14);
LABEL_15:
  Common::GlobalHeap::Free(v12);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v61);
  return (unsigned int)LastError;
}
