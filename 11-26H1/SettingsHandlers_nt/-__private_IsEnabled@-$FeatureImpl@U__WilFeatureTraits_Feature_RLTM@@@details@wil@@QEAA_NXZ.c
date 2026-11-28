/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x180178C38
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801758D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180176D14 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801776D8 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     TabletModeHelpers::QueryTabletModeCallback @ 0x180177790 (TabletModeHelpers--QueryTabletModeCallback.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801785F4 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017534C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@AEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180177AA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAAX_NW4ReportingKin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::ReportUsage(a1, v5 & 1, v3);
  Feature_RLTM__private_lastUsedTickCount = GetTickCount();
  return v2;
}
