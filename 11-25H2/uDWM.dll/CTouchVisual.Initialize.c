/*
 * XREFs of ?Initialize@CTouchVisual@@MEAAJXZ
 * Callers:
 *     ?Initialize@CContactStationaryVisual@@MEAAJXZ
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CFlickVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPenPressHoldVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?Initialize@CTouchPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CTouchVisual::Initialize(CBaseObject **this)
{
  return CContainerVisual::Initialize(this);
}
