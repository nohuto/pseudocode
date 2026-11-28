/*
 * XREFs of BroadcastCabinetStateChangeAsync @ 0x1805352EC
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x18053524C (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_349510674f4f1714ac25866761dcdaae___ @ 0x180534EF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_349510674f4f1714ac25866761dcdaae___.c)
 */

__int64 BroadcastCabinetStateChangeAsync()
{
  HWND Window; // rax
  DWORD CurrentThreadId; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask__lambda_349510674f4f1714ac25866761dcdaae___(v3, v2, CurrentThreadId);
}
