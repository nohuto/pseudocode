/*
 * XREFs of SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x180275EB0
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastNavPaneSettingChangeAsync @ 0x18053534C (BroadcastNavPaneSettingChangeAsync.c)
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
    BroadcastNavPaneSettingChangeAsync(2LL);
  return (unsigned int)v1;
}
