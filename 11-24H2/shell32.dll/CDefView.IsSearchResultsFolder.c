/*
 * XREFs of ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 * Callers:
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

char __fastcall CDefView::IsSearchResultsFolder(CDefView *this)
{
  char v2; // bl
  struct IShellItem *v3; // rcx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
  }
  v3 = (struct IShellItem *)*((_QWORD *)this + 102);
  v5 = 0LL;
  if ( v3
    && (int)GetItemNamespaceCLSID(v3, &v5) >= 0
    && (_(&v5, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
     || _(&v5, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
     || _(&v5, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe)) )
  {
    return 1;
  }
  return v2;
}
