/*
 * XREFs of ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_8ac492f81af8c8a8826af1bcf7458db7_::operator()
 *     _lambda_c564a32f26a26c478fd7f8cf0c5a8cb5_::operator()
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ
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
