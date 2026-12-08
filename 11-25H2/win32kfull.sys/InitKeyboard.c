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

void __fastcall InitKeyboard(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( !IsRemoteConnection(a1, a2) )
  {
    GetBiosNumLockStatus();
    ClearCachedHotkeyModifiers(v3, v2);
  }
}
