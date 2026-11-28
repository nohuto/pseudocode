/*
 * XREFs of BroadcastNavPaneSettingChangeAsync @ 0x18054590C
 * Callers:
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z @ 0x180271D4C (-SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z.c)
 *     SetNavPaneContextMenuExpandToCurrentFolderOption @ 0x180272050 (SetNavPaneContextMenuExpandToCurrentFolderOption.c)
 *     SetNavPaneContextMenuShowAllFoldersOption @ 0x1802720A0 (SetNavPaneContextMenuShowAllFoldersOption.c)
 *     SetNavPaneContextMenuShowLibrariesOption @ 0x1802720F0 (SetNavPaneContextMenuShowLibrariesOption.c)
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z @ 0x18051B0F0 (-OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___ @ 0x180545558 (Windows--Internal--ComTaskPool--QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___.c)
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
