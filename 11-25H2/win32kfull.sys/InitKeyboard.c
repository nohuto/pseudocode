/*
 * XREFs of InitKeyboard
 * Callers:
 *     RawInputThread
 *     xxxRemoteReconnect
 * Callees:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 *     ?GetBiosNumLockStatus@@YAXXZ
 *     IsRemoteConnection
 */

void InitKeyboard()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !IsRemoteConnection() )
  {
    GetBiosNumLockStatus();
    ClearCachedHotkeyModifiers(v1, v0);
  }
}
