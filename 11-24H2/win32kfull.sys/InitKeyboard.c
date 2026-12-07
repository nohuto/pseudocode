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

void __fastcall InitKeyboard(__int64 a1)
{
  __int64 v1; // rcx

  if ( !IsRemoteConnection(a1) )
  {
    GetBiosNumLockStatus();
    ClearCachedHotkeyModifiers(v1);
  }
}
