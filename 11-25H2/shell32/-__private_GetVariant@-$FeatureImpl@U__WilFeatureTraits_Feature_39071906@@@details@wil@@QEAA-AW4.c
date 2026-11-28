/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA?AW4Variant_39071906@@W4VariantReportingKind@3@_N@Z @ 0x1804CED08
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804CA018 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4Variant_39071906@@W4VariantReportingKind@3@_K@Z @ 0x1804CC0CC (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4V.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_GetVariant(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  unsigned int v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::GetCachedVariantState(a1, (__int64)&v4);
  v2 = (v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::ReportVariantUsage(
    (volatile signed __int32 *)a1,
    1u,
    v2,
    2);
  return v2;
}
