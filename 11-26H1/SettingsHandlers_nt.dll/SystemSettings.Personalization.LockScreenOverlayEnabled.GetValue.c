/*
 * XREFs of ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenOverlayEnabled@AEA_N@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXAEA_N@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  int v1; // edx
  __int64 v2; // r8
  bool IsPlacementPolicyAllowed; // bl
  __int64 v4; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  bool *v6; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v8; // rdx
  bool v10[16]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"LockScreenOverlayEnabledGetValue");
  v11[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v11);
  IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)4, v1, v2);
  v10[0] = IsPlacementPolicyAllowed;
  if ( IsPlacementPolicyAllowed )
  {
    IsPlacementPolicyAllowed = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      v4);
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v5, 0LL, v10, v6);
    if ( LockScreenEnabled < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        106LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)LockScreenEnabled);
    }
    if ( !v10[0]
      || !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
            (CreativeFramework::TargetedContent::ConfigurationHelper *)L"LockScreen",
            v8) )
    {
      IsPlacementPolicyAllowed = 0;
    }
    v10[0] = IsPlacementPolicyAllowed;
  }
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::LockScreenOverlayEnabled<bool &>(
    (__int64)v11,
    (char *)v10);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v11,
    0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::~LockScreenOverlayEnabledGetValue(v11);
  return IsPlacementPolicyAllowed;
}
