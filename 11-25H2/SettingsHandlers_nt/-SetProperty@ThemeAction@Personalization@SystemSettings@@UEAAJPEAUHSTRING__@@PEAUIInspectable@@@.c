/*
 * XREFs of ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F07F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002D0F4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180168808 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x180169700 (-GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801698D4 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18016C6D8 (-SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016C8AC (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ??$Start@$$V@DeleteThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801EFFBC (--$Start@$$V@DeleteThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@SetCurrentThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801EFFF4 (--$Start@$$V@SetCurrentThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??$Start@$$V@ShareThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801F002C (--$Start@$$V@ShareThemeActivity@ThemeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801F0160 (--1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801F018C (--1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801F01B8 (--1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801F04B8 (-DeleteTheme@DeleteThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801F0B44 (-SetTheme@SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     ?ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z @ 0x1801F0C20 (-ShareTheme@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::ThemeAction::SetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  SystemSettings::Personalization::ThemeHelper *v14; // rcx
  int v15; // eax
  SystemSettings::Personalization::ThemeHelper *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  int v19; // eax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+40h] [rbp-C0h]
  unsigned int v26; // [rsp+44h] [rbp-BCh]
  bool v27; // [rsp+48h] [rbp-B8h]
  bool v28; // [rsp+49h] [rbp-B7h]
  __int64 v29[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[336]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[336]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v32[336]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+388h]

  v29[0] = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v29);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v23 = 0;
    v24 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29[0] + 88LL))(v29[0], &v23);
    v8 = v9;
    if ( v9 < 0 )
    {
      v11 = 75LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)v9);
LABEL_6:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v24);
      goto LABEL_23;
    }
    SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
      v10,
      v23,
      (struct SystemSettings::Personalization::TelemetryDetails *)&v24);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038AFD0, v12) )
    {
      ThemeSettingsTelemetry::SetCurrentThemeActivity::Start<>((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::SetTheme(
        (ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30,
        v24,
        v25,
        v26,
        v27,
        v28);
      v15 = SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(v14, v23);
      v8 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x58,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v15);
        ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v30,
        0);
      ThemeSettingsTelemetry::SetCurrentThemeActivity::~SetCurrentThemeActivity((ThemeSettingsTelemetry::SetCurrentThemeActivity *)v30);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039BC38, v13) )
    {
      v9 = SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
             v16,
             v23,
             (bool *)this + 280,
             (bool *)this + 281);
      v8 = v9;
      if ( v9 < 0 )
      {
        v11 = 94LL;
        goto LABEL_5;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Delete", v17) )
    {
      ThemeSettingsTelemetry::DeleteThemeActivity::Start<>((ThemeSettingsTelemetry::DeleteThemeActivity *)v31);
      ThemeSettingsTelemetry::DeleteThemeActivity::DeleteTheme(
        (ThemeSettingsTelemetry::DeleteThemeActivity *)v31,
        (const WCHAR *)v24,
        v25,
        v26,
        v27,
        v28);
      v19 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
              SystemSettings::Personalization::g_themeHelperSingleton,
              v23);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v19);
        ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v31);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v31,
        0);
      ThemeSettingsTelemetry::DeleteThemeActivity::~DeleteThemeActivity((ThemeSettingsTelemetry::DeleteThemeActivity *)v31);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039BC60, v18) )
    {
      ThemeSettingsTelemetry::ShareThemeActivity::Start<>((ThemeSettingsTelemetry::ShareThemeActivity *)v32);
      ThemeSettingsTelemetry::ShareThemeActivity::ShareTheme(
        (ThemeSettingsTelemetry::ShareThemeActivity *)v32,
        v24,
        v25,
        v26,
        v27,
        v28);
      v21 = SystemSettings::Personalization::ThemeHelper::ShareTheme(v20);
      v8 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x78,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)(unsigned int)v21);
        ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v32);
        goto LABEL_6;
      }
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v32,
        0);
      ThemeSettingsTelemetry::ShareThemeActivity::~ShareThemeActivity((ThemeSettingsTelemetry::ShareThemeActivity *)v32);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v24);
    v8 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)v7);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
  return v8;
}
