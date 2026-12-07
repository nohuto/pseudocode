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

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v10; // rdx
  bool *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  const unsigned __int16 *v14; // rdx
  CreativeFramework::TargetedContent::ConfigurationHelper *v15; // rcx
  unsigned __int16 v16[2]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+30h] [rbp-168h] BYREF
  CreativeFramework::LockScreenCreativeConfigHelpers *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v17,
    (__int64)"LockScreenOverlayEnabledSetValue");
  v17[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue *)v17);
  v2 = *((_BYTE *)this + 272);
  HIBYTE(v16[0]) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  LOBYTE(v5) = v2;
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(v5, v6, v7, v8);
  v12 = retaddr;
  if ( LockScreenEnabled < 0 )
  {
    v13 = 144LL;
LABEL_9:
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
    goto LABEL_12;
  }
  if ( v2 )
  {
    if ( !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
            (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
            v10) )
    {
      LOBYTE(v14) = 1;
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(v15, v14);
    }
    SystemSettings::Personalization::SetSpotlightSessionContextParameters(
      CreativeFramework::LockScreenCreativeConfigHelpers::c_sessionContextLockScreenOverlay,
      v14);
  }
  else
  {
    LOBYTE(v16[0]) = 0;
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
                          retaddr,
                          (bool *)v16,
                          0LL,
                          v11);
    v12 = retaddr;
    if ( LockScreenEnabled < 0 )
    {
      v13 = 162LL;
      goto LABEL_9;
    }
    if ( !LOBYTE(v16[0]) )
    {
      CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(retaddr, 0LL);
    }
  }
LABEL_12:
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::LockScreenOverlayEnabled<bool const &>(
    (__int64)v17,
    (char *)v16 + 1);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v17,
    0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::~LockScreenOverlayEnabledSetValue(v17);
}
