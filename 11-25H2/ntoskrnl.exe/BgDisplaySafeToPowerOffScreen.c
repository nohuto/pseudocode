/*
 * XREFs of BgDisplaySafeToPowerOffScreen
 * Callers:
 *     PopShutdownHandler
 * Callees:
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgDisplaySafeToPowerOffScreen()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 2) != 0 )
  {
    v2 = BgpDisplaySafeToPowerOffScreen();
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock(v1, v0);
  return v2;
}
