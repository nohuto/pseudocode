/*
 * XREFs of ?W32kAcquireDynamicModeChangeLockShared@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     DxEngLockShareSem
 */

void __fastcall W32kAcquireDynamicModeChangeLockShared(__int64 a1)
{
  DxEngLockShareSem(a1);
}
