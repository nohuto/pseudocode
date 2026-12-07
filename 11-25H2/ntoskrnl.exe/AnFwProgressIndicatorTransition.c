/*
 * XREFs of AnFwProgressIndicatorTransition
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 */

BOOLEAN AnFwProgressIndicatorTransition()
{
  BOOLEAN result; // al

  if ( byte_140EF00C9 )
  {
    KeInitializeTimer(&stru_140E651E0);
    KeInitializeDpc(&stru_140E65120, AnFwpProgressIndicatorTimer, 0LL);
    return KeSetCoalescableTimer(&stru_140E651E0, 0LL, 0x1Eu, 0, &stru_140E65120);
  }
  return result;
}
