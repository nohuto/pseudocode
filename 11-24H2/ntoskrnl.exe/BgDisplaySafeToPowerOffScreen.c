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
  unsigned int v0; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 2) != 0 )
  {
    v0 = BgpDisplaySafeToPowerOffScreen();
  }
  else
  {
    v0 = -1073741823;
  }
  BgpFwReleaseLock();
  return v0;
}
