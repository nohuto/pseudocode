/*
 * XREFs of ?GetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ColorIndex@AEAH@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAH@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ColorGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetValue(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  SystemSettings::Personalization::ColorSetting_SuggestedColors *v3; // rcx
  int CurrentIndexAndColor; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // ecx
  int v9; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v10[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  volatile signed __int32 *v11[42]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"ColorGetValue");
  v11[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::ColorGetValue::`vftable';
  PersonalizeSettingsTelemetry::ColorGetValue::StartActivity((PersonalizeSettingsTelemetry::ColorGetValue *)v11);
  v9 = -1;
  v10[0] = 0;
  CurrentIndexAndColor = SystemSettings::Personalization::ColorSetting_SuggestedColors::GetCurrentIndexAndColor(
                           v3,
                           &v9,
                           v10);
  v5 = CurrentIndexAndColor;
  if ( CurrentIndexAndColor >= 0 )
  {
    PersonalizeSettingsTelemetry::ColorGetValue::ColorIndex<int &>((__int64)v11, &v9);
    v7 = v9;
    if ( SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory )
    {
      v7 = -1;
    }
    CurrentIndexAndColor = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
    v5 = CurrentIndexAndColor;
    if ( CurrentIndexAndColor >= 0 )
    {
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v11,
        0);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 1292LL;
  }
  else
  {
    v6 = 1282LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)CurrentIndexAndColor);
LABEL_9:
  PersonalizeSettingsTelemetry::ColorGetValue::~ColorGetValue(v11);
  return v5;
}
