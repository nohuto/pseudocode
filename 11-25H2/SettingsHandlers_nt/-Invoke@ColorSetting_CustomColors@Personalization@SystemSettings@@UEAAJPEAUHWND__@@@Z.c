/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180189990
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180035144 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017D00C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x1801851C8 (--$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180186350 (--1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z @ 0x180186A50 (-ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z.c)
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x180189C4C (-LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAC80 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z @ 0x1801FB174 (-SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::Invoke(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HWND a2)
{
  int Color; // eax
  unsigned int v4; // ebx
  SystemSettings::Personalization::ColorSingleton *v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+24h] [rbp-DCh]
  unsigned int *v12; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v13[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v13,
      0);
    v4 = 0;
    goto LABEL_8;
  }
  v11 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor((__int64)&SystemSettings::Personalization::g_ColorSingleton);
  v4 = Color;
  if ( Color >= 0 )
  {
    v5 = (SystemSettings::Personalization::ColorSingleton *)(BYTE1(v11) | (HIBYTE(v11) << 16) | (BYTE2(v11) << 8));
    v6 = *((_DWORD *)this + 63);
    if ( (_DWORD)v5 != v6 )
    {
      LOBYTE(v10) = -1;
      BYTE1(v10) = v6;
      BYTE2(v10) = *((_BYTE *)this + 253);
      HIBYTE(v10) = BYTE2(v6);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v5);
      v8 = SystemSettings::Personalization::ColorSingleton::SetAccentColor(v7, v10);
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
        v8,
        *((_DWORD *)this + 63));
      v10 = 2;
      v12 = &v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        &v12);
      if ( *((_DWORD *)this + 64) )
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13,
          *((_DWORD *)this + 63));
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x427,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)Color);
LABEL_8:
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v13);
  return v4;
}
