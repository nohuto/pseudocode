/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180124E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x180116514 (--$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A66C (--1BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18012577C (-StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180198B48 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z @ 0x1801993C4 (-SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019C5C8 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x180267038 (-GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int BackgroundColorChoices; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-DCh] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int *v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[42]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19[24]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"BackgroundColorSetValue");
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v18);
  v15 = 0;
  BackgroundColorChoices = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
                             a2,
                             &v15);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v6 = 1976LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)BackgroundColorChoices);
    goto LABEL_14;
  }
  v14 = 24;
  BackgroundColorChoices = AccentColors::GetBackgroundColorChoices(&v14, v19);
  v5 = BackgroundColorChoices;
  if ( BackgroundColorChoices < 0 )
  {
    v6 = 1981LL;
    goto LABEL_5;
  }
  if ( v15 >= v14 )
    v7 = *((_DWORD *)this + 60);
  else
    v7 = v19[v15];
  v14 = v7;
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>((__int64)v18, &v14);
  ppv = 0LL;
  v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            v7);
    v5 = v10;
    if ( v10 >= 0 )
    {
      SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
      v14 = 1;
      v17 = (unsigned int *)&v14;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        v11,
        &v17,
        v12);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v18,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7CE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7CD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = v9;
  }
LABEL_14:
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::~BackgroundColorSetValue((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v18);
  return v5;
}
