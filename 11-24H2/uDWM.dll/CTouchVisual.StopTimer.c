/*
 * XREFs of ?StopTimer@CTouchVisual@@MEAAJXZ
 * Callers:
 *     ?StopTimer@CContactStationaryVisual@@MEAAJXZ
 *     ?StopTimer@CDirectTouchVisual@@MEAAJXZ
 *     ?StopTimer@CFlickVisual@@MEAAJXZ
 *     ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 *     ?StopTimer@CPressTapVisual@@MEAAJXZ
 *     ?StopTimer@CTetherVisual@@MEAAJXZ
 *     ?StopTimer@CTouchDragVisual@@MEAAJXZ
 *     ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 */

__int64 __fastcall CTouchVisual::StopTimer(CTouchVisual *this)
{
  CTouchVisual::UnRegisterGlobalTimer(this);
  return 0LL;
}
