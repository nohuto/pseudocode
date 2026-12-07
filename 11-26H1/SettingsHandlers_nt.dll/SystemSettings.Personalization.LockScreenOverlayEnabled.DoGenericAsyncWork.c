/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenOverlayEnabled@AEB_N@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXAEB_N@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z
 *     ?SetSpotlightSessionContextParameters@Personalization@SystemSettings@@YAJPEBG@Z
 *     ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char v2; // bl
  __int64 v3; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int LockScreenEnabled; // eax
  const unsigned __int16 *v8; // rdx
  bool *v9; // r9
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v13; // rcx
  bool v14; // [rsp+20h] [rbp-178h] BYREF
  char v15; // [rsp+21h] [rbp-177h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+30h] [rbp-168h] BYREF
  CreativeFramework::LockScreenCreativeConfigHelpers *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"LockScreenOverlayEnabledSetValue");
  v16[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v16);
  v2 = *((_BYTE *)this + 272);
  v15 = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v3);
  LOBYTE(v4) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(v4, v5, v6);
  v10 = retaddr;
  if ( LockScreenEnabled < 0 )
  {
    v11 = 144LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v10,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_12;
  }
  if ( v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
            (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
            v8) )
    {
      LOBYTE(v12) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v13, v12);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(L"1", v12);
  }
  else
  {
    v14 = 0;
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(retaddr, &v14, 0LL, v9);
    v10 = retaddr;
    if ( LockScreenEnabled < 0 )
    {
      v11 = 162LL;
      goto LABEL_9;
    }
    if ( !v14 )
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(retaddr, 0LL);
    }
  }
LABEL_12:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(
    (__int64)v16,
    &v15);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v16,
    0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::~LockScreenOverlayEnabledSetValue(v16);
}
