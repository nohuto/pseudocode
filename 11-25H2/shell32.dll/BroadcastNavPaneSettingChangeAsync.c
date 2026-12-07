/*
 * XREFs of BroadcastNavPaneSettingChangeAsync
 * Callers:
 *     ?OnSettingSet@CAdvancedDlgEventListener@@UEAAXK@Z
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 *     SetNavPaneContextMenuExpandToCurrentFolderOption
 *     SetNavPaneContextMenuShowAllFoldersOption
 *     SetNavPaneContextMenuShowLibrariesOption
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6259a5fd494ad68eb0209429e5626cfd___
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
