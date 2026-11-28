/*
 * XREFs of ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x180146E6C
 * Callers:
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x180146E2C (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x180146EDC (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800B2EF4 (SHRegGetUSDWORDW.c)
 *     ??$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801472F4 (--$wnf_query_nothrow@_N@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N1PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18054FF7C (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1805500CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 */

bool SHIsFileExplorerInTabletMode(void)
{
  TabletModeHelpers *v0; // rcx
  bool result; // al
  char v2; // [rsp+30h] [rbp+10h] BYREF
  char v3; // [rsp+38h] [rbp+18h] BYREF

  result = !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
        && TabletModeHelpers::IsTabletMode(v0)
        || (v3 = 0, v2 = 0, wil::wnf_query_nothrow<bool>(v0, &v2, &v3), v2) && v3
        || (unsigned int)SHRegGetUSDWORDW(
                           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                           L"UseCompactMode",
                           0) == 0;
  return result;
}
