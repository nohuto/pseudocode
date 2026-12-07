/*
 * XREFs of ShouldNavPaneContextMenuShowAllFoldersOption
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator()
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
 */

__int64 ShouldNavPaneContextMenuShowAllFoldersOption()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuShowAllFolders;
  v1 = 0;
  if ( !g_tbNavPaneContextMenuShowAllFolders )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneShowAllFolders",
           0);
    g_tbNavPaneContextMenuShowAllFolders = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
