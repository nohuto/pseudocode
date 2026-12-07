/*
 * XREFs of ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z
 * Callers:
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::GetCurrentInfo(struct IViewSettings **this, struct FOLDERSETTINGS *a2)
{
  UINT FolderFlags; // eax
  bool v5; // zf

  a2->ViewMode = IViewSettings_GetViewMode(this[173]);
  FolderFlags = IViewSettings_GetFolderFlags(this[173]);
  v5 = a2->ViewMode == 2;
  a2->fFlags = FolderFlags;
  if ( v5 && (unsigned int)IsAppCompatModeEnabled(20LL) )
  {
    a2->ViewMode = 1;
  }
  return 0LL;
}
