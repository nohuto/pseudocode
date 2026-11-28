/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ @ 0x18025E4B0
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x18025B89C (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18025D3E8 (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x18025DA88 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z @ 0x18025E054 (-_RegisterUserPreferredProfile@InputProfileSettings@@AEAAJIPEBVKeyboardInputProfile@@_N1@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x180263E68 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z @ 0x18026458C (--0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z.c)
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z @ 0x1802646D0 (-Append@KeyboardInputProfile@@SAXPEAV1@0@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18025BFC8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18025C370 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@de.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::ReportUsage(
    a1,
    v5 & 1,
    v3);
  Feature_KeyboardSettings_InputProfileHotKeys__private_lastUsedTickCount = GetTickCount();
  return v2;
}
