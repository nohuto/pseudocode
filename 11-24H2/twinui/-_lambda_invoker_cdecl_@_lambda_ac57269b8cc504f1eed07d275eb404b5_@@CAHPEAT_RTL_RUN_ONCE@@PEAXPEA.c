/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180287630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ @ 0x18028E968 (-GetOneDriveRedirectedKnownFolders@@YA-AW4RedirectedKnownFolders@@XZ.c)
 *     ?GetOneDriveSyncRootCount@@YAKXZ @ 0x18028EB00 (-GetOneDriveSyncRootCount@@YAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180293D78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QE.c)
 */

__int64 __fastcall _lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        PVOID a2,
        PVOID *a3)
{
  *(_DWORD *)&g_cachedPolicyData = 0;
  qword_1804D1EAC = 0LL;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    a2,
    a3);
  LODWORD(qword_1804D1EAC) = GetOneDriveRedirectedKnownFolders();
  HIDWORD(qword_1804D1EAC) = GetOneDriveSyncRootCount();
  return 1LL;
}
