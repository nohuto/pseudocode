/*
 * XREFs of ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800FC5C4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x1800FCB7C (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180142778 (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188C38 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022FF44 (-GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x180368174 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x1803685A0 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--operator().c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18036B1F0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18037220C (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180516320 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18051B96C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18051E2F0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800FCC88 (-_ValidateNavPaneSettings@@YAXXZ.c)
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
