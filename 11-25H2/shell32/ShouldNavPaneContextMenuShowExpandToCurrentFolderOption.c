/*
 * XREFs of ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180181210
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800C63B4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180136284 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180181100 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator() @ 0x18036F704 (_lambda_8ac492f81af8c8a8826af1bcf7458db7_--operator().c)
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator() @ 0x18036FA08 (_lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_--operator().c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180370CA0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803727A0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800C6A78 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

__int64 ShouldNavPaneContextMenuShowExpandToCurrentFolderOption()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneContextMenuExpandToCurrentFolder;
  v1 = 0;
  if ( !g_tbNavPaneContextMenuExpandToCurrentFolder )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneExpandToCurrentFolder",
           0);
    g_tbNavPaneContextMenuExpandToCurrentFolder = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
