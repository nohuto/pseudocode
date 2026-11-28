/*
 * XREFs of TryToResetToRecommendedApp @ 0x1805F50FC
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805EFA94 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     _anonymous_namespace_::ResetInvalidUCCActiveChoice @ 0x1805F17A8 (_anonymous_namespace_--ResetInvalidUCCActiveChoice.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805F9A00 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1805F9CE0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     SHGetUserSid @ 0x1800B24F8 (SHGetUserSid.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112594 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180179860 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18017B93C (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801AC988 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180214330 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022C0A0 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x18051349C (-get_system_time@filetime@wil@@YA-AU_FILETIME@@XZ.c)
 *     GenerateUserAssocChangeNotification @ 0x18055A8C8 (GenerateUserAssocChangeNotification.c)
 *     ?SetStopResult@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1805E3480 (-SetStopResult@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Par.c)
 *     ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z @ 0x1805EBAF0 (--$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA-AV01@AE.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805EC410 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_1805EC410.c)
 *     ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805EC8E8 (--1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ??4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1805ECA34 (--4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x1805EE818 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1805EEF5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1805F1F80 (-Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ @ 0x1805F2DB0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ.c)
 *     McTemplateU0zzzt_EventWriteTransfer @ 0x1805F3978 (McTemplateU0zzzt_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        unsigned __int16 *lpString1,
        const WCHAR *a2,
        const WCHAR *a3,
        bool a4,
        unsigned __int16 **a5)
{
  void **v8; // rax
  __int64 v9; // rcx
  int v10; // edi
  const unsigned __int16 *const near *const *v11; // rdi
  LSTATUS DWORD; // r15d
  wil::filetime *v13; // rcx
  char v14; // di
  HKEY v15; // rcx
  wil::filetime *v16; // rcx
  __int64 v17; // rdx
  RTL_SRWLOCK *v18; // r8
  DefaultAssocTelemetry::ResetAppToRecommended *v19; // rax
  DefaultAssocTelemetry::ResetAppToRecommended *v20; // rcx
  HRESULT v21; // esi
  __int64 v22; // rdx
  unsigned __int16 *v23; // r14
  __int64 v24; // rdx
  RTL_SRWLOCK *v25; // r8
  const unsigned __int16 *v26; // r15
  const unsigned __int16 *v27; // r8
  int ShouldToastUserAboutAppReset; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // r12d
  bool v32; // r12
  __int64 v33; // rdx
  RTL_SRWLOCK *v34; // r8
  bool v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+44h] [rbp-BCh]
  int v37; // [rsp+48h] [rbp-B8h]
  void *v38[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[336]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1a; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v41; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int16 *v42; // [rsp+1C0h] [rbp+C0h] BYREF
  bool v43; // [rsp+1C8h] [rbp+C8h] BYREF
  bool v44; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v45; // [rsp+1D8h] [rbp+D8h] BYREF
  void *ppv; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v47; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _FILETIME v48; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _FILETIME v49; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _FILETIME system_time; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v51[42]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v52[336]; // [rsp+360h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v42 = lpString1;
  lpString1a = a2;
  v44 = a4;
  *a5 = 0LL;
  if ( !HasAppDefaultsCapability(1) )
    return 0LL;
  v38[0] = 0LL;
  if ( a3 )
  {
LABEL_6:
    v41 = (__int64)a3;
    if ( !IsLocalSystem(a3) && byte_18075DC30 )
    {
      v11 = &c_recommendedAppExtsOrUriSchemes;
      while ( CompareStringOrdinal(lpString1, -1, *(LPCWCH *)v11, -1, 1) != 2 )
      {
        if ( ++v11 == (const unsigned __int16 *const near *const *)&off_18065C890 )
          goto LABEL_43;
      }
      if ( _InterlockedExchange(&dword_180765490, 1) == 1 )
        goto LABEL_13;
      v47 = 0;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"FileAssociationsUpdateVersion",
                &v47);
      v37 = DWORD;
      v45 = 0;
      v43 = DWORD >= 0;
      SHRegGetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        &v45);
      if ( v45 >= 0xA )
      {
        v48 = 0LL;
        v14 = 0;
        SHRegGetFILETIME(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          &v48);
        system_time = wil::filetime::get_system_time(v16);
        if ( system_time.dwLowDateTime
           + ((HIDWORD(*(unsigned __int64 *)&system_time) - v48.dwHighDateTime) << 32)
           - v48.dwLowDateTime > 0xC92A69C000uLL )
        {
          SHRegSetFILETIME(
            (HKEY)system_time.dwLowDateTime,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"LastResetTime",
            (BYTE *)&system_time);
          SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"ResetCount",
            1);
          v14 = 1;
        }
      }
      else
      {
        v14 = 1;
        v49 = wil::filetime::get_system_time(v13);
        SHRegSetFILETIME(
          v15,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          (BYTE *)&v49);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v45 + 1);
      }
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v51);
      v51[0] = &DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
      if ( v14 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
        {
          v19 = DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
                  (DefaultAssocTelemetry::ResetAppToRecommended *)v39,
                  (const unsigned __int16 **)&v42,
                  &v44,
                  &v43,
                  &lpString1a,
                  (const unsigned __int16 **)&v41);
          DefaultAssocTelemetry::ResetAppToRecommended::operator=((__int64)v51, (__int64)v19);
          v20 = (DefaultAssocTelemetry::ResetAppToRecommended *)v39;
        }
        else
        {
          DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v52,
            (const unsigned __int16 **)&v42,
            &v44,
            &v43,
            &lpString1a,
            (const unsigned __int16 **)&v41);
          v20 = (DefaultAssocTelemetry::ResetAppToRecommended *)v52;
        }
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v20);
      }
      if ( !v43 )
      {
        byte_18075DC30 = 0;
        if ( v14 )
        {
          wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            (__int64)v51,
            v17,
            v18);
          DefaultAssocTelemetry::ResetAppToRecommended::Stop(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v51,
            &pszStart,
            lpString1a,
            DWORD,
            0,
            0,
            0);
        }
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v51);
        _InterlockedExchange(&dword_180765490, 0);
LABEL_13:
        v10 = -2147467259;
        goto LABEL_44;
      }
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      v21 = SHCoCreateInstance(
              0LL,
              &CLSID_ApplicationAssociationRegistration,
              0LL,
              &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
              &ppv);
      if ( v21 < 0 )
      {
        v22 = 1075LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v51);
        _InterlockedExchange(&dword_180765490, 0);
        v10 = v21;
        goto LABEL_44;
      }
      v23 = v42;
      v21 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)ppv + 120LL))(
              ppv,
              v42,
              a5);
      if ( v21 < 0 )
      {
        byte_18075DC30 = 0;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v45 + 1);
        if ( v14 )
        {
          wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
            (__int64)v51,
            v24,
            v25);
          DefaultAssocTelemetry::ResetAppToRecommended::Stop(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v51,
            &pszStart,
            lpString1a,
            DWORD,
            v21,
            0,
            0);
        }
        v22 = 1092LL;
        goto LABEL_29;
      }
      GenerateUserAssocChangeNotification((char *)v23);
      v26 = lpString1a;
      v27 = *a5;
      v35 = 0;
      ShouldToastUserAboutAppReset = GetShouldToastUserAboutAppReset(v23, lpString1a, v27, &v35);
      v31 = ShouldToastUserAboutAppReset;
      if ( ShouldToastUserAboutAppReset < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44A,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
          (const char *)(unsigned int)ShouldToastUserAboutAppReset);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v51);
        _InterlockedExchange(&dword_180765490, 0);
        v10 = v31;
        goto LABEL_44;
      }
      v32 = v35;
      v36 = 0;
      if ( v35 )
        v36 = PostAppResetToast(v23, v26, *a5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000000LL) != 0 )
        McTemplateU0zzzt_EventWriteTransfer(v30, v29, *a5, v23, v26, v32);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v45 + 1);
      if ( v14 )
      {
        wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v51,
          v33,
          v34);
        DefaultAssocTelemetry::ResetAppToRecommended::Stop(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v51,
          *a5,
          v26,
          v37,
          v21,
          v36,
          v32);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v51);
      _InterlockedExchange(&dword_180765490, 0);
    }
LABEL_43:
    v10 = 0;
    goto LABEL_44;
  }
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v38);
  v10 = SHGetUserSid(v9, (LPWSTR *)v8);
  if ( v10 >= 0 )
  {
    a3 = (const WCHAR *)v38[0];
    goto LABEL_6;
  }
LABEL_44:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v38);
  return (unsigned int)v10;
}
