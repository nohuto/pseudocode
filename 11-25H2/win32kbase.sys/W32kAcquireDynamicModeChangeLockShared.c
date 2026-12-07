/*
 * XREFs of ?W32kAcquireDynamicModeChangeLockShared@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     DxEngLockShareSem
 */

void __fastcall W32kAcquireDynamicModeChangeLockShared(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  DxEngLockShareSem(a1, a2, a3, a4);
}
