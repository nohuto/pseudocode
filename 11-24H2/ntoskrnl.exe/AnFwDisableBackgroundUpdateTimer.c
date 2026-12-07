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

  if ( byte_140EF0070 )
  {
    result = KeCancelTimer(&stru_140E650A0);
    byte_140EF0070 = 0;
  }
  return result;
}
