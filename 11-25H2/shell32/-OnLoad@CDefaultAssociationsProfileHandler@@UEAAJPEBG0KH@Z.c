/*
 * XREFs of ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805E30E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x180124A88 (--1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ @ 0x180124E2C (-StartActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AED1C (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x1801C1630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801C8F60 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B8EA8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180557DB0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1805E157C (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?ApplyExtraPrompts@@YAJXZ @ 0x1805E1DC8 (-ApplyExtraPrompts@@YAJXZ.c)
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805E1E04 (-ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805E2010 (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ @ 0x1805E214C (-DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ.c)
 *     ?ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1805E231C (-ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1805E281C (-HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1805E2954 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z @ 0x1805E45D4 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefaultAssociationsProfileHandler::OnLoad(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  LSTATUS v5; // eax
  CDefaultAssociationsProfileHandler *v6; // rcx
  LSTATUS v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  CDefaultAssociationsProfileHandler *v11; // rcx
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  CDefaultAssociationsProfileHandler *v14; // rcx
  unsigned int v15; // edi
  LSTATUS DWORD; // eax
  CDefaultAssociationsProfileHandler *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  CDefaultAssociationsProfileHandler *v23; // rcx
  bool v24; // di
  CDefaultAssociationsProfileHandler *v25; // rcx
  CDefaultAssociationsProfileHandler *v26; // rcx
  int IsDeviceJoined; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  CDefaultAssociationsProfileHandler *v33; // rcx
  __int64 v34; // r8
  HSTRING string[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v36[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded", a2, a3);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"DefaultAssociationsOnLoad");
  v36[0] = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  OpenWithTelemetry::DefaultAssociationsOnLoad::StartActivity((OpenWithTelemetry::DefaultAssociationsOnLoad *)v36);
  v4 = 0;
  LODWORD(string[0]) = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetImpl'::`2'::impl) )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\Associations",
              L"FileAssociationsUpdateVersion",
              (unsigned int *)string);
    if ( DWORD == -2147024894 )
    {
      v19 = 0;
      LODWORD(string[0]) = 0;
    }
    else
    {
      if ( DWORD < 0 )
        goto LABEL_24;
      v19 = (unsigned int)string[0];
    }
    if ( v19 < 0x37 )
    {
LABEL_25:
      if ( *((_BYTE *)this + 17) )
        CDefaultAssociationsProfileHandler::DeleteFileAssociations(v18);
      if ( *((_BYTE *)this + 18) )
        SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\Shell\\Associations",
        L"FileAssociationsUpdateVersion",
        55);
      ApplyExtraPrompts(v21, v20, v22);
      if ( (int)CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v23, (int)string[0]) >= 0 )
        ApplyDefaultsForExtension();
      goto LABEL_31;
    }
LABEL_24:
    if ( !CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(this) )
      goto LABEL_31;
    goto LABEL_25;
  }
  v5 = SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         (unsigned int *)string);
  v7 = v5;
  if ( v5 != -2147024894 )
    v4 = v5;
  if ( v4 >= 0 && LODWORD(string[0]) < 0x37 || CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(this) )
  {
    if ( *((_BYTE *)this + 17) )
      CDefaultAssociationsProfileHandler::DeleteFileAssociations(v6);
    if ( *((_BYTE *)this + 18) )
      SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\URLAssociations");
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\Shell\\Associations",
      L"FileAssociationsUpdateVersion",
      55);
    ApplyExtraPrompts(v9, v8, v10);
    if ( v7 == -2147024894 )
    {
      LogAppDefaultInfo(L"AppDefaults-Logon-UserProfileLoaded: fileAssociationsUpdateVersion does not exist");
      v12 = CDefaultAssociationsProfileHandler::ExpandFilePathAndApply(v14, v13);
    }
    else
    {
      v12 = CDefaultAssociationsProfileHandler::_ExpandFilePathAndReapply(v11, (int)string[0]);
    }
    v4 = v12;
    if ( v12 < 0 )
      goto LABEL_17;
    ApplyDefaultsForExtension();
  }
  if ( v4 >= 0 )
  {
LABEL_31:
    v24 = 0;
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    if ( (int)CDefaultAssociationsProfileHandler::GetMDMPolicy(v25, string) >= 0 )
      v24 = string[0] != 0LL;
    WindowsDeleteString(string[0]);
    if ( v24 )
    {
      LODWORD(string[0]) = 0;
      IsDeviceJoined = DsrIsDeviceJoined(string, 0LL);
      v26 = retaddr;
      if ( IsDeviceJoined >= 0 )
      {
        if ( LODWORD(string[0]) )
        {
LABEL_38:
          v30 = CDefaultAssociationsProfileHandler::ApplyMDMPolicy(v26, v28, v29);
          v15 = v30;
          if ( v30 >= 0 )
            goto LABEL_17;
          v31 = 372LL;
LABEL_43:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
            (const char *)(unsigned int)v30);
          goto LABEL_18;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC3,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)IsDeviceJoined);
      }
      if ( IsDomainMemberMode((__int64)v26) )
        goto LABEL_38;
    }
    if ( !IsDomainMemberMode((__int64)v26) )
      goto LABEL_17;
    v30 = CDefaultAssociationsProfileHandler::ApplyGroupPolicy(v33, v32, v34);
    v15 = v30;
    if ( v30 >= 0 )
      goto LABEL_17;
    v31 = 376LL;
    goto LABEL_43;
  }
LABEL_17:
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v36, v4);
  v15 = 0;
LABEL_18:
  OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad((OpenWithTelemetry::DefaultAssociationsOnLoad *)v36);
  return v15;
}
