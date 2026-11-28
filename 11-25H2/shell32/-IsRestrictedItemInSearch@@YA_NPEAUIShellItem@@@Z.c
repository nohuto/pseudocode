/*
 * XREFs of ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x1802CAD64
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802CCA20 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     ReportNavigationRestriction @ 0x1802CE330 (ReportNavigationRestriction.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall IsRestrictedItemInSearch(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // bl
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v4);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    if ( _(&v4, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
      || _(&v4, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
      || _(&v4, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe) )
    {
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x91,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ItemNamespaceCLSID);
  }
  return v2;
}
