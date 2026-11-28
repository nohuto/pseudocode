/*
 * XREFs of _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800B3CE8 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 * Callees:
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180003FE4 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z @ 0x180045C7C (-SetStringValue@RegistryKey@Common@@QEAAJPEBGAEBUCOMMON_STRING@2@K@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085768 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086794 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAPEAXPEAG@Z @ 0x18009C7A0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEBU_GUID@@PEAX11KPEAKPEAP.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009D700 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18009DAAC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800F50D4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x180104120 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180108E94 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180112474 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z @ 0x1801140DC (-SetKeySecurity@RegistryKey@Common@@QEAAJKPEAX@Z.c)
 *     ?DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1801229BC (-DeleteSubKeyTree@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1801565B4 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x180156D90 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z.c)
 */

__int64 __fastcall lambda_ab847ca6ef09e7e9991c2922a5556920_::operator()(void ***a1)
{
  signed int EffectiveToken; // eax
  int AppContainerSidFromToken; // ebx
  int IsAppContainerToken; // eax
  struct _SID *v6; // rcx
  void ***v7; // rdi
  __int64 v8; // rdx
  void *const *v9; // rax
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
  char v27; // dl
  int v28; // eax
  int CurrentUserSid; // eax
  __int64 v30; // r9
  void *v31; // rdi
  const struct _GUID *v32; // rcx
  void *v33; // r9
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // r9
  int v37; // eax
  char *v38; // r15
  ULONG LastErrorValue; // eax
  const struct _GUID *v40; // rcx
  void *v41; // r9
  int v42; // r14d
  __int64 v43; // rdx
  void **v44; // rcx
  __int64 v45; // rdx
  struct _SECURITY_ATTRIBUTES *v46; // [rsp+20h] [rbp-69h]
  struct _SECURITY_ATTRIBUTES *const v47; // [rsp+20h] [rbp-69h]
  unsigned __int16 *v48; // [rsp+38h] [rbp-51h]
  void *v49; // [rsp+40h] [rbp-49h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-41h] BYREF
  void *v51; // [rsp+50h] [rbp-39h] BYREF
  void *v52; // [rsp+58h] [rbp-31h] BYREF
  char *v53[2]; // [rsp+60h] [rbp-29h] BYREF
  int v54; // [rsp+70h] [rbp-19h]
  struct _SID *v55; // [rsp+78h] [rbp-11h] BYREF
  void *v56; // [rsp+80h] [rbp-9h] BYREF
  char v57[4]; // [rsp+88h] [rbp-1h] BYREF
  ULONG v58; // [rsp+8Ch] [rbp+3h]
  int v59[4]; // [rsp+90h] [rbp+7h] BYREF
  int v60; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  int v62; // [rsp+F8h] [rbp+6Fh] BYREF
  unsigned int v63; // [rsp+100h] [rbp+77h] BYREF
  HKEY v64; // [rsp+108h] [rbp+7Fh] BYREF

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
  v62 = 0;
  v55 = 0LL;
  IsAppContainerToken = AppContainerRegistration::IsAppContainerToken(hObject, &v62);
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
  v7 = a1 + 3;
  if ( v62 )
  {
    AppContainerSidFromToken = AppContainerRegistration::GetAppContainerSidFromToken(
                                 (const struct _GUID *)(*v7 + 1),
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
    if ( v62 )
      goto LABEL_17;
  }
  AppContainerSidFromToken = AppContainerRegistration::CheckPolicyChildAppContainer(
                               (const struct _GUID *)(*v7 + 1),
                               hObject,
                               &v62,
                               &v55);
  if ( AppContainerSidFromToken < 0 )
  {
    v8 = 629LL;
    goto LABEL_12;
  }
  if ( v62 )
  {
LABEL_17:
    v9 = *a1;
    v10 = v55;
    v11 = (const struct _GUID *)(*v7 + 1);
    LODWORD(v64) = 0;
    v12 = AppContainerRegistration::VerifyChildParentAppContainerRelationship(v11, *v9, v55, (int *)&v64);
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
    if ( !(_DWORD)v64 )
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
  v19 = (char *)a1[4];
  v20 = (struct _GUID *)(*v7 + 1);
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
  v22 = *a1;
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
  v25 = StringCchPrintfA((char *)a1[4], 260LL, "SidKeyPath %ws", v53[1]);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x289,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)v25,
    (__int64)&stru_1802A80D0,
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
    (__int64)"OpenSubKey %ws",
    v53[1]);
  if ( v26 < 0 )
  {
    v56 = 0LL;
    CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&v56);
    v16 = CurrentUserSid;
    if ( CurrentUserSid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29B,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)CurrentUserSid);
LABEL_46:
      Common::GlobalHeap::Free(v56);
      goto LABEL_40;
    }
    v16 = Common::RegistryKey::CreateSubKey(
            &v49,
            (const unsigned __int16 *)v53[1],
            0xF003Fu,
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
        (unsigned __int64)"Sid %ws",
        v53[1]);
      goto LABEL_46;
    }
    v31 = v56;
    v32 = (const struct _GUID *)(a1[3] + 1);
    v48 = (unsigned __int16 *)a1[4];
    v33 = **a1;
    v63 = 0;
    v52 = 0LL;
    v13 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
            v32,
            v56,
            v10,
            v33,
            0x20019u,
            &v63,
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
      Common::GlobalHeap::Free(v31);
      Common::RegistryKey::~RegistryKey((HKEY *)&v51);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
      Common::RegistryKey::~RegistryKey((HKEY *)&v49);
      Common::GlobalHeap::Free(v10);
      v14 = hObject;
      v15 = (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_19;
    }
    v13 = Common::RegistryKey::SetKeySecurity((HKEY *)&v51, v63, v52);
    if ( v13 < 0 )
    {
      v34 = 688LL;
      goto LABEL_51;
    }
    v13 = Common::RegistryKey::SetStringValue(
            (Common::RegistryKey *)&v51,
            L"DisplayName",
            (const struct Common::COMMON_STRING *)*a1[2]);
    if ( v13 < 0 )
    {
      v34 = 690LL;
      goto LABEL_51;
    }
    v13 = Common::RegistryKey::SetStringValue(
            (Common::RegistryKey *)&v51,
            L"Moniker",
            (const struct Common::COMMON_STRING *)*a1[1]);
    if ( v13 < 0 )
    {
      v34 = 692LL;
      goto LABEL_51;
    }
    if ( !v62 )
    {
      v35 = StringCchPrintfA((char *)a1[4], 260LL, "CreateRACRegKey %ws", L"Children");
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x2BA,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)v35,
        (__int64)&stru_1802A80D0,
        L"Children");
      v64 = 0LL;
      v37 = Common::RegistryKey::CreateSubKey(
              &v51,
              L"Children",
              0xF003Fu,
              v36,
              v47,
              (struct Common::AutoHandleHKEY *)&v64);
      v13 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x2C2,
          (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
          (const char *)(unsigned int)v37,
          (unsigned __int64)"Key %ws",
          L"Children");
        Common::RegistryKey::~RegistryKey(&v64);
        goto LABEL_52;
      }
      v38 = (char *)a1[4];
      if ( v52 )
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        v57[0] = 0;
        v58 = LastErrorValue;
        Common::GlobalHeap::Free(v52);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v57);
        v10 = v55;
        v31 = v56;
      }
      v40 = (const struct _GUID *)(a1[3] + 1);
      v41 = **a1;
      v52 = 0LL;
      v42 = AppContainerRegistration::CreateAppContainerKeySecurityDescriptor(
              v40,
              v31,
              v10,
              v41,
              0xF003Fu,
              &v63,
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
        Common::RegistryKey::~RegistryKey(&v64);
LABEL_69:
        if ( v52 )
          Common::GlobalHeap::Free(v52);
        Common::RegistryKey::DeleteSubKeyTree((Common::RegistryKey *)&v49, (const unsigned __int16 *)v53[1]);
        Common::GlobalHeap::Free(v31);
        Common::RegistryKey::~RegistryKey((HKEY *)&v51);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
        Common::RegistryKey::~RegistryKey((HKEY *)&v49);
        Common::GlobalHeap::Free(v10);
        if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(hObject);
        return (unsigned int)v42;
      }
      v42 = Common::RegistryKey::SetKeySecurity(&v64, v63, v52);
      if ( v42 < 0 )
      {
        v43 = 718LL;
        goto LABEL_68;
      }
      Common::RegistryKey::~RegistryKey(&v64);
LABEL_83:
      if ( v52 )
        Common::GlobalHeap::Free(v52);
      Common::GlobalHeap::Free(v31);
      Common::RegistryKey::~RegistryKey((HKEY *)&v51);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v53);
      Common::RegistryKey::~RegistryKey((HKEY *)&v49);
      Common::GlobalHeap::Free(v10);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      return 0LL;
    }
    v44 = a1[3];
    v60 = 0;
    *(_OWORD *)v59 = 0LL;
    v42 = AppContainerRegistration::LookupStringValue(
            (struct _GUID *)(v44 + 1),
            v10,
            L"Moniker",
            0x7Fu,
            (struct Common::StringBuffer *)v59);
    if ( v42 >= 0 )
    {
      v42 = Common::RegistryKey::SetStringValue(
              (Common::RegistryKey *)&v51,
              L"ParentMoniker",
              (const struct Common::COMMON_STRING *)v59);
      if ( v42 >= 0 )
      {
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v59);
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
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v59);
    goto LABEL_69;
  }
  v28 = Common::RegistryKey::SetStringValue(
          (Common::RegistryKey *)&v51,
          L"DisplayName",
          (const struct Common::COMMON_STRING *)*a1[2]);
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
