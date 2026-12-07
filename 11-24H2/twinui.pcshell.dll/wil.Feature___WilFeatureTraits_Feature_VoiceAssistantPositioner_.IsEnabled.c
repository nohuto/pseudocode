/*
 * XREFs of ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@wil@@SA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::IsEnabled(wil::details *a1)
{
  unsigned int v1; // r8d
  __int64 v3; // [rsp+30h] [rbp-18h]
  unsigned __int8 v4; // [rsp+38h] [rbp-10h]
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int16 v6; // [rsp+54h] [rbp+Ch]
  __int64 v7; // [rsp+58h] [rbp+10h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v1 = *(_DWORD *)Feature_VoiceAssistantPositioner__descriptor;
  if ( (*(_DWORD *)Feature_VoiceAssistantPositioner__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetCachedFeatureEnabledState(
            a1,
            &v8);
    v1 = v7;
  }
  LODWORD(v3) = 3;
  v5 = 0;
  v6 = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_180945AE0,
    0x1389317u,
    (v1 >> 10) & 1,
    (v1 >> 11) & 1,
    (__int64)&v5,
    1u,
    v3,
    v4);
  return 1;
}
