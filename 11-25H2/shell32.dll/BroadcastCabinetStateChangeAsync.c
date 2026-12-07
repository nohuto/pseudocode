/*
 * XREFs of BroadcastCabinetStateChangeAsync
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     BroadcastAdvancedSettingChangeAsync
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_349510674f4f1714ac25866761dcdaae___
 */

__int64 BroadcastCabinetStateChangeAsync()
{
  HWND Window; // rax
  DWORD CurrentThreadId; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
  {
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  }
  CurrentThreadId = GetCurrentThreadId();
  return Windows::Internal::ComTaskPool::QueueTask__lambda_349510674f4f1714ac25866761dcdaae___(v3, v2, CurrentThreadId);
}
