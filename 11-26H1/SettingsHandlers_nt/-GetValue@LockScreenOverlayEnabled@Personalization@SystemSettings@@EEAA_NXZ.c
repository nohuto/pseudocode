/*
 * XREFs of ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180141640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180110748 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18013DC00 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EE80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ??$LockScreenOverlayEnabled@AEA_N@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXAEA_N@Z @ 0x180140D68 (--$LockScreenOverlayEnabled@AEA_N@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@.c)
 *     ??1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180141368 (--1LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180141ABC (-StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180268DC4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::GetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this)
{
  char IsPlacementPolicyAllowed; // bl
  __int64 v2; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v3; // rcx
  bool *v4; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v6; // rdx
  bool v8[16]; // [rsp+20h] [rbp-178h] BYREF
  __int64 v9[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"LockScreenOverlayEnabledGetValue");
  v9[0] = (__int64)&PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::`vftable';
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::StartActivity((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v9);
  IsPlacementPolicyAllowed = CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL);
  v8[0] = IsPlacementPolicyAllowed;
  if ( IsPlacementPolicyAllowed )
  {
    IsPlacementPolicyAllowed = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
      1u,
      v2);
    LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(v3, 0LL, v8, v4);
    if ( LockScreenEnabled < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)LockScreenEnabled);
    if ( !v8[0] || !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v6) )
      IsPlacementPolicyAllowed = 0;
    v8[0] = IsPlacementPolicyAllowed;
  }
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::LockScreenOverlayEnabled<bool &>(
    (__int64)v9,
    (char *)v8);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v9, 0);
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue::~LockScreenOverlayEnabledGetValue((PersonalizeSettingsTelemetry::LockScreenOverlayEnabledGetValue *)v9);
  return IsPlacementPolicyAllowed;
}
