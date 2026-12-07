/*
 * XREFs of ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     _lambda_1d06b025482dcbe685d2326e5ac3ccbf_::operator()
 * Callees:
 *     ??$RunFeatureDispatch@AEAV_lambda_f7b635380627b618499f66d304958878_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_f7b635380627b618499f66d304958878_@@Utag_return_other@01@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

char __fastcall DoesNamespaceRequireLightMode(struct IShellFolder *a1)
{
  __int64 v1; // rcx
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v5; // [rsp+48h] [rbp-18h]
  char v6; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  struct IShellFolder *v8; // [rsp+70h] [rbp+10h] BYREF

  v8 = a1;
  v6 = 0;
  v3[0] = &v8;
  v3[1] = &v6;
  v4[0] = retaddr;
  v4[1] = "shell\\inc\\darkmodeutil.h";
  v4[2] = "NamespaceRequiresLightMode";
  v5 = 52;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x7Fu);
  wil::details::RunFeatureDispatch<_lambda_f7b635380627b618499f66d304958878_ &>(v1, (__int64)v4, (__int64)v3);
  return v6;
}
