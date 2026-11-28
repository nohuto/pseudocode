/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180132820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125D1C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18012E288 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18012F250 (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z @ 0x18012F920 (-ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z.c)
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180132ADC (-LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A0C8C (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A0CEC (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801A13A4 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::Invoke(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HWND a2)
{
  __int64 v3; // rcx
  int Color; // eax
  unsigned int v5; // ebx
  int v6; // edx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v15);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      0);
    v5 = 0;
    goto LABEL_8;
  }
  v13 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 3LL, &v13);
  v5 = Color;
  if ( Color >= 0 )
  {
    v6 = *((_DWORD *)this + 63);
    v7 = (SystemSettings::Personalization::ColorSingleton *)(BYTE1(v13) | (HIBYTE(v13) << 16) | (BYTE2(v13) << 8));
    if ( (_DWORD)v7 != v6 )
    {
      LOBYTE(v12) = -1;
      BYTE1(v12) = v6;
      BYTE2(v12) = *((_BYTE *)this + 253);
      HIBYTE(v12) = BYTE2(v6);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v7);
      v9 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v8, v12);
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v15,
        v9,
        *((_DWORD *)this + 63));
      v12 = 2;
      v14 = &v12;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        &v14,
        v10);
      if ( *((_DWORD *)this + 64) )
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v15,
          *((_DWORD *)this + 63));
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)Color);
LABEL_8:
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v15);
  return v5;
}
