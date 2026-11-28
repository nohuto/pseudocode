/*
 * XREFs of _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x180065704 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003828 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069604 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x18006F85C (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180099FC0 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800A1F2C (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800A35A0 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x1800BA2C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180107240 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18010B6A4 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x180117CF4 (-SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180119B8C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x180124760 (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x18015C9B0 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_ab847ca6ef09e7e9991c2922a5556920_::operator()(__int64 a1)
{
  signed int EffectiveToken; // eax
  int AppContainerSidFromToken; // ebx
  int IsAppContainerToken; // eax
  struct _SID *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  void *const *v9; // rdx
  struct _SID *v10; // rbx
  const struct _GUID *v11; // rcx
  int v12; // eax
  int v13; // r15d
  HANDLE v14; // rcx
  bool v15; // cc
  int v16; // edi
  HANDLE v17; // rcx
  bool v18; // cc
  char *v19; // r9
  struct _GUID *v20; // rcx
  int v21; // eax
  PSID *v22; // rcx
  int v23; // eax
  const char *v24; // rdi
  unsigned int v25; // eax
  LSTATUS v26; // edi
  char v27; // al
  LSTATUS v28; // eax
  int CurrentUserSid; // eax
  __int64 v30; // r9
  void **v31; // r9
  void *v32; // rdi
  const struct _GUID *v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // r9
  int v37; // eax
  char *v38; // r15
  ULONG LastErrorValue; // eax
  void **v40; // r9
  const struct _GUID *v41; // rcx
  int v42; // r14d
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  struct _SECURITY_ATTRIBUTES *v46; // [rsp+20h] [rbp-59h]
  struct _SECURITY_ATTRIBUTES *const v47; // [rsp+20h] [rbp-59h]
  unsigned __int16 *v48; // [rsp+38h] [rbp-41h]
  void *v49; // [rsp+40h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-31h] BYREF
  void *v51; // [rsp+50h] [rbp-29h] BYREF
  void *v52; // [rsp+58h] [rbp-21h] BYREF
  char *v53[2]; // [rsp+60h] [rbp-19h] BYREF
  int v54; // [rsp+70h] [rbp-9h]
  struct _SID *v55; // [rsp+78h] [rbp-1h] BYREF
  int v56[4]; // [rsp+80h] [rbp+7h] BYREF
  int v57; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  int v59; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v60; // [rsp+F0h] [rbp+77h] BYREF
  void *v61; // [rsp+F8h] [rbp+7Fh] BYREF

  hObject = 0LL;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&hObject);
  AppContainerSidFromToken = EffectiveToken;
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x268,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)EffectiveToken);
LABEL_3:
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return (unsigned int)AppContainerSidFromToken;
  }
  v59 = 0;
  v55 = 0LL;
  IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v59);
  AppContainerSidFromToken = IsAppContainerToken;
  if ( IsAppContainerToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsAppContainerToken);
    v6 = 0LL;
LABEL_8:
    Common::GlobalHeap::Free(v6);
    goto LABEL_3;
  }
  if ( v59 )
  {
    v7 = (_QWORD *)(a1 + 24);
    AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                 (const struct _GUID *)(*(_QWORD *)(a1 + 24) + 8LL),
                                 hObject,
                                 (void **)&v55);
    if ( AppContainerSidFromToken < 0 )
    {
      v8 = 624LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)AppContainerSidFromToken);
      v6 = v55;
      goto LABEL_8;
    }
    if ( v59 )
      goto LABEL_17;
  }
  v7 = (_QWORD *)(a1 + 24);
  AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                               (const struct _GUID *)(*(_QWORD *)(a1 + 24) + 8LL),
                               hObject,
                               &v59,
                               &v55);
  if ( AppContainerSidFromToken < 0 )
  {
    v8 = 629LL;
    goto LABEL_12;
  }
  if ( v59 )
  {
LABEL_17:
    v9 = *(void *const **)a1;
    v10 = v55;
    v11 = (const struct _GUID *)(*v7 + 8LL);
    LODWORD(v61) = 0;
    v12 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(v11, *v9, v55, (int *)&v61);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27D,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v12);
      Common::GlobalHeap::Free(v10);
      v14 = hObject;
      v15 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_19:
      if ( v15 )
        CloseHandle(v14);
      return (unsigned int)v13;
    }
    if ( !(_DWORD)v61 )
    {
      v16 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)0x80070057LL);
      Common::GlobalHeap::Free(v10);
      v17 = hObject;
      v18 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_24:
      if ( v18 )
        CloseHandle(v17);
      return (unsigned int)v16;
    }
  }
  else
  {
    v10 = v55;
  }
  v19 = *(char **)(a1 + 32);
  v20 = (struct _GUID *)(*v7 + 8LL);
  v49 = 0LL;
  v21 = AppContainerRegistration::OpenMappingsRegistryKey(v20, v10, (HKEY *)&v49, v19);
  v16 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x282,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v21);
LABEL_30:
    Common::RegistryKey::~RegistryKey((HKEY *)&v49);
    Common::GlobalHeap::Free(v10);
    v17 = hObject;
    v18 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_24;
  }
  v22 = *(PSID **)a1;
  v54 = 0;
  *(_OWORD *)v53 = 0LL;
  v23 = Common::SidHelper::ConvertSidToString(*v22, (struct Common::StringBuffer *)v53);
  v16 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x285,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v23);
LABEL_33:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
    goto LABEL_30;
  }
  v24 = v53[1];
  v25 = StringCchPrintfA(*(char **)(a1 + 32), 0x104uLL, "SidKeyPath %ws", v53[1]);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x289,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v25,
    (unsigned __int64)&stru_1802A9E18,
    v24);
  v51 = 0LL;
  v26 = Common::RegistryKey::OpenSubKey((HKEY *)&v49, (const unsigned __int16 *)v53[1], 0x2001Fu, (HKEY *)&v51);
  if ( (int)(v26 + 0x80000000) < 0 || (v27 = 1, v26 == -2147024894) )
    v27 = 0;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x291,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)v26,
    v27,
    (unsigned __int64)"OpenSubKey %ws",
    v53[1]);
  if ( v26 < 0 )
  {
    v61 = 0LL;
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&v61);
    v16 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29B,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)CurrentUserSid);
LABEL_46:
      Common::GlobalHeap::Free(v61);
      goto LABEL_40;
    }
    v16 = Common::RegistryKey::CreateSubKey(
            &v49,
            (const unsigned __int16 *)v53[1],
            983103,
            v30,
            v46,
            (struct Common::AutoHandleHKEY *)&v51);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x29D,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v16,
        (__int64)"Sid %ws",
        v53[1]);
      goto LABEL_46;
    }
    v31 = *(void ***)a1;
    v32 = v61;
    v33 = (const struct _GUID *)(*(_QWORD *)(a1 + 24) + 8LL);
    v48 = *(unsigned __int16 **)(a1 + 32);
    v60 = 0;
    v52 = 0LL;
    v13 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
            v33,
            v61,
            v10,
            *v31,
            0x20019u,
            &v60,
            &v52,
            (char *)v48);
    if ( v13 < 0 )
    {
      v34 = 686LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v34,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v13);
LABEL_52:
      if ( v52 )
        Common::GlobalHeap::Free(v52);
      Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v49, (const unsigned __int16 *)v53[1]);
      Common::GlobalHeap::Free(v32);
      Common::RegistryKey::~RegistryKey((HKEY *)&v51);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
      Common::RegistryKey::~RegistryKey((HKEY *)&v49);
      Common::GlobalHeap::Free(v10);
      v14 = hObject;
      v15 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_19;
    }
    v13 = Common::RegistryKey::SetKeySecurity((HKEY *)&v51, v60, v52);
    if ( v13 < 0 )
    {
      v34 = 688LL;
      goto LABEL_51;
    }
    v13 = Common::RegistryKey::SetStringValue(
            (HKEY *)&v51,
            L"DisplayName",
            **(const struct Common::COMMON_STRING ***)(a1 + 16));
    if ( v13 < 0 )
    {
      v34 = 690LL;
      goto LABEL_51;
    }
    v13 = Common::RegistryKey::SetStringValue(
            (HKEY *)&v51,
            L"Moniker",
            **(const struct Common::COMMON_STRING ***)(a1 + 8));
    if ( v13 < 0 )
    {
      v34 = 692LL;
      goto LABEL_51;
    }
    if ( !v59 )
    {
      v35 = StringCchPrintfA(*(char **)(a1 + 32), 0x104uLL, "CreateRACRegKey %ws", L"Children");
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x2BA,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v35,
        (unsigned __int64)&stru_1802A9E18,
        L"Children");
      v61 = 0LL;
      v37 = Common::RegistryKey::CreateSubKey(
              &v51,
              L"Children",
              983103,
              v36,
              v47,
              (struct Common::AutoHandleHKEY *)&v61);
      v13 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x2C2,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v37,
          (__int64)"Key %ws",
          L"Children");
        Common::RegistryKey::~RegistryKey((HKEY *)&v61);
        goto LABEL_52;
      }
      v38 = *(char **)(a1 + 32);
      if ( v52 )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        LOBYTE(v55) = 0;
        HIDWORD(v55) = LastErrorValue;
        Common::GlobalHeap::Free(v52);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v55);
      }
      v40 = *(void ***)a1;
      v41 = (const struct _GUID *)(*(_QWORD *)(a1 + 24) + 8LL);
      v52 = 0LL;
      v42 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
              v41,
              v32,
              v10,
              *v40,
              0xF003Fu,
              &v60,
              &v52,
              v38);
      if ( v42 < 0 )
      {
        v43 = 716LL;
LABEL_68:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v42);
        Common::RegistryKey::~RegistryKey((HKEY *)&v61);
LABEL_69:
        if ( v52 )
          Common::GlobalHeap::Free(v52);
        Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v49, (const unsigned __int16 *)v53[1]);
        Common::GlobalHeap::Free(v32);
        Common::RegistryKey::~RegistryKey((HKEY *)&v51);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
        Common::RegistryKey::~RegistryKey((HKEY *)&v49);
        Common::GlobalHeap::Free(v10);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        return (unsigned int)v42;
      }
      v42 = Common::RegistryKey::SetKeySecurity((HKEY *)&v61, v60, v52);
      if ( v42 < 0 )
      {
        v43 = 718LL;
        goto LABEL_68;
      }
      Common::RegistryKey::~RegistryKey((HKEY *)&v61);
LABEL_83:
      if ( v52 )
        Common::GlobalHeap::Free(v52);
      Common::GlobalHeap::Free(v32);
      Common::RegistryKey::~RegistryKey((HKEY *)&v51);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
      Common::RegistryKey::~RegistryKey((HKEY *)&v49);
      Common::GlobalHeap::Free(v10);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return 0LL;
    }
    v44 = *(_QWORD *)(a1 + 24);
    v57 = 0;
    *(_OWORD *)v56 = 0LL;
    v42 = AppContainerRegistration::LookupStringValue(
            (struct _GUID *)(v44 + 8),
            v10,
            L"Moniker",
            0x7Fu,
            (struct Common::StringBuffer *)v56);
    if ( v42 >= 0 )
    {
      v42 = Common::RegistryKey::SetStringValue(
              (HKEY *)&v51,
              L"ParentMoniker",
              (const struct Common::COMMON_STRING *)v56);
      if ( v42 >= 0 )
      {
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v56);
        goto LABEL_83;
      }
      v45 = 730LL;
    }
    else
    {
      v45 = 728LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v45,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v42);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v56);
    goto LABEL_69;
  }
  v28 = Common::RegistryKey::SetStringValue(
          (HKEY *)&v51,
          L"DisplayName",
          **(const struct Common::COMMON_STRING ***)(a1 + 16));
  v16 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v28);
LABEL_40:
    Common::RegistryKey::~RegistryKey((HKEY *)&v51);
    goto LABEL_33;
  }
  Common::RegistryKey::~RegistryKey((HKEY *)&v51);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
  Common::RegistryKey::~RegistryKey((HKEY *)&v49);
  Common::GlobalHeap::Free(v10);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 2147942583LL;
}
