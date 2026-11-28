/*
 * XREFs of ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x1802E33EC
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18009CBA0 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FCCDC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x18020078C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ @ 0x18021030C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F1FCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F20F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall CDefView::IsSearchResultsFolder(CDefView *this)
{
  char v2; // bl
  struct IShellItem *v3; // rcx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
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
