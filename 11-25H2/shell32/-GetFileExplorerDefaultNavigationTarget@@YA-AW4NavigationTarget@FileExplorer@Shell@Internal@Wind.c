/*
 * XREFs of ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x1801686F0
 * Callers:
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180168508 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180168668 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     ?GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z @ 0x1801686D0 (-GetDefaultLocation@DefaultLocationUtilsImpl@@UEAAJPEAI@Z.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18034AAE0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016878C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinSEFileExperiences@@@details@wil@@QEAAX.c)
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x180168840 (-ValidateDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W4.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileExplorerDefaultNavigationTarget(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int pvData; // [rsp+30h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-14h] BYREF

  pvData = 0;
  pcbData = 4;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinSEFileExperiences>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WinSEFileExperiences>::GetImpl'::`2'::impl,
    a2);
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"LaunchTo",
         16,
         0LL,
         &pvData,
         &pcbData)
    || (v3 = pvData, pvData - 1 > 3) )
  {
    LOBYTE(v2) = 1;
    v3 = 2LL;
  }
  else
  {
    v2 = 0LL;
  }
  return ValidateDefaultNavigationTarget(v3, v2);
}
