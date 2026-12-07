/*
 * XREFs of ?IsExplorerSharedPCMode@@YA_NXZ
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerEdu@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char IsExplorerSharedPCMode(void)
{
  char v0; // bl
  int BOOLWithREGSAM; // eax
  int v2; // ecx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerEdu>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ExplorerEdu>::GetImpl'::`2'::impl,
    1u);
  if ( (unsigned int)GetSharedModeType() == 1 )
  {
    return 1;
  }
  v0 = 0;
  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                     L"HubMode",
                     256,
                     &v4);
  v2 = v4;
  if ( BOOLWithREGSAM < 0 )
  {
    v2 = 0;
  }
  if ( v2 )
  {
    return 1;
  }
  return v0;
}
