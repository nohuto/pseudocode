/*
 * XREFs of ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 * Callers:
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?UpdateTransition@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CTouchPressHoldVisual::StopTimer(CTimelineBase **this)
{
  CTouchVisual *v1; // r9

  CTouchPressHoldVisual::StopAllTimelines(this);
  return CTouchVisual::StopTimer(v1);
}
