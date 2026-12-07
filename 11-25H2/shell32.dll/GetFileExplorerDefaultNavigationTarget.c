/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 * Callers:
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 *     __security_check_cookie
 */

__int64 GetFileExplorerDefaultNavigationTarget()
{
  char v0; // dl
  int v1; // ecx
  int pvData; // [rsp+30h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-14h] BYREF

  pvData = 0;
  pcbData = 4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    1u);
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchTo",
         16,
         0LL,
         &pvData,
         &pcbData)
    || (v1 = pvData, (unsigned int)(pvData - 1) > 3) )
  {
    v0 = 1;
    v1 = 2;
  }
  else
  {
    v0 = 0;
  }
  return ValidateDefaultNavigationTarget(v1, v0);
}
