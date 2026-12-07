/*
 * XREFs of CleanupThreadDesktopMenusLock
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Menus::DecThreadDesktopMenusLock
 */

char CleanupThreadDesktopMenusLock()
{
  char result; // al

  result = _InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0);
  if ( (result & 2) != 0 )
  {
    return Menus::DecThreadDesktopMenusLock();
  }
  return result;
}
