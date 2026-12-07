/*
 * XREFs of ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$Start@$$V@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@SA?AV01@XZ
 *     ??1CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?ChooseFromPicker@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXJK@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAccentColor@ColorSingleton@Personalization@SystemSettings@@QEAAJUColor@UI@Windows@@@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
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
  int v7; // eax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int *v11; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v12[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  PersonalizeSettingsTelemetry::CustomColorPickerActivity::Start<>((PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v12);
  if ( *((_DWORD *)this + 63) == 195948557 )
  {
LABEL_7:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v12,
      0);
    v4 = 0;
    goto LABEL_8;
  }
  v10 = 0;
  Color = SystemSettings::Personalization::ColorSingleton::GetColor(
            (__int64)&SystemSettings::Personalization::g_ColorSingleton,
            3LL,
            (__int64)&v10);
  v4 = Color;
  if ( Color >= 0 )
  {
    v5 = (SystemSettings::Personalization::ColorSingleton *)(BYTE1(v10) | (HIBYTE(v10) << 16) | (BYTE2(v10) << 8));
    v6 = *((_DWORD *)this + 63);
    if ( (_DWORD)v5 != v6 )
    {
      LOBYTE(v9) = -1;
      BYTE1(v9) = v6;
      BYTE2(v9) = *((_BYTE *)this + 253);
      HIBYTE(v9) = BYTE2(v6);
      SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(v5);
      v7 = SystemSettings::Personalization::ColorSingleton::SetAccentColor();
      PersonalizeSettingsTelemetry::CustomColorPickerActivity::ChooseFromPicker(
        (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v12,
        v7,
        *((_DWORD *)this + 63));
      v9 = 2;
      v11 = (unsigned int *)&v9;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        &v11);
      if ( *((_DWORD *)this + 64) )
      {
        PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
          (PersonalizeSettingsTelemetry::CustomColorPickerActivity *)v12,
          *((_DWORD *)this + 63));
      }
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1063LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)Color);
LABEL_8:
  PersonalizeSettingsTelemetry::CustomColorPickerActivity::~CustomColorPickerActivity(v12);
  return v4;
}
