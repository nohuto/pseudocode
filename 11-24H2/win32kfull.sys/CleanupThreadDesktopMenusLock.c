/*
 * XREFs of CleanupThreadDesktopMenusLock
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Menus::DecThreadDesktopMenusLock
 */

char __fastcall CleanupThreadDesktopMenusLock(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rcx
  char result; // al

  v2 = PtiCurrent(a1, a2);
  result = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0);
  if ( (result & 2) != 0 )
  {
    return Menus::DecThreadDesktopMenusLock((__int64)v2, 0LL);
  }
  return result;
}
