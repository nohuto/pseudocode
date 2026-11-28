/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x18053534C
 * Callers:
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x180275BAC (-SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x180275EB0 (SetNavPaneContextMenuExpandToCurrentFolderOption.c)
 *     SetNavPaneContextMenuShowAllFoldersOption @ 0x180275F00 (SetNavPaneContextMenuShowAllFoldersOption.c)
 *     SetNavPaneContextMenuShowLibrariesOption @ 0x180275F50 (SetNavPaneContextMenuShowLibrariesOption.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18050AC70 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___ @ 0x180534F98 (Windows--Internal--ComTaskPool--QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___.c)
 */

__int64 __fastcall BroadcastNavPaneSettingChangeAsync(int a1)
{
  DWORD CurrentThreadId; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  v6 = a1;
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___(
           v4,
           v3,
           CurrentThreadId,
           &v6);
}
