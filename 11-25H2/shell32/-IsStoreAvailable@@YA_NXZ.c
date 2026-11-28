/*
 * XREFs of ?IsStoreAvailable@@YA_NXZ @ 0x1802A8D28
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A39C0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsStoreBlockedByRemoveStorePolicy@@YA_NXZ @ 0x1801C9F38 (-IsStoreBlockedByRemoveStorePolicy@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801CDB74 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 *     ?ShouldShowStoreVerbs@@YA_NXZ @ 0x18020417C (-ShouldShowStoreVerbs@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z @ 0x1802A01A4 (--$OpenWithMenuHideStoreItem@AEB_NAEB_NAEB_NAEB_N@OpenWithTelemetry@@SAXAEB_N000@Z.c)
 */

char IsStoreAvailable(void)
{
  char v0; // bl
  char v1; // di
  bool v2; // si
  bool v3; // al
  bool v5; // [rsp+30h] [rbp-20h] BYREF
  bool v6; // [rsp+31h] [rbp-1Fh] BYREF
  char v7; // [rsp+32h] [rbp-1Eh] BYREF
  char v8; // [rsp+33h] [rbp-1Dh] BYREF
  int v9; // [rsp+34h] [rbp-1Ch] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-18h] BYREF

  v0 = 1;
  v1 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u);
  v9 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowStore", &v9) >= 0
    && (!v9 || IsStoreBlockedByRemoveStorePolicy() || !ShouldShowStoreVerbs()) )
  {
    v1 = 0;
  }
  v7 = v1;
  v2 = !(unsigned int)SHWindowsPolicy(&POLID_NoUseStoreOpenWith) && !IsStoreBlockedByRemoveStorePolicy();
  pcchOut = 0;
  v6 = v2;
  v3 = AssocQueryStringW(0x1000u, ASSOCSTR_MAX|ASSOCSTR_COMMAND, L"ms-windows-store", 0LL, 0LL, &pcchOut) >= 0;
  v5 = v3;
  if ( !v1 || !v2 || !v3 )
  {
    v0 = 0;
    v8 = 0;
    OpenWithTelemetry::OpenWithMenuHideStoreItem<bool const &,bool const &,bool const &,bool const &>(
      &v8,
      &v7,
      (char *)&v6,
      (char *)&v5);
  }
  return v0;
}
