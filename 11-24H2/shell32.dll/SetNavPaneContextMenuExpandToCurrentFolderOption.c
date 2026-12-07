/*
 * XREFs of SetNavPaneContextMenuExpandToCurrentFolderOption
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     BroadcastNavPaneSettingChangeAsync
 */

__int64 __fastcall SetNavPaneContextMenuExpandToCurrentFolderOption(int a1)
{
  int v1; // ebx

  v1 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"NavPaneExpandToCurrentFolder",
         a1);
  if ( v1 >= 0 )
  {
    BroadcastNavPaneSettingChangeAsync(2);
  }
  return (unsigned int)v1;
}
