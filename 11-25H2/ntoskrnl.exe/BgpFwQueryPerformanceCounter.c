/*
 * XREFs of BgpFwQueryPerformanceCounter
 * Callers:
 *     AnFwDisplayFade
 *     AnFwFadeCompletion
 *     AnFwpFadeAnimationTimer
 *     AnFwpProgressAnimationManual
 *     AnFwpProgressIndicatorTimer
 *     LogFwReport
 *     LogFwStat
 * Callees:
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER __fastcall BgpFwQueryPerformanceCounter(LARGE_INTEGER *a1)
{
  return KeQueryPerformanceCounter(a1);
}
