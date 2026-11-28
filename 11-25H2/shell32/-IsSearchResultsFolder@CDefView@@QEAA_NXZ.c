/*
 * XREFs of ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x1802E90A0
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800106A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18001171C (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@wil@@YAXXZ @ 0x1802D71B8 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V-$Feature@U__WilFeat.c)
 */

char __fastcall CDefView::IsSearchResultsFolder(CDefView *this)
{
  struct IShellItem *v2; // rcx
  char v3; // bl
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_60945864>,wil::Feature<__WilFeatureTraits_Feature_62039392>>();
  v2 = (struct IShellItem *)*((_QWORD *)this + 102);
  v3 = 0;
  v5 = 0LL;
  if ( v2
    && (int)GetItemNamespaceCLSID(v2, &v5) >= 0
    && (_(&v5, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
     || _(&v5, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
     || _(&v5, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe)) )
  {
    return 1;
  }
  return v3;
}
