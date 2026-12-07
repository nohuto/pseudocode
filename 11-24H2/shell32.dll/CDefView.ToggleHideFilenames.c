/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AEAAXXZ
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z
 */

void __fastcall CDefView::ToggleHideFilenames(struct IViewSettings **this)
{
  IViewSettings_GetFolderFlags(this[173]);
  CDefView::SetCurrentFolderFlags((CDefView *)(this + 1), 0x20000);
}
