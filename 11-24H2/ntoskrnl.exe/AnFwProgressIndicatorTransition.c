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

  if ( byte_140EF0071 )
  {
    KeInitializeTimer(&stru_140E650E0);
    KeInitializeDpc(&stru_140E65020, AnFwpProgressIndicatorTimer, 0LL);
    return KeSetCoalescableTimer(&stru_140E650E0, 0LL, 0x1Eu, 0, &stru_140E65020);
  }
  return result;
}
