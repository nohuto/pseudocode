/*
 * XREFs of AnFwDisableBackgroundUpdateTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwpBackgroundUpdateTimer
 *     ResFwFreeContext
 * Callees:
 *     KeCancelTimer
 */

BOOLEAN AnFwDisableBackgroundUpdateTimer()
{
  BOOLEAN result; // al

  if ( byte_140EF00C8 )
  {
    result = KeCancelTimer(&stru_140E651A0);
    byte_140EF00C8 = 0;
  }
  return result;
}
